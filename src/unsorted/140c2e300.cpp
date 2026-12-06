#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c2e300.h"
#include "unsorted/1406e9390.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fefc30.h"

struct class_1463392c0 *class_1463392c0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463392c0_vtbl *)((void *)&g_1463392c0));
    sub_144fefc30(((char *)((void *)this)) + 20);
    sub_144fefc30(((char *)((void *)this)) + 16);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
