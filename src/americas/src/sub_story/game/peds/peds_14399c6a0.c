#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399c6a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_140086020.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/camera/camera_14037d510.h"
#include "americas/src/sub_story/game/audio/audio_14037d590.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/stats/stats_1413ca700.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

float sub_14399c6a0(uint64_t a1, struct s_14399c6a0_1 *a2)
{
    void *v1, *v27, *v28;
    float v2, v9, v17, v18, v19, v20, v21, v22, v32, v33, v34;
    struct s_1413ca700_1 *v3;
    struct s_14399c6a0_32 *v4;
    struct s_14399c6a0_33 *v5;
    struct s_140086020_0 *v6;
    bool v7;
    uint128_t v8, v10, v14, v15, v16, v26, v29, v30, v31;
    uint64_t v11, v24, v25;
    struct s_140086070_0 *v12;
    struct s_14037d590_0 *v13;
    uint32_t v23;
    uint32_t local_12c;
    uint128_t local_128;
    uint8_t local_118[32];
    uint8_t local_f8[33];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        v2 = 0.0f;
        return v2 * 1.0f;
    }
    v3 = (struct s_1413ca700_1 *)VCALL(a2, 2)(a2);
    if (v3 == NULL) {
        v2 = 0.0f;
        return v2 * 1.0f;
    }
    v4 = (struct s_14399c6a0_32 *)sub_1413ca700(v1, v3);
    if (v4 == NULL) {
        v2 = 0.0f;
        return v2 * 1.0f;
    }
    sub_1401331f0(&local_12c, v1);
    v5 = (struct s_14399c6a0_33 *)sub_144ef3e20(a2);
    v6 = (struct s_140086020_0 *)sub_144ef4620(a2);
    v7 = v5 == NULL;
    if (((v6 != NULL) | v7) == 0) {
        v6 = (struct s_140086020_0 *)sub_144dd7510(v5->f0x9c_32);
    }
    if (v6 == NULL) {
        local_b8 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_b8, local_118);
        if (v5 == NULL) {
            v8 = *(uint128_t *)local_118;
            v9 = 1.0f;
            goto L_b18;
        }
        v9 = 1.0f;
        v10 = *(uint128_t *)((void *)v5 + 112);
        v11 = (uint64_t)local_c8;
    } else {
        if ((uint8_t)sub_140086020(v6) == 0) {
            v9 = 1.0f;
        } else {
            v12 = (struct s_140086070_0 *)sub_144f68b80(v4->f0x9c_32);
            if (v12 == NULL) {
                v9 = 1.0f;
            } else {
                *(uint64_u *)local_118 = 0;
                *(uint32_u *)&local_118[8] = 23;
                *(uint128_u *)&local_118[12] = 0;
                *(uint32_u *)&local_118[28] = 0x1ffff;
                sub_14037d510(local_f8);
                *(uint32_u *)&local_f8[12] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                *(uint64_u *)&local_f8[16] = 0;
                *(uint8_t *)&local_f8[32] = *(uint8_t *)&local_f8[32] & 0xf8;
                sub_140085ec0(local_118, v6, v1);
                v13 = (struct s_14037d590_0 *)sub_140086070(v12, local_12c, local_118, 0, 1, 1, 1);
                if (v13 == NULL) {
                    v9 = 1.0f;
                } else if ((uint8_t)sub_14037d590(v13, local_118) != 0) {
                    v9 = 0.25f;
                } else {
                    v9 = 1.0f;
                }
            }
        }
        local_98 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_98, local_118);
        if (v7) {
            v10 = *(uint128_t *)((void *)v6 + 112);
            v11 = (uint64_t)local_a8;
        } else {
            v10 = *(uint128_t *)((void *)v5 + 112);
            v11 = (uint64_t)local_c8;
        }
    }
    *(uint128_t *)v11 = v10;
    sub_144dc3790(v11, &local_128);
    v8 = local_128;
L_b18:
    v14 = v_fsub32x4(*(uint128_t *)local_118, v8);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    if (!(v17 > 3600.0f)) {
        if (!(v17 > 900.0f)) {
            if (!(v17 > 256.0f)) {
                if (!(v17 > 64.0f)) {
                    return 0.0f * v9;
                }
                v18 = f32_fma(f32_sqrt(v17), 0.125f, -1.0f);
                if (0.0f > v18) {
                    return 0.0f * v9;
                }
                v19 = f32_min_x86(1.0f, v18);
                v20 = v19 + v19;
            } else {
                v21 = f32_fma(f32_sqrt(v17), 0.071428575f, -1.1428572f);
                if (0.0f > v21) {
                    v20 = 2.0f;
                    goto L_b20;
                }
                v20 = f32_fma(f32_min_x86(1.0f, v21), 10.0f, 2.0f);
            }
        } else {
            v22 = f32_fma(f32_sqrt(v17), 0.033333335f, -1.0f);
            if (0.0f > v22) {
                v20 = 12.0f;
                goto L_b20;
            }
            v20 = f32_fma(f32_min_x86(1.0f, v22), 8.0f, 12.0f);
        }
        if (!(v20 > 0.0f)) {
            return 0.0f * v9;
        }
    } else {
        v20 = 20.0f;
    }
L_b20:
    v23 = a2->f0x50_32;
    v24 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(v23, (uint32_t)v24) > 0x240c83ff) {
        v25 = sub_140493a30(v4, local_12c, 0);
        if (v25 == 0) {
            v26 = 0;
        } else {
            v27 = (void *)(v25 + 0x2ad0);
            v26 = *(uint128_t *)v27;
        }
    } else {
        v28 = (void *)a2 + 16;
        v26 = *(uint128_t *)v28;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v26, 0)) & 7) == 0) {
        v2 = 0.0f;
    } else {
        v29 = v_fsub32x4(v26, v8);
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
        if (!(v32 > 100.0f)) {
            v2 = 0.0f;
        } else {
            v33 = f32_fma(f32_sqrt(v32), 0.007142857f, -0.071428575f);
            v34 = as_f32((uint32_t)(~insert128(0x3bea0ea1, (uint32_t)-(int32_t)(v33 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v33) * 20.0f), 0, 32)));
            v2 = f32_min_x86(v34, v20);
        }
    }
    return v2 * v9;
}
