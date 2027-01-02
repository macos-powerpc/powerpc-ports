/* libgcc shim for Leopard WebKit on 10.6: nothing of its own; re-exports libSystem first
   (the 10.6 unwinder) and then Leopard WebKit's libgcc (emulated TLS and the rest). */
const char lwk_gccshim_version[] = "@(#) libgcc shim for Leopard WebKit on 10.6, 1.0";
