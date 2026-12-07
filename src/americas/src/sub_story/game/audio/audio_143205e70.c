#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143205e70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/peds/peds_1405429d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/task/ai_1433b5790.h"
#include "americas/src/sub_story/game/renderer/renderer_14433ea80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f632d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"

int32_t sub_143205e70(struct s_143205e70_0 *a1, uint32_t a2)
{
    uint32_t v1, v27;
    struct s_143205e70_32 *v2;
    struct s_143205e70_33 *v3;
    struct s_143205e70_37 *v4;
    uint128_t v5, v9, v10, v20, v21, v22, v23;
    float v6, v12, v13, v24, v25;
    struct s_144fb8210_0 *v7;
    uint64_t v8, v16, v17, v19;
    void *v11;
    struct s_143205e70_34 *v14;
    uint16_t v15, v18;
    struct s_143205e70_36 *v26;
    bool v28;
    uint8_t local_cd8[32];
    uint128_t local_cb8;
    uint128_t local_ca8;
    uint128_t local_c98;
    uint128_t local_c88;
    uint128_t local_c78;
    uint128_t local_c68;
    uint8_t local_c58[16];
    uint8_t local_738[16];

    v1 = a1->f0x9c_32;
    v2 = (struct s_143205e70_32 *)sub_144e63d10(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143205e70_33 *)sub_144d9f7c0(v1);
    if (v3 != NULL) {
        if ((uint8_t)a2 != 2) {
            v4 = (struct s_143205e70_37 *)sub_140543400(v3->f0x1d70_64, v3->f0x1d78_16, 1);
            if ((v4->f0xe0_8 & 1) != 0 && 6.0f > v4->f0xa4_f32) {
                v5 = *(uint128_t *)((void *)v4 + 32);
                v6 = v4->f0x28_f32;
                v7 = (struct s_144fb8210_0 *)sub_144ecfea0(v3);
                v8 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                sub_144fb81a0(v7, local_738, 1);
                if (v6 > 0.5f) {
                    return v8;
                }
                v9 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)local_738), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                if (0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
                    return v8;
                }
            }
        }
        v11 = (void *)a1 + 112;
        local_c68 = *(uint128_t *)v11;
        sub_144dc3790(&local_c68, local_738);
        v12 = *(float_u *)&local_738[8];
        sub_144e40a00(v2, local_738);
        v13 = *(float_u *)&local_738[8];
        if (0.0f > v13) {
            v14 = (struct s_143205e70_34 *)sub_144f46ef0(v3->f0x1d70_64, v3->f0x1d78_16);
            v15 = v14->f0x8_16;
            if (v15 != 0) {
                *(ptr_u *)&local_cd8[24] = (void *)v3 + 7536;
                v16 = 112;
                v17 = 0;
                v18 = v15;
                do {
                    v19 = v14->f0x0_64 + v16;
                    if ((*(uint8_t *)v19 & 1) == 0 || !(5.0f > v12 - *(float_u *)(v19 - 24))) goto continue_b11;
                    sub_144f632d0(*(uint64_u *)&local_cd8[24], local_738);
                    local_ca8 = *(uint128_t *)v11;
                    sub_144dc3790(&local_ca8, local_cd8);
                    sub_144fb81a0(sub_144ecfea0(v3), &local_c78, 1);
                    ((void (*)(FD_ANYARGS))sub_144ecfe30)(v3,   &v20);
                    v21 = (uint32_t)v20;
                    v22 = *(uint128_t *)local_738;
                    v23 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), local_c78, *(uint128_u *)local_cd8);
                    *(uint128_t *)local_c58 = v23;
                    v24 = as_f32((uint32_t)v_shuffle64x2(v23, v23, 1, 2)) - *(float_u *)(v2->f0x928_64 + 40);
                    local_c88 = v22;
                    *(float_u *)&local_c58[8] = v24;
                    local_c98 = *(uint128_t *)local_c58;
                    sub_1433b5790(local_cd8, &local_c98, &local_c88, 1.0f, a1, local_c58, local_738, 0, 0, 1, 0x3c23d70a, 0xbf800000, 0xbf800000, 0, 0x3ecccccd, 0, 1, 0, 0);
                    if (*(uint8_t *)&local_cd8[8] == 1) {
                        if (0.5f > as_f32((uint32_t)sub_14433ea80(*(float_u *)&local_c58[8] - v12, v13, -9.8f))) {
                            return ((uint64_t)local_cd8 & 0xffffffffffffff00) | 1;
                        }
                    }
                    v18 = v14->f0x8_16;
                continue_b11:
                    v17 = v17 + 1;
                    v16 = v16 + 128;
                } while (v17 < v18);
            }
        }
    }
    sub_144e40a00(v2, local_738);
    v25 = *(float_u *)&local_738[8];
    if (1.0f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v25) ^ u128(0x8000000080000000, 0x8000000080000000))), v25)) {
        return 0;
    }
    sub_144ee9d60(local_c58, a1);
    sub_1451f54f0(local_738, local_c58, 0);
    *(ptr_u *)local_c58 = local_738;
    *(uint64_u *)&local_c58[8] = 0;
    sub_14033c5e0(local_c58);
    v26 = *(ptr_u *)local_c58;
    v8 = 0;
    while (v26 != NULL) {
        v27 = v26->f0x674_32;
        local_cb8 = *(uint128_t *)((void *)v26 + 1424);
        sub_140aa8120(&local_cb8, v27, local_cd8);
        v28 = *(float_u *)&local_cd8[8] > 0.5f;
        v8 = (v8 & 0xffffffffffffff00) | (uint8_t)v28;
        if (v28) break;
        sub_14033c5e0(local_c58);
        v26 = *(ptr_u *)local_c58;
    }
    sub_1451f5410(local_738);
    return v8;
}
