#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14087ea80.h"
#include "unsorted/1400189b0.h"
#include "unsorted/144d9a260.h"

struct class_146680948 *class_146680948::deleting_dtor(uint32_t a2)
{
    struct s_14087ea80_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_146680948_vtbl *)((void *)&g_146680948));
    v1 = (struct s_14087ea80_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
