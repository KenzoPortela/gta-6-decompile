#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14534fd20.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_140633ab0.h"
#include "americas/src/sub_story/game/scene/scene_140633e40.h"
#include "americas/src/sub_story/game/scene/scene_140634180.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe6f0.h"
#include "americas/src/sub_story/game/task/ai_141e24dd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/script/script_1429262c0.h"
#include "americas/src/sub_story/game/scene/scene_1453504a0.h"

void sub_14534fd20(void *a1, void *a2)
{
    *(uint64_u *)a2 = 0;
    sub_14534fd40(*(uint64_u *)a1, a2, 0); return;
}

void sub_14534fd40(uint64_t a1, void *a2, void *a3)
{
    uint64_t v1;
    uint128_t v2;
    uint64_t local_20;

    sub_14534fe70(&local_20, a1);
    v1 = local_20;
    *(uint64_u *)a2 = v1;
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        *(uint32_u *)a3 = 0;
        v2 = *(uint64_u *)a2;
    } else {
        v2 = v1;
    }
    if (__builtin_expect(!!((~v_sext32to64x2((uint64_t)v_slt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & u128(0x8000000000000000, 0x8000000000000000)) != 0), 0)) {
        *(uint64_u *)a2 = 0;
    }
    return;
}

void sub_14534fdc0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = *(uint128_t *)a2;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (!(40000.0f > as_f32((uint32_t)v4))) {
        v5 = rsqrtps(v4);
        v6 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v4);
        v7 = v_fmul32x4(v_fmul32x4(v1, u128(0x4348000043480000, 0x4348000043480000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5));
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff) & v7, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            *(uint128_t *)a1 = 0;
            return;
        }
        v8 = v6 & v7;
    } else {
        v8 = *(uint128_t *)a2;
    }
    *(uint128_t *)a1 = v8;
    return;
}

void sub_14534fe70(void *a1, uint64_t a2)
{
    int32_t v1, v2, v8;
    float v3, v4, v5, v6, v7, v9, v10;
    uint64_t v11;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = *(uint32_u *)&g_147665d60;
    v2 = *(uint32_u *)&g_147665d64;
    *(uint64_u *)a1 = 0;
    sub_1453504a0(v1, local_58, a2, v2);
    if ((uint8_t)sub_145350030(a2) != 0) {
        local_48 = *(uint128_u *)local_58;
        if ((uint8_t)sub_140633b40(&local_48, a1) == 0) {
            sub_140633ce0(*(uint64_u *)local_58);
        }
    }
    v3 = (float)*(int32_u *)&local_58[8];
    v4 = *(float_u *)&g_1476666f0;
    v5 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_147665d64;
    if (__builtin_expect(!!(v4 * v5 > v3), 0)) {
        sub_140633ab0(*(uint64_u *)local_58, 0xffffffff, __noarg, __noarg);
        v6 = *(float_u *)&g_1476666f0;
        v7 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_147665d64;
        v8 = 0xffffffff;
    } else {
        v6 = v4;
        v7 = v5;
        v8 = 0;
    }
    if (__builtin_expect(!!(v3 > (1.0f - v6) * v7), 0)) {
        sub_140633ab0(*(uint64_u *)local_58, 1, __noarg, __noarg);
        v6 = *(float_u *)&g_1476666f0;
        v7 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_147665d64;
        v8 = 1;
    }
    v9 = (float)*(int32_u *)&local_58[12];
    if (__builtin_expect(!!(v6 * v7 > v9), 0)) {
        sub_140633ab0(*(uint64_u *)local_58, 0xffffffff00000000, __noarg, __noarg);
        v10 = *(float_u *)&g_1476666f0;
        v7 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_147665d64;
        v11 = 0xffffffff;
    } else {
        v10 = v6;
        v11 = 0;
    }
    if (__builtin_expect(!!(v9 > (1.0f - v10) * v7), 0)) {
        sub_140633ab0(*(uint64_u *)local_58, 0x100000000, __noarg, __noarg);
        v11 = 1;
    }
    if (__builtin_expect(!!((((uint32_t)v11 == 0) | (v8 == 0)) == 0), 0)) {
        sub_140633ab0(*(uint64_u *)local_58, v8 | (v11 << 32), __noarg, __noarg); return;
    }
    return;
}

