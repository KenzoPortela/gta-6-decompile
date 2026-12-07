#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d5b530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

void sub_142d5b530(struct s_142d5b530_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v6, v11;
    struct s_142d5b530_32 *v2;
    struct s_142d5b530_33 *v4;
    void *v7, *v8;
    uint8_t v9;
    struct s_142d5b530_34 *v10;
    uint64_t v12;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    if ((uint8_t)sub_142d50ef0() == 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return;
    }
    v2 = (struct s_142d5b530_32 *)sub_145226dc0(v1);
    if (v2 == NULL) {
        return;
    }
    sub_1407d1e30(local_1f8);
    *(uint32_u *)&local_d8[16] = *(uint32_u *)a2;
    *(uint8_t *)&local_1f8[23] = 1;
    *(uint8_t *)&local_1f8[25] = 1;
    v3 = v2->f0x660_32;
    if (v3 == 0x1ffff) {
        sub_141774370(a1, local_1f8, 0);
    } else {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            sub_141774370(a1, local_1f8, 0);
        } else if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            sub_141774370(a1, local_1f8, 0);
        } else {
            v7 = (void *)v4->f0x0_64;
            if (v7 == NULL) {
                sub_141774370(a1, local_1f8, 0);
            } else {
                v8 = v7 + v5 * v4->f0x8_32;
                v9 = *(uint8_t *)(v8 + 48);
                v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
                v11 = (uint32_t)(((uint64_t)v8 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                *(uint32_u *)&local_1f8[56] = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
                if ((uint8_t)sub_141774370(a1, local_1f8, 0) != 0) {
                    sub_142d51750(a1->f0x9c_32, v8);
                }
            }
        }
    }
    sub_1403c9020(local_d8);
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v12 = *(uint64_u *)&local_1f8[216];
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    return;
}
