#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1429747f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/animation/animation_14049dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/renderer/renderer_141276650.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_142974ad0.h"
#include "americas/src/sub_story/game/scene/scene_142974b50.h"
#include "americas/src/sub_story/game/physics/physics_142fffca0.h"
#include "americas/src/sub_story/game/physics/physics_143009d60.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/network/network_1458925a0.h"

void sub_1429747f0(struct s_1429747f0_0 *a1)
{
    uint32_t v1, v4, v9, v11, v12, v15, v16, v18, v19, v20;
    void *v2, *v6;
    struct s_1429747f0_34 *v3;
    uint8_t v5;
    uint64_t v7, v13;
    struct s_1429747f0_33 *v8;
    struct s_1429747f0_36 *v10;
    struct s_1429747f0_35 *v14;
    struct s_1429747f0_32 *v17;
    v256_t v21;
    struct s_1458925a0_0 *v22;
    uint128_t v23, v24;
    uint32_t local_fc;
    uint8_t local_f8[12];
    uint8_t local_e8[12];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[64];

    v1 = a1->f0xa8_32;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) != 0) {
            v5 = 0;
        } else if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v5 = 0;
        } else {
            v5 = v3->f0x0_64 != 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v2 + 156;
    v7 = sub_1450a1730(*(uint32_u *)v6);
    if (v5 != 0 || (uint8_t)v7 != 0) {
        if ((v5 | ((uint8_t)v7 ^ 1)) != 0) {
            return;
        }
        v8 = (struct s_1429747f0_33 *)sub_1430087b0(*(uint32_u *)v6);
        if (v8 == NULL || v8->f0x30_8 != 4) {
            v8 = NULL;
        }
        v9 = a1->f0xa8_32;
        if (v9 != 0x1ffff) {
            v10 = *(ptr_u *)&g_14abbe2e8;
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) != 0) {
                v13 = 0;
            } else if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                v13 = 0;
            } else {
                v13 = v11 * v10->f0x8_32 + v10->f0x0_64;
            }
        } else {
            v13 = 0;
        }
        if (v13 != (uint64_t)v8) {
            if (v8 == NULL) {
                a1->f0xa8_32 = 0x1ffff;
            } else {
                v14 = *(ptr_u *)&g_14abbe2e8;
                v15 = (uint32_t)(((uint64_t)v8 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
                a1->f0xa8_32 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
            }
        }
    } else {
        v16 = a1->f0x70_32;
        if (v16 != -1) {
            if (((uint32_t)sub_14049dce0(v16) & 0xfffffffd) == 1) {
                return;
            }
            sub_141276940(a1->f0x70_32);
            a1->f0x70_32 = 0xffffffff;
        }
        v17 = *(ptr_u *)&g_14abb6918;
        v18 = (uint32_t)(((uint64_t)v2 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000;
        *(ptr_u *)local_e8 = a1;
        *(ptr_u *)local_f8 = a1;
        v20 = v19 | v18;
        *(uint32_u *)&local_e8[8] = v20;
        *(uint32_u *)&local_f8[8] = v20;
        sub_14300a060(&local_fc, v2);
        v21 = *(v256_u *)(v2 + 64);
        v22 = *(ptr_u *)&g_14ab56d70;
        *(v256_u *)&local_78[16] = *(v256_u *)(v2 + 80);
        *(v256_u *)local_78 = v21;
        v23 = *(uint128_t *)(v2 + 112);
        *(ptr_u *)local_98 = local_f8;
        *(ptr_u *)&local_98[8] = (void *)sub_142974ad0;
        *(ptr_u *)local_b8 = local_e8;
        *(ptr_u *)&local_98[16] = (void *)sub_1423b0af0;
        *(ptr_u *)&local_98[24] = (void *)sub_140004380;
        *(ptr_u *)&local_b8[8] = (void *)sub_142974b50;
        *(ptr_u *)&local_b8[16] = (void *)sub_1423b0af0;
        *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
        v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(v256_u *)local_d8 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_78[48] = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23);
        a1->f0x70_32 = (uint32_t)sub_1427ac990(v22, local_fc, local_78, (*(uint32_u *)(v2 + 180) >> 1) & 0x1f, 1, 0, local_b8, local_98, local_d8, 0, 0, 0);
    }
    return;
}
