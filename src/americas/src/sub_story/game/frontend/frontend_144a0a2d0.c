#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144a0a2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14144db20.h"
#include "americas/src/sub_story/game/frontend/frontend_142135180.h"
#include "americas/src/sub_story/game/frontend/frontend_144a099f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/scene/scene_145148c90.h"
#include "americas/src/sub_story/game/renderer/renderer_14518bae0.h"
#include "americas/src/sub_story/game/task/ai_14523e810.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/frontend/frontend_145aea680.h"

void sub_144a0a2d0(struct class_1466adfa0 *a1, struct s_144a0a2d0_1 *a2)
{
    struct s_144a0a2d0_32 *v1;
    uint64_t v2, v3, v9;
    struct s_144a0a2d0_34 *v4;
    float v5, v6, v7, v17;
    uint32_t v8, v10, v19;
    uint128_t v11, v12, v13, v14, v15;
    struct s_144e40a00_0 *v16;
    struct s_144a0a2d0_35 *v18;
    uint8_t local_c8[16];
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((uint8_t)sub_145aea870(a1, a2) != 0) {
        sub_14546c910(a1, 6); return;
    }
    v1 = (struct s_144a0a2d0_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x60_64;
    }
    local_b0 = v2;
    if (*(uint8_t *)(sub_14144db20(&local_b0) + 284) == 1) {
        v3 = sub_145057780(a2->f0x9c_32);
        if (v3 != 0) {
            sub_145aea9f0(v3 + 320, 0.0f);
        }
    }
    if ((a1->f0xca_8 & 1) == 0) {
        v4 = (struct s_144a0a2d0_34 *)a1->f0x20_64;
        if (((v4 == NULL) | (a1->f0x68_32 == 0)) != 1) goto L_b11;
    }
    sub_14546c910(a1, 5);
    v4 = (struct s_144a0a2d0_34 *)a1->f0x20_64;
    if (((v4 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        v4 = NULL;
        goto L_b12;
    }
L_b11:
    v5 = *(float_u *)(a2->f0x20_64 + 56);
    local_78 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_78, local_c8);
    v6 = (v5 + *(float_u *)&local_c8[8] - a1->f0x268_f32) * 0.01f;
    v7 = as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6))) * a1->f0x314_f32;
    a1->f0x320_f32 = v7;
    v4->f0x3b4_f32 = v7;
L_b12:
    v8 = a2->f0x9c_32;
    v9 = sub_145148c90(v8);
    if (v9 == 0) {
        v10 = v8;
    } else {
        local_48 = 0;
        sub_14523e810(v9 + 320, local_c8, (void *)a2 + 64, 1, &local_48);
        VCALL(a2, 138)(a2, &local_68, 0);
        v11 = local_68;
        v12 = *(uint128_t *)((void *)a1 + 608);
        local_98 = *(uint128_t *)((void *)a1 + 640);
        local_88 = v12;
        local_a8 = v11;
        sub_14518c2a0(&local_88, &local_98, &local_a8, &local_58);
        v13 = local_58;
        *(uint128_t *)((void *)v4 + 960) = v13;
        v14 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)local_c8), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v4->f0x3bc_8 = (v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        v10 = a2->f0x9c_32;
    }
    v16 = (struct s_144e40a00_0 *)sub_144db7a10(v10);
    if (v16 != NULL) {
        sub_144e40a00(v16, local_c8);
    }
    v17 = a1->f0x310_f32;
    if (v17 == 0.0f) {
        return;
    }
    sub_14546c910(a1, 4);
    v18 = (struct s_144a0a2d0_35 *)sub_144e24670(a2->f0x9c_32);
    if (v18 != NULL) {
        v19 = v18->f0x14_32;
        if (!((v19 >> 19) & 1)) {
            v18->f0x14_32 = v19 | 0x80000;
            if ((v18->f0x30_64 | v18->f0x20_64) != 0) {
                ((fn_t)v18->f0x38_64)((void *)v18 + 32, 51);
            }
        }
    }
    return;
}
