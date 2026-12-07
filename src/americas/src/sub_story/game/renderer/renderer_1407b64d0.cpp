#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b64d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc200.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/physics/physics_14010e4d0.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144f53a20.h"
#include "americas/src/sub_story/game/network/network_144f53f40.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4a80.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d03f0.h"

void sub_1407b64d0(struct class_146515590 *a1, struct s_1407b64d0_1 *a2)
{
    struct s_144fb4e00_0 *v1;
    struct s_1407b64d0_32 *v2;
    uint128_t v3, v5, v7, v8, v9, v10, v31, v32, v33, v34, v35, v36, v58;
    float v4, v14, v16, v17, v29, v30, v38, v39, v40, v41, v42, v43, v44, v45, v46, v51, v52, v55;
    struct s_144e68240_0 *v6;
    struct s_1407b64d0_33 *v11;
    uint32_t v12, v13, v18, v21, v22, v24, v25, v27, v37;
    void *v15;
    uint8_t v19;
    struct s_1407b64d0_34 *v20;
    uint64_t v23;
    struct s_1407b64d0_35 *v26;
    struct s_1407b64d0_36 *v28;
    int32_t v47, v48, v49, v50, v53, v54, v56, v57;
    uint32_t local_124;
    uint8_t local_120[40];

    v1 = (struct s_144fb4e00_0 *)sub_144ec1270(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1407b64d0_32 *)a2->f0x848_64;
    if (v2 == NULL || v2->f0x30_8 != 2) {
        v3 = 0x447a0000;
        v4 = 750.0f;
        v5 = 0x41f00000;
    } else {
        v6 = (struct s_144e68240_0 *)sub_144e68150(v2->f0x9c_32);
        if (v6 == NULL) {
            v3 = 0x447a0000;
            v4 = 750.0f;
            v5 = 0x41f00000;
        } else {
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_120))->ctor_88();
            if ((uint8_t)sub_144e68240(v6, ((struct s_144e68240_1 *)(local_120))) == 0) {
                v3 = 0x447a0000;
                v4 = 750.0f;
                v5 = 0x41f00000;
            } else {
                ((void (*)(FD_ANYARGS))sub_1407b6b90)(*(uint64_u *)&local_120[32],   &v7);
                if (!(as_f32((uint32_t)v7) >= 0.0f)) {
                    v4 = 750.0f;
                } else {
                    ((void (*)(FD_ANYARGS))sub_1407b6b90)(*(uint64_u *)&local_120[32],   &v8);
                    v4 = as_f32((uint32_t)v8);
                }
                ((void (*)(FD_ANYARGS))sub_1407b6bb0)(*(uint64_u *)&local_120[32],   &v9);
                if (!(as_f32((uint32_t)v9) >= 0.0f)) {
                    v3 = 0x447a0000;
                } else {
                    ((void (*)(FD_ANYARGS))sub_1407b6bb0)(*(uint64_u *)&local_120[32],   &v3);
                }
                ((void (*)(FD_ANYARGS))sub_1407b6bd0)(*(uint64_u *)&local_120[32],   &v10);
                if (!(as_f32((uint32_t)v10) >= 0.0f)) {
                    v5 = 0x41f00000;
                } else {
                    ((void (*)(FD_ANYARGS))sub_1407b6bd0)(*(uint64_u *)&local_120[32],   &v5);
                }
            }
        }
    }
    v11 = (struct s_1407b64d0_33 *)a1->f0x70_64;
    v12 = v11->f0x4_32;
    if (v12 == 0) {
        return;
    }
    v13 = *(uint32_u *)&g_14908f724;
    if (v13 == 0) {
        return;
    }
    v14 = as_f32((uint32_t)v3) - v4;
    v15 = ((char *)((void *)v11)) + ((uint64_t)v12 << 3);
    v16 = v14 * v14;
    v17 = v16 * v16;
    local_124 = as_u32(1.0f / v17);
    v18 = v13;
    v19 = __clobbered_r8;
    for (;;) {
        if (v18 != 0) {
            v20 = (struct s_1407b64d0_34 *)v11->f0x8_64;
            v21 = v20->f0x0_32;
            if (v21 != 0) {
                v22 = v18 - 1;
                v23 = v21 & v22;
                v24 = *(uint32_u *)(g_14908f72c + v23 * 12);
                if (((v24 == v21) | (v24 == 0)) == 0) {
                    for (;;) {
                        v23 = ((uint32_t)((v23 * 12 + 12) >> 2) * 0xaaaaaaab) & v22;
                        v25 = *(uint32_u *)(g_14908f72c + v23 * 12);
                        v19 = v25 != 0;
                        if (v25 == 0 || v25 == v21) break;
                    }
                } else {
                    v19 = v24 != 0;
                }
                if (v19 != 0) {
                    v26 = (struct s_1407b64d0_35 *)sub_14515d910(*(uint32_u *)(a2->f0x848_64 + 156));
                    if (v26 != NULL) {
                        v27 = *(uint32_u *)(g_14908f734 + v23 * 12);
                        v28 = (struct s_1407b64d0_36 *)sub_1400bc200(v26->f0x94_32, ((void *)(v26->f0x98_64)), v27);
                        if (v28 == NULL) {
                            v19 = v27;
                        } else {
                            v29 = as_f32((uint32_t)sub_1453d03f0(v28->f0x13dc_32));
                            v30 = v29 * 0.01f;
                            if (v30 > 66.0f) {
                                v31 = powf(v30 + -60.0f, -0.13320476f);
                                v32 = insert128(v31, as_u32(as_f32((uint32_t)v31) * 329.69873f), 0, 32);
                            } else {
                                v32 = 0x437f0000;
                            }
                            if (!(66.0f >= v30)) {
                                v33 = powf(v30 + -60.0f, -0.075514846f);
                                v34 = insert128(v33, as_u32(as_f32((uint32_t)v33) * 288.12216f), 0, 32);
                                v35 = 0x437f0000;
                            } else {
                                v36 = logf(v30);
                                v34 = insert128(v36, as_u32(f32_fma(as_f32((uint32_t)v36), 99.4708f, -161.11957f)), 0, 32);
                                if (!(19.0f >= v30)) {
                                    v35 = insert128(0x430a848a, as_u32(f32_fma(as_f32((uint32_t)as_u128(logf(v30 + -10.0f))), 138.51773f, -305.0448f)), 0, 32);
                                } else {
                                    v35 = 0;
                                }
                            }
                            v37 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v32, v34, 0, 4, 2, 3), v35, 0, 1, 4, 3), v32, 0, 1, 2, 4), u128(0x3b8080813b808081, 0x3b8080813b808081)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                            v38 = (float)(int32_t)((v37 >> 16) & 0xff);
                            v39 = 0.003921569f * v38;
                            if (!(0.0f >= v39)) {
                                if (0.04045f >= v39) {
                                    v40 = v38 * 0.000303527f;
                                } else if (!(1.0f >= v39)) {
                                    v40 = 1.0f;
                                } else {
                                    v40 = as_f32((uint32_t)as_u128(powf(f32_fma(0.003717127f, v38, 0.052132703f), 2.4f)));
                                }
                            } else {
                                v40 = 0.0f;
                            }
                            v41 = (float)(int32_t)(uint32_t)(uint8_t)(v37 >> 8);
                            v42 = 0.003921569f * v41;
                            if (!(0.0f >= v42)) {
                                if (0.04045f >= v42) {
                                    v43 = v41 * 0.000303527f;
                                } else if (!(1.0f >= v42)) {
                                    v43 = 1.0f;
                                } else {
                                    v43 = as_f32((uint32_t)as_u128(powf(f32_fma(0.003717127f, v41, 0.052132703f), 2.4f)));
                                }
                            } else {
                                v43 = 0.0f;
                            }
                            v44 = (float)(int32_t)(uint32_t)(uint8_t)v37;
                            v45 = 0.003921569f * v44;
                            if (0.0f >= v45) {
                                v46 = 0.0f;
                            } else if (0.04045f >= v45) {
                                v46 = v44 * 0.000303527f;
                            } else if (!(1.0f >= v45)) {
                                v46 = 1.0f;
                            } else {
                                v46 = as_f32((uint32_t)as_u128(powf(f32_fma(v44, 0.003717127f, 0.052132703f), 2.4f)));
                            }
                            v47 = f32_to_i32_trunc(f32_fma(255.0f, v40, 0.5f));
                            v48 = f32_to_i32_trunc(f32_fma(255.0f, v43, 0.5f));
                            v49 = f32_to_i32_trunc(f32_fma(255.0f, v46, 0.5f));
                            v50 = f32_to_i32_trunc(0.5f + (float)(int32_t)(v37 >> 24));
                            v51 = as_f32((uint32_t)-(int32_t)(v4 < v29) & as_u32(v29 - v4));
                            v52 = v51 * v51;
                            v53 = v50 > 254 ? 255 : v50;
                            v54 = v47 > 254 ? 255 : v47;
                            v55 = v52 * v52;
                            v56 = v48 > 254 ? 255 : v48;
                            v57 = v49 > 254 ? 255 : v49;
                            if (!(v17 >= 1e-6f)) {
                                v58 = insert128(v3, (uint32_t)-(int32_t)(v17 <= v55), 0, 32) & v5;
                            } else {
                                v58 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v55 * as_f32(local_124)) * as_f32((uint32_t)v5)), 0, 32);
                            }
                            sub_144fb4e00(v1, (uint32_t)(((~(v53 >> 31) & v53) << 24) | (((~(v54 >> 31) & v54) << 16) | ((~(v56 >> 31) & v56) << 8) | (~(v57 >> 31) & v57))), v58, v20->f0x38_32);
                            v19 = __clobbered_r8;
                        }
                    }
                }
            }
        }
        if ((void *)&v11->f0x8_64 == v15) break;
        v18 = *(uint32_u *)&g_14908f724;
        v11 = ((struct s_1407b64d0_33 *)(((char *)((void *)v11)) + 8));
    }
    return;
}

void sub_1407b6b90(void *a1)
{
    sub_144f53e90(a1);
    return;
}

void sub_1407b6bb0(void *a1)
{
    sub_144f53e90(a1);
    return;
}

void sub_1407b6bd0(void *a1)
{
    sub_144f53e90(a1);
    return;
}
