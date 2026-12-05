#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407ba9e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1407ba9b0.h"
#include "unsorted/144d9a260.h"

void class_14668a5a0::dtor()
{
    struct s_1407ba9e0_32 *v1;
    uint64_t v2;

    this->vt = ((struct class_14668a5a0_vtbl *)((void *)&g_14668a5a0));
    v1 = (struct s_1407ba9e0_32 *)this->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x60_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}
