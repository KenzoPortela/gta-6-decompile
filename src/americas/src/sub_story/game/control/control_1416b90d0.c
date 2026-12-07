#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1416b90d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/task/ai_140ac2080.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/vfx/vfx_142e8bd90.h"
#include "americas/src/sub_story/game/vfx/vfx_142e8bdb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1437a2f50.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

void sub_1416b90d0(struct s_1416b90d0_0 *a1, uint32_t a2)
{
    struct s_1416b90d0_32 *v1;
    struct s_1416b90d0_33 *v2;
    uint8_t local_58[64];

    if ((uint8_t)sub_144da28f0(a2) == 0) {
        return;
    }
    v1 = (struct s_1416b90d0_32 *)sub_1416b91b0(a1);
    if (v1 != NULL) {
        if ((v1->f0x78_8 & 0x10) == 0) {
            sub_142e8bd90(a1->f0x50_64, a1->f0x58_16);
        }
        a1->f0xae_8 = a1->f0xae_8 | 4;
        v1->f0x78_8 = v1->f0x78_8 | 0x10;
        sub_145224aa0(local_58, v1->f0x8_64);
        v2 = (struct s_1416b90d0_33 *)sub_142e8bdb0(*(uint64_u *)&g_14a9b3e18, 0x7f30cfa3, local_58, v1->f0x5c_32);
        sub_142e8bdb0(*(uint64_u *)&g_14a9b3e18, 0x88a5f331, local_58, 0x88a5f331);
        sub_142e8bdb0(*(uint64_u *)&g_14a9b3e18, 0x4c6e09cf, local_58, 0x88a5f331);
        if (v2 != NULL) {
            v2->f0xaa4_8 = (v2->f0xaa4_8 & 0xfd) | (v1->f0x78_8 & 2);
        }
    } else {
        a1->f0xae_8 = a1->f0xae_8 & 0xfb;
    }
    return;
}

void *sub_1416b91b0(struct s_1416b91b0_0 *a1)
{
    struct s_1416b91b0_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5, v9;
    struct s_1416b91b0_33 *v6, *v7;
    uint8_t v8;
    uint32_t v10;
    float v11;
    uint64_t local_50;
    uint32_t local_44;

    v1 = (struct s_1416b91b0_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        return NULL;
    }
    if (v1->f0x30_8 != 3) {
        return NULL;
    }
    v2 = a1->f0x58_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)a1->f0x50_64;
    v4 = (uint32_t)v2 << 3;
    v5 = 0;
    v6 = NULL;
    for (;;) {
        v7 = *(ptr_u *)(v3 + v5);
        v8 = v7->f0x78_8;
        if ((v8 & 4) == 0) goto continue_b5;
        v9 = v7->f0x8_64;
        v10 = v1->f0x9c_32;
        local_50 = (uint64_t)v6;
        if ((v8 & 1) == 0) {
            if ((uint8_t)sub_141a71500(v9, v10, 0, 137) != 0) {
                v6 = (struct s_1416b91b0_33 *)local_50;
                goto continue_b5;
            }
        }
        sub_1437a2f50(&local_44, v10, v9);
        if (sub_140ac2080(local_44) == 0) {
            v6 = (struct s_1416b91b0_33 *)local_50;
        } else if (local_50 == 0 || (v7->f0x78_8 & 0x10) != 0) {
            v11 = *(float_u *)&g_14a4a018c;
            if (!(v11 * v11 > v7->f0x60_f32)) {
                v6 = (struct s_1416b91b0_33 *)local_50;
            } else {
                v6 = v7;
            }
        } else {
            v6 = (struct s_1416b91b0_33 *)local_50;
        }
    continue_b5:
        v5 = v5 + 8;
        if (v4 == v5) {
            return (void *)v6;
        }
    }
}
