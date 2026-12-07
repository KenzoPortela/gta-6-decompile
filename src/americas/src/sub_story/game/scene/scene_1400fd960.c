#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400fd960.h"

uint64_t sub_1400fd960(struct s_1400fd960_0 *a1, uint64_t a2, void *a3, uint32_t a4)
{
    struct s_1400fd960_32 *v1;
    uint32_t v2, v3, v7;
    void *v4;
    uint64_t v5;
    uint8_t v6;

    v1 = (struct s_1400fd960_32 *)a1->f0x1a8_64;
    v2 = v1->f0x10_32;
    if (v2 >= a1->f0x130_32) {
        return v2;
    }
    v3 = v1->f0x14_32;
    v4 = (void *)v1 + 32;
    if (v3 > 7) {
        v5 = v3;
    } else {
        VCALL(&a1->f0x1b0_64, 1)(a1, a2, a3, a4, v4, (void *)v1 + 20, 8);
        v5 = v1->f0x14_32;
    }
    if (__builtin_expect(!!((uint32_t)v5 != 8), 1)) {
        return v5;
    }
    for (;;) {
        v5 = VCALL(&a1->f0x1b8_64, 1)(a1, v4);
        v6 = v1->f0x18_8;
        if ((uint8_t)v5 == 0) break;
        if (v6 != 0) {
            *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
            v1->f0x18_8 = 0;
        }
        v1->f0x14_32 = 0;
        v7 = v1->f0x10_32 + 1;
        v1->f0x10_32 = v7;
        if (v7 >= a1->f0x130_32) {
            return v7;
        }
        v5 = VCALL(&a1->f0x1b0_64, 1)(a1, a2, a3, a4, v4, (void *)v1 + 20, 8);
        if (__builtin_expect(!!(v1->f0x14_32 != 8), 1)) {
            return v5;
        }
    }
    if (v6 == 0) {
        *(uint32_u *)a3 = *(uint32_u *)a3 - 1;
        v1->f0x18_8 = 1;
    }
    return v5;
}
