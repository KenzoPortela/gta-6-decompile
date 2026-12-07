#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14079e6b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/audio/audio_1453c85c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"

int32_t sub_14079e6b0(struct s_14079e6b0_0 *a1, uint8_t a2)
{
    struct s_14079e6e0_0 *v1;

    v1 = (struct s_14079e6e0_0 *)sub_1453c85c0(a1);
    return sub_14079e6e0(v1, a1->f0x8_64 & 0xfffffffffffffff0, a2);
}

int32_t sub_14079e6e0(struct s_14079e6e0_0 *a1, struct s_14079e6e0_1 *a2, uint8_t a3)
{
    uint64_t v1, v5, v6, v9;
    uint32_t v2, v7, v11, v12, v15;
    struct s_14079e6e0_32 *v3;
    int32_t v4, v13, v14;
    void *v8;
    struct s_1453c85c0_0 *v10;
    uint128_t v16, v17, v18, v21, v23, v25;
    float v19, v20, v22, v24, v26;
    uint8_t local_1d8[48];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[256];

    v1 = a1->f0x10_64;
    v2 = (uint32_t)v1 >> 16;
    if ((v1 >> 8) & 1) {
        if (*(uint8_t *)&g_1492def80 != 0 && a3 != 0) {
            v3 = (struct s_14079e6e0_32 *)sub_144edc640(a2->f0x9c_32);
            if (v3 != NULL) {
                if ((uint8_t)sub_144edc6e0(v3->f0x1c_32, 1) != 0) goto L_b3;
            }
            local_188 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_188, local_168);
            v4 = (uint32_t)sub_144f8d270(*(uint64_u *)&g_14ab72e08, local_168, 3.0f, local_158, 16, 0);
            if (v4 >= 1) {
                v5 = (uint64_t)(uint32_t)v4 << 4;
                v6 = 0;
                v7 = 0;
                do {
                    v8 = *(ptr_u *)(local_1d8 + v6 + 128);
                    v9 = *(uint64_u *)(v8 - 32) & 0xfffffffffffffff0;
                    if (v9 == (uint64_t)a2) goto continue_b19;
                    local_1a8 = *(uint64_u *)(v8 - 24);
                    if ((uint8_t)sub_144e591a0(&local_1a8) == 0) {
                        v10 = (struct s_1453c85c0_0 *)sub_144e591d0(*(uint32_u *)(v9 + 156));
                        if (v10 != NULL) {
                            if ((uint8_t)sub_140548080(v10) != 0) {
                                if (v7 != 1) {
                                    v7 = 1;
                                    goto continue_b19;
                                }
                                v11 = (uint16_t)(v1 >> 32);
                                v12 = v11 < v2 ? v11 : v2;
                                return v12 < 1000 ? v12 : 1000;
                            }
                        }
                    }
                continue_b19:
                    v6 = v6 + 16;
                } while (v5 != v6);
            }
        }
    }
L_b3:
    v13 = (uint16_t)(v1 >> 32);
    v14 = v13 - v2;
    if ((uint32_t)v13 == v2) {
        v15 = v2;
        return v15;
    }
    local_198 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_198, &local_178);
    v16 = v_fsub32x4(*(uint128_t *)&g_1492def50, local_178);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    v20 = as_f32(rsqrtss(as_u32(v19)));
    v21 = sub_14541e760(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32), a1->f0x4_32, a1->f0x8_32, 0.0f, 0x3f800000, 0);
    v22 = (float)(int32_t)v2;
    v23 = insert128(__clobbered_xmm4, as_u32(v22), 0, 32);
    if (as_f32((uint32_t)v21) > 0.0f) {
        v24 = (float)v13;
        v25 = insert128(__clobbered_xmm4, as_u32(v24), 0, 32);
        v26 = f32_fma(as_f32((uint32_t)v21), (float)v14, v22);
        if (v24 > v22) {
            v22 = as_f32((uint32_t)v_select32x4(insert128(__clobbered_xmm4, (uint32_t)-(int32_t)(v26 < v22), 0, 32), v23, insert128(__clobbered_xmm4, as_u32(f32_min_x86(v24, v26)), 0, 32)));
        } else {
            v22 = as_f32((uint32_t)v_select32x4(insert128(__clobbered_xmm4, (uint32_t)-(int32_t)(v26 < v24), 0, 32), v25, insert128(__clobbered_xmm4, as_u32(f32_min_x86(v22, v26)), 0, 32)));
        }
    }
    v15 = f32_to_i64_trunc(v22);
    return v15;
}
