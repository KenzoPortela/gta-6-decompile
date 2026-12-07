#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142080220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

void sub_142080220(struct s_142080220_0 *a1, struct s_142080220_1 *a2)
{
    uint32_t v1, v4, v5, v6;
    struct s_1450bc1b0_1 *v2;
    struct s_142080220_32 *v3;
    uint8_t v7, v8;

    v1 = a2->f0x5d50_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1450bc1b0_1 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    sub_1450bc1b0(a1, v2);
    a1->f0x10_32 = a2->f0x5d94_32;
    a1->f0x14_32 = *(uint32_u *)(a1->f0x8_64 == 0 ? (uint64_t)&a1->f0x14_32 : (uint64_t)&g_14abbef40);
    a1->f0x18_32 = a2->f0x5da0_32;
    a1->f0x1c_64 = a2->f0x5da8_64;
    a1->f0x24_32 = a2->f0x5d9c_32;
    if (a1->f0x2e_8 != 0) {
        if ((uint8_t)sub_142dc3970(a2->f0x5d50_32) == 0) {
            v6 = a1->f0x28_32;
        } else {
            v6 = *(uint32_u *)&g_14abbef40;
        }
    } else {
        v6 = 0;
    }
    a1->f0x28_32 = v6;
    a1->f0x2c_8 = a2->f0x5dd0_8;
    a1->f0x2d_8 = a2->f0x5dd1_8;
    a1->f0x2e_8 = a2->f0x5dd9_8;
    a1->f0x2f_8 = a2->f0x5dd8_8;
    v7 = (a1->f0x30_8 & 0xfd) | (((a2->f0x5dcc_32 & 7) == 1) << 1);
    a1->f0x30_8 = v7;
    v8 = (v7 & 0xfe) | ((uint8_t)(a2->f0x10_32 >> 13) & 1);
    a1->f0x30_8 = v8;
    a1->f0x30_8 = (v8 & 0xfb) | (a2->f0x5dde_8 << 2);
    return;
}
