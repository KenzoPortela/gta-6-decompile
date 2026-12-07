#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141524a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/network/network_140744ef0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141524fd0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/audio/audio_1451a4ca0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"

void sub_141524a40(void)
{
    uint32_t v1, v4, v8, v10, v11, v14, v45, v49, v50, v52;
    int32_t v2, v26;
    int64_t v3;
    void *v5, *v7, *v12, *v13, *v19, *v24, *v32, *v46, *v47, *v48, *v51;
    uint64_t v6, v15, v28;
    struct s_141524a40_32 *v9;
    uint8_t v16;
    uint128_t v17, v18, v20, v21, v22, v27, v30, v33, v34, v35, v37, v38, v39;
    struct s_1407e7cc0_0 *v23;
    float v25, v31, v36, v40, v41, v43, v44;
    struct s_141524a40_33 *v29;
    struct s_1402895d0_0 *v42;
    uint8_t local_258[72];
    uint32_t local_210;
    uint32_t local_20c;
    uint8_t local_208[28];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[12];
    uint128_t local_198;
    uint8_t local_188[32];
    uint32_t local_168;

    sub_140004b40(&g_147c747e8);
    v1 = *(uint32_u *)&g_14a4a2a04;
    v2 = v1 - 1;
    if (v2 < 0) {
        sub_144d9dab0(&g_147c747e8);
        return;
    }
    v3 = (uint32_t)v2;
    v4 = v1;
    for (;;) {
        v5 = *(ptr_u *)&g_14a4a2a08;
        v6 = v3 * 24;
        v7 = v5 + v6;
        v8 = *(uint32_u *)v7;
        if (v8 != 0x1ffff) {
            v9 = *(ptr_u *)&g_14abbe8c8;
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v9->f0x30_32) == 0) {
                if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                    v12 = (void *)v9->f0x0_64;
                    if (v12 != NULL) {
                        v13 = v12 + v10 * v9->f0x8_32;
                        if (*(uint32_u *)&g_14abbef40 <= *(uint32_u *)(v7 + 8)) {
                            v14 = *(uint32_u *)(v13 + 156);
                            v15 = sub_144da0df0(v14);
                            *(uint64_u *)&local_258[64] = v15;
                            if (v15 != 0) {
                                if (*(uint8_t *)(v7 + 16) == 1) {
                                    v16 = *(uint8_t *)(v13 + 48);
                                    if ((uint8_t)sub_144dd12a0(v16, v14, &local_168) == 0) {
                                        v17 = 0;
                                    } else {
                                        v17 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v16 << 3)) + 8) + ((uint64_t)local_168 << 4));
                                    }
                                    v18 = v_fmul32x4(v17, v17);
                                    if (0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) goto L_b36;
                                }
                                if ((uint8_t)sub_1451a55f0(v13) == 0) goto continue_b27;
                                if (*(uint8_t *)(v7 + 17) == 1) {
                                    sub_1402895d0(*(uint64_u *)&local_258[64]);
                                }
                                v19 = v7 + 18;
                                if (*(uint8_t *)v19 == 0 && (*(uint8_t *)(*(uint64_u *)&local_258[64] + 40) & 4) != 0) goto continue_b27;
                                class_1462e6510__vf70((struct class_1462e6510 *)v13, local_188);
                                v20 = *(uint128_t *)local_188;
                                v21 = *(uint128_t *)&local_188[16];
                                v22 = VCALL(v13, 66)(v13);
                                local_1b8 = *(uint128_t *)(v13 + 112);
                                sub_144dc3790(&local_1b8, &local_1e8);
                                local_20c = 128;
                                local_210 = 0;
                                v23 = *(ptr_u *)&g_14a9ec940;
                                v24 = v7 + 12;
                                v25 = f32_max_x86(25.0f, *(float_u *)v24);
                                local_198 = local_1e8;
                                v26 = (uint32_t)sub_1453e2820(v23, &local_198, insert128(0x41c80000, as_u32(v25 + as_f32((uint32_t)v22)), 0, 32), &local_168, 15, &local_20c, &local_210, 0);
                                if (v26 < 1) goto continue_b27;
                                v27 = local_1e8;
                                v28 = 0;
                                do {
                                    v29 = (struct s_141524a40_33 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_258 + (v28 << 3) + 240) - 1780));
                                    if (v29 == NULL || v29 == v13) goto continue_b17;
                                    v30 = VCALL(v29, 66)(v29);
                                    v31 = as_f32((uint32_t)v30) + as_f32((uint32_t)v22) + *(float_u *)v24;
                                    v32 = (void *)v29 + 112;
                                    local_1c8 = *(uint128_t *)v32;
                                    sub_144dc3790(&local_1c8, local_208);
                                    v33 = v_fsub32x4(*(uint128_t *)local_208, v27);
                                    v34 = v_fmul32x4(v33, v33);
                                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                                    v36 = as_f32(rsqrtss((uint32_t)v35));
                                    if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v35)), 0, 32) & insert128(v35, as_u32(f32_fma(f32_fma(-0.5f, v36 * v36 * as_f32((uint32_t)v35), 0.5f), v36, v36) * as_f32((uint32_t)v35)), 0, 32))) > v31) goto continue_b17;
                                    if (*(uint8_t *)(v7 + 20) == 1) {
                                        sub_144fe3470(local_208, v29, 1);
                                        v37 = *(uint128_t *)local_208;
                                        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                                        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                                        if (0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)))) goto continue_b17;
                                    }
                                    class_1462e6510__vf70((struct class_1462e6510 *)v29, local_208);
                                    v40 = as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2)) + *(float_u *)&local_208[24] - (as_f32((uint32_t)v_shuffle64x2(v20, v20, 1, 2)) + *(float_u *)&local_208[8]);
                                    local_1d8 = *(uint128_t *)v32;
                                    sub_144dc3790(&local_1d8, local_1a8);
                                    v41 = *(float_u *)&local_1a8[8];
                                    v42 = (struct s_1402895d0_0 *)sub_144da0df0(v29->f0x9c_32);
                                    v43 = f32_fma(0.5f, v40, 1.0f);
                                    if (v42 == NULL) goto continue_b17;
                                    v44 = v41 - as_f32((uint32_t)v_shuffle64x2(v27, v27, 1, 2));
                                    if (!(v43 > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v44) ^ u128(0x8000000080000000, 0x8000000080000000))), v44))) goto continue_b17;
                                    if (*(uint8_t *)v19 == 1) {
                                        sub_1402895d0(*(uint64_u *)&local_258[64]);
                                    }
                                    sub_1402895d0(v42);
                                continue_b17:
                                    v28 = v28 + 1;
                                } while ((uint32_t)v26 != v28);
                                goto continue_b27;
                            }
                        }
                    L_b36:
                        if (*(uint8_t *)(v7 + 19) == 1) {
                            sub_141524fd0(v13, 1);
                        }
                        v45 = *(uint32_u *)&g_14a4a2a04;
                        if (v45 == v4) {
                            *(uint32_u *)&g_14a4a2a04 = v4 - 1;
                            goto continue_b27;
                        }
                        v46 = *(ptr_u *)&g_14a4a2a08;
                        v47 = v46 + (uint64_t)(v45 - 1) * 24;
                        v48 = v46 + v6;
                        *(uint64_u *)(v48 + 16) = *(uint64_u *)(v47 + 16);
                        *(uint128_u *)v48 = *(uint128_u *)v47;
                        v49 = *(uint32_u *)&g_14a4a2a04;
                        *(uint32_u *)&g_14a4a2a04 = v49 - 1;
                        goto continue_b27;
                    }
                }
            }
        }
        v50 = *(uint32_u *)&g_14a4a2a04;
        if (v50 == v4) {
            *(uint32_u *)&g_14a4a2a04 = v4 - 1;
        } else {
            v51 = v5 + (uint64_t)(v50 - 1) * 24;
            *(uint64_u *)(v7 + 16) = *(uint64_u *)(v51 + 16);
            *(uint128_u *)v7 = *(uint128_u *)v51;
            v52 = *(uint32_u *)&g_14a4a2a04;
            *(uint32_u *)&g_14a4a2a04 = v52 - 1;
        }
    continue_b27:
        if (v3 > 0) {
            v4 = v3;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    sub_144d9dab0(&g_147c747e8);
    return;
}
