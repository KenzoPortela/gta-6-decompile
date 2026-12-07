#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ec2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f81f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8720.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"

void sub_1413f8610(struct s_1413f8610_0 *a1, uint8_t a2)
{
    uint64_t v1, v3, v8;
    uint32_t v2, v5, v6, v11, v12;
    struct s_1413f8610_32 *v4;
    void *v7, *v9;
    struct s_1413f8610_33 *v10;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x1f0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        a1->f0x1ec_64 = 0x1ffff00000000;
        return;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        a1->f0x1ec_64 = 0x1ffff00000000;
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        a1->f0x1ec_64 = 0x1ffff00000000;
        return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        a1->f0x1ec_64 = 0x1ffff00000000;
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        a1->f0x1ec_64 = 0x1ffff00000000;
        return;
    }
    v8 = (uint32_t)v3 * v4->f0x8_32;
    a1->f0x4a8_8 = a1->f0x4a8_8 | 1;
    v9 = v7 + v8;
    if (*(uint8_t *)(v9 + 48) == 3) {
        v10 = (struct s_1413f8610_33 *)sub_144f664d0(*(uint32_u *)(v9 + 156));
        if (v10 != NULL) {
            v11 = a1->f0x1ec_32;
            v12 = v11 != 0 ? v11 : 0xccaba3d1;
            if (sub_1407ec2f0(v10->f0x218_32, v10->f0x220_64, v12) == v1) {
                sub_1413f8720(v10, v1, v12, a2);
            }
        }
    }
    a1->f0x1ec_64 = 0x1ffff00000000;
    return;
}
