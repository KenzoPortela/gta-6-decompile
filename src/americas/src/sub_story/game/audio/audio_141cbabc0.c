#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cbabc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65040.h"
#include "americas/src/sub_story/game/renderer/renderer_140cefbe0.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03270.h"
#include "americas/src/sub_story/game/frontend/frontend_1410660a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14185c480.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd20.h"
#include "americas/src/sub_story/game/vfx/vfx_14253df80.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/peds/peds_1459dbb80.h"

void sub_141cbabc0(struct s_141cbabc0_0 *a1)
{
    struct s_1425452b0_0 *v1;
    float v2, v3, v16, v17;
    struct s_1407e7cc0_0 *v4;
    void *v5, *v24, *v27;
    int32_t v6, v23;
    uint64_t v7, v25, v26, v28, v29;
    struct s_141cbabc0_32 *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v19, v30, v31, v32, v33, v34;
    bool v15;
    struct s_141cbabc0_34 *v18;
    uint32_t v20, v22;
    struct s_141cbabc0_35 *v21;
    uint8_t local_238[72];
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[60];
    uint128_t local_178;
    uint8_t local_168[128];

    if (a1->f0x1128_8 == 0) {
        if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x1131_8) == 0) {
            return;
        }
        if ((uint8_t)sub_14185c5a0(a1) != 0) {
            return;
        }
    }
    v1 = (struct s_1425452b0_0 *)a1->f0x20_64;
    if (v1 != NULL) {
        if (a1->f0x110c_f32 > 0.0f) {
            if (*(uint8_t *)(sub_140c65040(a1->f0x0_32) + 149) == 1) {
                sub_1425452b0(v1, a1->f0x8_64);
            }
        }
    }
    v2 = a1->f0x10c8_f32;
    if (!(v2 > 2.5f)) {
        return;
    }
    if ((uint8_t)sub_141cbb0a0(a1->f0x0_32) == 0) {
        return;
    }
    v3 = v2 * 1.5f;
    v4 = *(ptr_u *)&g_14a9ec940;
    local_1ec = 132;
    local_1f0 = 4;
    v5 = (void *)a1 + 96;
    local_178 = *(uint128_t *)v5;
    v6 = (uint32_t)sub_1453e2820(v4, &local_178, v3, local_168, 16, &local_1ec, &local_1f0, 0);
    if (v6 < 1) {
        return;
    }
    v7 = 0;
    for (;;) {
        v8 = (struct s_141cbabc0_32 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_238 + (v7 << 3) + 208) - 1780));
        if (v8 != NULL && v8->f0xfa_8 == 0) {
            v9 = *(uint128_t *)v5;
            local_1e8 = *(uint128_t *)((void *)v8 + 112);
            sub_144dc3790(&local_1e8, &local_1c8);
            v10 = v_fsub32x4(local_1c8, v9);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = rsqrtps(v13);
            v15 = 1.1754944e-38f <= as_f32((uint32_t)v13);
            v16 = as_f32((uint32_t)v13) * f32_fma(f32_fma(-0.5f, as_f32((uint32_t)v13) * (as_f32((uint32_t)v14) * as_f32((uint32_t)v14)), 0.5f), as_f32((uint32_t)v14), as_f32((uint32_t)v14));
            class_1462e6510__vf70((struct class_1462e6510 *)v8, local_1b8);
            v17 = f32_fma(f32_min_x86(f32_min_x86(*(float_u *)&local_1b8[16], *(float_u *)&local_1b8[20]), *(float_u *)&local_1b8[24]), -0.9f, as_f32((uint32_t)-(int32_t)v15 & as_u32(v16)));
            if (v17 > a1->f0x10c8_f32 && v3 > v17) {
                v18 = (struct s_141cbabc0_34 *)sub_144db7a10(v8->f0x9c_32);
                if (v18 != NULL) {
                    v19 = v_fcmp_olt32x4(0, v13) & v_fmul32x4(v14, v10);
                    local_1d8 = v_fmul32x4(v19, u128(0x451c4000451c4000, 0x451c4000451c4000));
                    sub_1459dbb80(v18->f0x8_64, &local_1d8);
                    v20 = v8->f0x9c_32;
                    v21 = (struct s_141cbabc0_35 *)sub_144f1bf10(v20);
                    if (v21 == NULL) {
                        v22 = v20;
                    } else {
                        v23 = v21->f0x24_32;
                        if (v23 < 1) {
                            v22 = v20;
                        } else {
                            v24 = (void *)v21->f0x30_64;
                            *(ptr_u *)&local_238[64] = v21;
                            if (v24 == NULL) {
                                v22 = v20;
                            } else {
                                v25 = (uint64_t)(uint32_t)v23 * 192 - 192;
                                v26 = 0;
                                for (;;) {
                                    if (v24 != NULL) {
                                        v27 = v24 + v26;
                                        if ((uint8_t)sub_1410672c0(v27, local_1b8, 0) != 0 && (*(uint8_t *)(v27 + 89) & 1) == 0) {
                                            v28 = *(uint64_u *)&g_146df5b88;
                                            v29 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
                                            *(uint64_u *)&g_146df5b88 = v29;
                                            if (0.75f > 3.051851e-5f * (float)(int32_t)((uint32_t)v29 & 0x7fff)) {
                                                v30 = *(uint32_u *)&local_1b8[48];
                                                v31 = *(uint32_u *)&local_1b8[52];
                                                v32 = *(uint32_u *)&local_1b8[56];
                                                v33 = v_shuffle32x4(v_fmul32x4(v19, v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)((void *)v8 + 96), v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)((void *)v8 + 80), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)((void *)v8 + 64))))), 0, 0, 1, 2, 7);
                                                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                                                if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)))) {
                                                    sub_1419ed230(v27, __noarg);
                                                }
                                            }
                                        }
                                    }
                                    if (v25 == v26) break;
                                    v24 = *(ptr_u *)(*(uint64_u *)&local_238[64] + 48);
                                    v26 = v26 + 192;
                                }
                                v22 = v8->f0x9c_32;
                            }
                        }
                    }
                    if ((uint8_t)sub_14528e7f0(v22) != 0) {
                        sub_140cefbe0(v8, 0, 0, 0xffffffff, 1);
                    }
                }
            }
        }
        v7 = v7 + 1;
        if (v7 == (uint32_t)v6) {
            return;
        }
    }
}

int8_t sub_141cbb0a0(uint32_t a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(sub_140c65040(a1) + 141);
    return v1;
}
