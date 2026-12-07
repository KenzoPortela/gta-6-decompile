#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e0d80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e0cd0.h"

void sub_1445e0d80(struct s_1445e0d80_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1445e0d80_32 *v1, *v3, *v4;
    uint16_t v2;

    v1 = (struct s_1445e0d80_32 *)a1->f0x10_64;
    v2 = v1->f0x0_16;
    v1->f0x0_16 = v2 - 1;
    if (__builtin_expect(!!(v2 != 1), 1)) {
        a1->f0x8_64 = a3;
        return;
    }
    v3 = (struct s_1445e0d80_32 *)v1->f0x10_64;
    if (v3 != NULL) {
        v1->f0x10_64 = 0;
        v4 = (struct s_1445e0d80_32 *)a1->f0x18_64;
        v1->f0x8_64 = (uint64_t)v4;
        if (v4 != NULL) {
            v4->f0x10_64 = (uint64_t)v1;
        }
        a1->f0x18_64 = (uint64_t)v1;
        a1->f0x10_64 = (uint64_t)v3;
        v3->f0x8_64 = 0;
        a1->f0x0_64 = a2;
    }
    a1->f0x8_64 = a3;
    return;
}
