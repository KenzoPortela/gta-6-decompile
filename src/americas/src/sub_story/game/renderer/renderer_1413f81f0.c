#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f81f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8610.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e20.h"

void sub_1413f81f0(struct s_1413f81f0_0 *a1)
{
    uint32_t v1, v3;
    struct s_1413f8260_0 *v2;
    struct s_1413f8240_0 *v4;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1413f8260_0 *)sub_1451b7e20(v1);
    if (v2 != NULL) {
        sub_1413f8260(v2);
        v3 = a1->f0x9c_32;
    } else {
        v3 = v1;
    }
    v4 = (struct s_1413f8240_0 *)sub_144f664d0(v3);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_1413f8240(v4); return;
    }
    return;
}

void sub_1413f8240(struct s_1413f8240_0 *a1)
{
    if (a1->f0x1f0_32 != 0x1ffff) {
        sub_1413f8610(a1, 0); return;
    }
    return;
}

void sub_1413f8260(struct s_1413f8260_0 *a1)
{
    uint32_t v1, v4;
    void *v2, *v3, *v5;

    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = v2;
        v4 = v1;
        do {
            v5 = *(ptr_u *)v2;
            if (v5 != NULL) {
                VCALL(v5, 4)(v5, v3);
                v3 = (void *)a1->f0x20_64;
                v4 = a1->f0x1c_32;
            }
            v2 = v2 + 8;
        } while ((uint64_t)v2 != (uint64_t)v3 + ((uint64_t)v4 << 3));
    }
    a1->f0x10_64 = 0;
    a1->f0x1c_32 = 0;
    return;
}
