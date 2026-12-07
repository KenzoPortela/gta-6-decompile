#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d58790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"

void sub_142d58790(struct s_141774370_0 *a1, struct s_142d58790_1 *a2)
{
    uint32_t v1, v15, v18;
    uint64_t v2, v4, v5, v19;
    void *v3, *v12;
    struct s_142d58790_32 *v6;
    float v7, v8;
    uint128_t v9, v10, v11;
    uint8_t v13, v16;
    struct s_142d58790_33 *v14;
    struct s_142d58790_34 *v17;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[228];
    uint8_t local_f8[20];

    if ((uint8_t)sub_142d50ef0() == 0) {
        return;
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c32094) == 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = sub_144f3aef0(v1);
    if (v2 == 0) {
        return;
    }
    v3 = (void *)(v2 + 1232);
    v4 = sub_14068e100(v3, 67);
    v5 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v4, 67);
    if ((uint32_t)v5 > *(uint32_u *)&g_14a94b120) {
        return;
    }
    v6 = (struct s_142d58790_32 *)sub_14525b1e0(v3, 67);
    if (v6 == NULL) {
        return;
    }
    local_248 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_248, &local_228);
    v7 = *(float_u *)&g_14a94b574;
    v8 = v7 * v7;
    local_258 = *(uint128_t *)((void *)v6 + 112);
    sub_144dc3790(&local_258, &local_238);
    v9 = v_fsub32x4(local_228, local_238);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > v8) {
        return;
    }
    v12 = (void *)sub_145009180(v1);
    if (v12 != NULL) {
        if ((uint8_t)sub_1452ec100(v12, 1) != 0) {
            return;
        }
    }
    sub_1407d1e30(local_218);
    v13 = v6->f0x30_8;
    v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
    v15 = (uint32_t)(((uint64_t)v6 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_218[56] = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
    v16 = a2->f0x30_8;
    v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3));
    v18 = (uint32_t)(((uint64_t)a2 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_218[60] = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
    *(uint8_t *)&local_218[23] = 1;
    *(uint32_u *)&local_218[140] = 1;
    *(uint32_u *)&local_f8[16] = 0xa2c36e2;
    if ((uint8_t)sub_141774370(a1, local_218, 0) != 0) {
        sub_141774140(&g_147c32094, *(uint32_u *)&g_14a94b214, *(uint32_u *)&g_14a94af38);
    }
    sub_1403c9020(local_f8);
    if (*(uint16_u *)&local_218[226] != 0) {
        v19 = *(uint64_u *)&local_218[216];
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    return;
}