int8_t sub_145350030(uint64_t a1)
{
    uint32_t v1, v3, v4, v10, v11, v13, v15, v18, v19, v26, v27, v28, v29, v31, v32, v38, v46, v49, v50;
    uint64_t v2, v6, v7, v9, v14, v34, v37, v40, v45;
    bool v5, v12, v16, v21, v25, v30, v36, v39, v41, v44, v47, v52, v56;
    struct s_145350030_32 *v8;
    int64_t v17, v20, v22, v23, v24, v33, v35, v42, v43, v48, v51, v53, v54, v55;
    uint8_t local_68[40];

    sub_1453504a0(*(uint32_u *)&g_147665d90, local_68, a1, 1);
    v1 = *(uint32_u *)local_68;
    *(uint64_u *)&local_68[32] = *(uint32_u *)&local_68[4];
    v2 = v1 & 7;
    v3 = *(uint32_u *)&g_1476666b8;
    for (;;) {
    continue_b2:
        if ((v3 & 0x1ff0000) == 0) {
            v4 = atomic_cas32((uint64_t)&g_1476666b8, v3, v3 + 1);
            v5 = v3 == v4;
            if (!v5) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = *(uint64_u *)&local_68[32];
            v7 = v2 * 292 + (uint64_t)g_147665d58 + (uint64_t)((uint32_t)v6 & 7) * 36;
            v8 = (struct s_145350030_32 *)(v7 + 60);
            if (__builtin_expect(!!(*(uint32_u *)(v7 + 68) != v1 || *(uint32_u *)(v7 + 72) != (uint32_t)v6), 0)) {
                if (__builtin_expect(!!(*(uint32_u *)(v7 + 84) != v1 || *(uint32_u *)(v7 + 88) != (uint32_t)v6), 1)) {
                    v9 = (v6 << 32) | v1;
                    sub_140323580(&g_1476666b8);
                    v10 = *(uint32_u *)&g_1476666b8;
                    for (;;) {
                    continue_b52:
                        if ((v10 & 0x10000ff) == 0) {
                            v11 = atomic_cas32((uint64_t)&g_1476666b8, v10, v10 | 0x1000000);
                            v12 = v10 == v11;
                            if (v12) {
                                sub_140633e40(*(uint32_u *)&g_147665d90, local_68, v9, __noarg);
                                v13 = *(uint64_u *)&local_68[32];
                                v8 = (void *)v8 + ((uint32_t)(*(uint32_u *)(v7 + 80) < *(uint32_u *)(v7 + 64)) << 4);
                                *(uint32_u *)((void *)v8 + 8) = v1;
                                *(uint32_u *)((void *)v8 + 12) = v13;
                                v8->f0x4_32 = *(uint32_u *)&g_14a9437ac;
                                v8->f0x0_8 = (uint8_t)sub_140634180(local_68);
                                sub_140465670(&g_1476666b8);
                                return v8->f0x0_8;
                            }
                            v10 = v12 ? (uint64_t)v10 : (uint64_t)v11;
                        } else {
                            v14 = v10;
                            v15 = atomic_cas32((uint64_t)&g_1476666b8, v10, v10 + 0x10000);
                            v16 = v10 == v15;
                            if (__builtin_expect(!!(v10 != v15), 1)) {
                                v10 = v16 ? v14 : (uint64_t)v15;
                                continue;
                            }
                            v17 = *(uint64_u *)&g_1476666c8;
                            v18 = ((uint32_t)*(uint64_u *)&g_1476666c8 >> 7) & 0xffffff;
                            v19 = v18;
                            while (v19 != 0) {
                                if (__builtin_expect(!!(v17 < 4294967296), 0)) {
                                    pause();
                                    v17 = *(uint64_u *)&g_1476666c8;
                                } else {
                                    v20 = atomic_cas64((uint64_t)&g_1476666c8, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                                    v21 = v17 == v20;
                                    v22 = v21 ? v17 : v20;
                                    if (v17 == v22) {
                                        v10 = v14;
                                        goto continue_b52;
                                    }
                                    v17 = v22;
                                }
                                v19 = v19 - 1;
                            }
                            v23 = *(uint64_u *)&g_1476666c8;
                            do {
                                *(uint64_u *)local_68 = v23;
                                for (; v23 <= 4294967295; v23 = *(uint64_u *)local_68) {
                                    if ((uint8_t)sub_140006180(&g_1476666c8, 1, local_68) != 0) {
                                        v10 = v14;
                                        goto continue_b52;
                                    }
                                }
                                v24 = atomic_cas64((uint64_t)&g_1476666c8, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
                                v25 = v23 == v24;
                                v23 = v25 ? v23 : v24;
                            } while (*(uint64_u *)local_68 != (uint64_t)v23);
                            v10 = v14;
                        }
                    }
                }
                v8 = (struct s_145350030_32 *)(v7 + 76);
            }
            v26 = atomic_add32((uint64_t)&g_1476666b8, 0xffffffff);
            v27 = v26 - 1;
            if ((uint8_t)v27 != 0) {
                v8->f0x4_32 = *(uint32_u *)&g_14a9437ac;
                return v8->f0x0_8;
            }
            if ((v27 & 0xff0000) == 0) {
                if ((v27 & 0xff00) == 0) {
                    v8->f0x4_32 = *(uint32_u *)&g_14a9437ac;
                    return v8->f0x0_8;
                }
                v28 = *(uint32_u *)&g_1476666b8;
                for (;;) {
                    v29 = atomic_cas32((uint64_t)&g_1476666b8, v28, v28 & 0xffff00ff);
                    v30 = v28 == v29;
                    v31 = v30 ? (uint64_t)v28 : (uint64_t)v29;
                    if (v28 != v29) {
                        v28 = v31;
                    } else {
                        break;
                    }
                }
                v32 = (v31 >> 8) & 0xff;
                if (v32 == 0) {
                    v8->f0x4_32 = *(uint32_u *)&g_14a9437ac;
                    return v8->f0x0_8;
                }
                v33 = *(uint64_u *)&g_1476666c0;
                v34 = (uint64_t)v32 << 32;
                *(uint64_u *)local_68 = v33;
                for (;;) {
                    if (v33 < 0) {
                        if ((uint8_t)sub_1400062d0(&g_1476666c0, v32, local_68) != 0) break;
                        v33 = *(uint64_u *)local_68;
                    } else {
                        v35 = atomic_cas64((uint64_t)&g_1476666c0, (uint64_t)v33, v33 + v34);
                        v36 = v33 == v35;
                        v33 = v36 ? v33 : v35;
                        if (*(uint64_u *)local_68 == (uint64_t)v33) break;
                        *(uint64_u *)local_68 = v33;
                    }
                }
            } else {
                v37 = v27;
                do {
                    if (((uint32_t)v37 & 0xff0000) == 0) {
                        v8->f0x4_32 = *(uint32_u *)&g_14a9437ac;
                        return v8->f0x0_8;
                    }
                    v38 = atomic_cas32((uint64_t)&g_1476666b8, (uint32_t)v37, (uint32_t)(v37 - 0x10000));
                    v39 = (uint32_t)v37 == v38;
                    v40 = v39 ? (uint64_t)(uint32_t)v37 : (uint64_t)v38;
                    v41 = (uint32_t)v37 != v38;
                    if (v41) {
                        v37 = v40;
                    } else {
                        v42 = *(uint64_u *)&g_1476666c8;
                        for (;;) {
                            *(uint64_u *)local_68 = v42;
                            for (;;) {
                                if (v42 > -1) {
                                    v43 = atomic_cas64((uint64_t)&g_1476666c8, (uint64_t)v42, (uint64_t)(v42 + 4294967296));
                                    v44 = v42 == v43;
                                    v42 = v44 ? v42 : v43;
                                    if (*(uint64_u *)local_68 == (uint64_t)v42) goto break_b37;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(&g_1476666c8, 1, local_68) != 0) goto break_b37;
                                v42 = *(uint64_u *)local_68;
                            }
                        }
                    }
                break_b37:;
                } while (v41);
            }
            v8->f0x4_32 = *(uint32_u *)&g_14a9437ac;
            return v8->f0x0_8;
        }
        v45 = v3;
        v46 = atomic_cas32((uint64_t)&g_1476666b8, v3, v3 + 256);
        v47 = v3 == v46;
        if (v3 != v46) {
            v3 = v47 ? v45 : (uint64_t)v46;
            continue;
        }
        v48 = *(uint64_u *)&g_1476666c0;
        v49 = ((uint32_t)*(uint64_u *)&g_1476666c0 >> 7) & 0xffffff;
        v50 = v49;
        while (v50 != 0) {
            if (__builtin_expect(!!(v48 < 4294967296), 0)) {
                pause();
                v48 = *(uint64_u *)&g_1476666c0;
            } else {
                v51 = atomic_cas64((uint64_t)&g_1476666c0, (uint64_t)v48, (uint64_t)(v48 + -4294967296));
                v52 = v48 == v51;
                v53 = v52 ? v48 : v51;
                if (v48 == v53) {
                    v3 = v45;
                    goto continue_b2;
                }
                v48 = v53;
            }
            v50 = v50 - 1;
        }
        v54 = *(uint64_u *)&g_1476666c0;
        do {
            *(uint64_u *)local_68 = v54;
            for (; v54 <= 4294967295; v54 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180(&g_1476666c0, 1, local_68) != 0) {
                    v3 = v45;
                    goto continue_b2;
                }
            }
            v55 = atomic_cas64((uint64_t)&g_1476666c0, (uint64_t)v54, (uint64_t)(v54 + -4294967296));
            v56 = v54 == v55;
            v54 = v56 ? v54 : v55;
        } while (*(uint64_u *)local_68 != (uint64_t)v54);
        v3 = v45;
    }
}
