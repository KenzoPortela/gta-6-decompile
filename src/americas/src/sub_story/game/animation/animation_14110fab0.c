#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14110fab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/renderer/renderer_140ace2c0.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/camera/camera_140bc0170.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/animation/animation_14110f890.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/animation/animation_141b512c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143127240.h"
#include "americas/src/sub_story/game/script/script_144875090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451ea970.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/game/script/script_1453c6490.h"
#include "americas/src/sub_story/game/audio/audio_1453cee00.h"
#include "americas/src/sub_story/game/renderer/renderer_145479a00.h"
#include "americas/src/sub_story/game/animation/animation_1458359b0.h"
#include "americas/src/sub_story/game/animation/animation_145a84fd0.h"
#include "americas/src/sub_story/game/system/system_145b523f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e74180.h"
#include "americas/src/sub_story/game/vfx/vfx_145e741e0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e74340.h"

void sub_14110fab0(struct s_14110fab0_0 *a1)
{
    uint32_t v1, v3;
    struct s_14110fab0_32 *v2;
    void *v4, *v9;
    uint8_t v5;
    uint64_t v6, v7, v8;
    uint8_t local_90[16];
    uint8_t local_80[64];

    v1 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!(v1 - a1->f0xb04_32 <= 499), 1)) {
        return;
    }
    a1->f0xb04_32 = v1;
    v2 = (void *)a1 + 2432;
    *(ptr_u *)&local_90[8] = local_80;
    *(uint64_u *)local_90 = 2;
    if (__builtin_expect(!!((uint8_t)sub_141110510(a1->f0xbe0_32, local_90) != 0), 0)) {
        v3 = *(uint32_u *)&local_90[4];
        v4 = *(ptr_u *)&local_90[8];
        v5 = 1;
        if (v3 != 0) {
            v6 = (v3 < 2 ? v3 : 2) << 5;
            v7 = 0;
            do {
                v8 = sub_140bc0170(v2->f0x0_32);
                v9 = v4 + v7;
                if (v8 == sub_140bc0170(*(uint32_u *)v9)) {
                    if (v2->f0x8_64 == *(uint64_u *)(v9 + 8)) goto continue_b12;
                }
                v2->f0x20_32 = 0x7f7fffff;
                *(v256_u *)v2 = *(v256_u *)v9;
            continue_b12:
                v7 = v7 + 32;
                v2 = (void *)v2 + 40;
            } while (v6 != v7);
        }
    } else {
        sub_1453c6a70(v2);
        a1->f0x9a0_32 = 0x7f7fffff;
        a1->f0x9a4_8 = 0;
        sub_1453c6a70((void *)a1 + 2472);
        a1->f0x9c8_32 = 0x7f7fffff;
        a1->f0x9cc_8 = 0;
        v5 = 0;
        v4 = *(ptr_u *)&local_90[8];
    }
    a1->f0xb14_8 = v5;
    *(uint32_u *)&local_90[4] = 0;
    if (__builtin_expect(!!((void *)local_80 != v4 && v4 != NULL), 1)) {
        sub_144d9c130(v4);
    }
    return;
}

void sub_14110fc00(struct s_14110fc00_0 *a1)
{
    uint32_t v1, v6, v8, v9;
    uint64_t v2, v3, v15;
    void *v4, *v5, *v10, *v11, *v12, *v16, *v17, *v18;
    struct s_14110fc00_32 *v7;
    struct s_14110fc00_33 *v13;
    uint128_t v14;
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = a1->f0x9d4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 5;
    v3 = 0;
    v4 = (void *)a1 + 2520;
    do {
        v5 = (void *)a1 + v3;
        v6 = *(uint32_u *)(v5 + 2520);
        if (v6 != 0x1ffff) {
            v7 = *(ptr_u *)&g_14abbe2e8;
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) == 0) {
                if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                    v10 = (void *)v7->f0x0_64;
                    if (__builtin_expect(!!(v10 == NULL), 1)) {
                        if (*(uint32_u *)(v5 + 2536) == 0x1ffff) goto continue_b14;
                        v11 = v4 + 16;
                        sub_141110a40(v11);
                        goto continue_b14;
                    }
                    v12 = v10 + v8 * v7->f0x8_32;
                    if (sub_144e258f0(v12) != 0) {
                        *(uint8_t *)(v5 + 2545) = (uint8_t)sub_14110f890(v12);
                    }
                    v13 = (struct s_14110fc00_33 *)sub_14110fe00(v12);
                    if (v13 != NULL) {
                        __unknown("unlifted vcvtph2ps",   v13->f0xea_16,   &v14);
                        if (0.0f > as_f32((uint32_t)v14)) {
                            v14 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        *(uint8_t *)(v5 + 2544) = as_f32((uint32_t)v14) >= 0.85f;
                    }
                    v15 = sub_1451bf2c0(a1, 1, 0);
                    v16 = v5 + 2536;
                    if (*(uint32_u *)v16 == 0x1ffff) {
                        if ((uint8_t)v15 == 0 || *(uint8_t *)(v5 + 2545) != 0) goto continue_b14;
                        local_88 = *(uint128_t *)(v12 + 112);
                        sub_144dc3790(&local_88, local_78);
                        sub_141110bb0(v16, *(uint32_u *)(v5 + 2540), v12, local_78);
                        goto continue_b14;
                    }
                    v17 = v4 + 16;
                    if (*(uint8_t *)(v5 + 2545) != 0) {
                        sub_141110a40(v17);
                        goto continue_b14;
                    }
                    if ((uint8_t)v15 != 0 || *(uint8_t *)(v5 + 2544) != 1) goto continue_b14;
                    sub_141110a40(v17);
                    goto continue_b14;
                }
            }
        }
        v18 = v5 + 2536;
        if (*(uint32_u *)v18 == 0x1ffff) goto continue_b14;
        sub_141110a40(v18);
    continue_b14:
        v3 = v3 + 32;
        v4 = v4 + 32;
    } while (v2 != v3);
    return;
}

void *sub_14110fe00(void *a1)
{
    void *v1;
    uint64_t local_30;
    uint128_t local_28;
    uint128_t local_18;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        VCALL(a1, 15)(a1, &local_18);
        local_28 = local_18;
        sub_145335670(&local_28, &local_30);
        v1 = (void *)sub_140686700(local_30);
    }
    return v1;
}

int32_t sub_14110fe50(void *a1)
{
    uint64_t rsi;
    uint32_t v1, v4, v7, v8, v13, v20;
    int32_t v2;
    int64_t v3;
    uint64_t v5;
    struct s_14110fe50_32 *v6;
    void *v9, *v10, *v11, *v12;
    struct s_1451bf360_0 *v14;
    struct s_14110fe50_33 *v15;
    float v16, v17, v18;
    uint8_t v19;
    uint128_t v21, v22;
    struct s_140acef20_0 *v23;
    uint32_t local_94;
    uint32_t local_90;
    uint8_t local_8c[4];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = *(uint32_u *)(a1 + 2844) - 1;
    if (v2 < 0) {
        return v1;
    }
    v3 = (uint32_t)v2;
    for (;;) {
        v4 = *(uint32_u *)(a1 + (v3 << 2) + 2848);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b23;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_b23;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b23;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_b23;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b23;
        v10 = v9 + (uint32_t)v5 * v6->f0x8_32;
        v11 = v10 + 48;
        if (*(uint8_t *)v11 != 2) goto continue_b23;
        v12 = v10 + 156;
        v13 = *(uint32_u *)v12;
        v14 = (struct s_1451bf360_0 *)sub_144e24670(v13);
        if (v14 == NULL) goto continue_b23;
        v15 = (struct s_14110fe50_33 *)sub_144eb35a0(2, v13);
        if (v15 == NULL) goto continue_b23;
        if (v15->f0xec_16 == 0xffff) {
            v16 = 3.4028235e38f;
        } else {
            v17 = v15->f0x17c_f32;
            if (!(3.4028235e38f > v17) || v15->f0xec_32 != *(uint32_u *)(a1 + 3040)) {
                v16 = 3.4028235e38f;
            } else {
                v16 = f32_min_x86(3.4028235e38f, v17 + 0.8f);
            }
        }
        if (v15->f0x1bc_16 != 0xffff) {
            v18 = v15->f0x24c_f32;
            if (3.4028235e38f > v18 && v15->f0x1bc_32 == *(uint32_u *)(a1 + 3040)) {
                v16 = f32_min_x86(v16, v18 + 0.8f);
            }
        }
        if (v16 == 3.4028235e38f) goto continue_b23;
        sub_1451eb920(v10, &local_94, local_8c);
        if (0.0f > v16 || as_f32(local_94) > v16) {
            v19 = *(uint8_t *)v11;
            v20 = *(uint32_u *)v12;
            if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v19, v20, &local_90) == 0), 0)) {
                v21 = 0;
            } else {
                v21 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v19 << 3)) + 8) + ((uint64_t)local_90 << 4));
            }
            v22 = v_fmul32x4(v21, v21);
            if (!(0.010000001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))))) break;
            v23 = (struct s_140acef20_0 *)sub_144f855e0(v20);
            if (v23 == NULL) break;
            sub_140acef10(v23, 1);
            break;
        }
        if ((uint8_t)sub_1451bf360(v14) != 0) break;
    continue_b23:
        if (v3 <= 0) {
            return v1;
        }
        v3 = v3 - 1;
    }
    return 0;
}

void sub_1411100b0(void *a1)
{
    void *v1, *v2, *v4, *v9, *v11, *v30;
    uint8_t v3, v5, v7, v8, v31;
    uint64_t v6, v12, v36;
    uint32_t v10, v16;
    uint128_t v13, v15, v23, v24, v25, v26, v27, v29, v37, v38, v39;
    struct s_1411100b0_32 *v14;
    struct s_1411100b0_33 *v17;
    bool v18;
    float v19, v28, v32, v35;
    struct s_1411100b0_34 *v20;
    int32_t v21, v22;
    struct s_1411100b0_35 *v33;
    struct s_1411100b0_36 *v34;
    uint8_t local_11a;
    uint8_t local_119;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1 + 2432;
    v2 = a1 + 2834;
    *(uint8_t *)v2 = 0;
    v3 = *(uint8_t *)v2;
    v4 = a1 + 2837;
    *(uint8_t *)v4 = 0;
    local_119 = v3;
    v5 = v3 ^ 1;
    local_11a = v5;
    v6 = 0;
    v7 = v5;
    v8 = 1;
    for (;;) {
        v9 = v1 + v6 * 40;
        v10 = *(uint32_u *)v9;
        v11 = v9 + 8;
        v12 = *(uint64_u *)v11;
        if ((uint8_t)sub_143127270(v10, v12) == 0) {
            if (*(uint16_u *)(v9 + 24) != 0xffff) {
                *(uint8_t *)v2 = local_119;
            }
        } else {
            v13 = sub_1431272c0(v10, v12);
            v14 = (struct s_1411100b0_32 *)sub_143127750(v9, 1);
            if (((v14 != NULL) | v7) != 0) {
                if (v14 != NULL) {
                    v15 = *(uint128_u *)v14;
                    v16 = *(uint32_u *)v9;
                    v17 = (struct s_1411100b0_33 *)sub_140bc0170(v16);
                    v18 = v17 == NULL;
                    if (v18) {
                        v19 = 3.4028235e38f;
                    } else {
                        v20 = (struct s_1411100b0_34 *)sub_14522be80(v17->f0x9c_32);
                        if (v20 == NULL) {
                            v19 = 3.4028235e38f;
                        } else {
                            v21 = v20->f0x15f0_32;
                            if (v21 < 1) {
                                v19 = 3.4028235e38f;
                            } else {
                                v22 = (uint32_t)sub_145479a00(v20, v14->f0x14_32, v20->f0x15f4_32, (uint32_t)(v21 - 1));
                                if (v22 < 0) {
                                    local_f8 = v15;
                                    ((uint64_t (*)(FD_ANYARGS))sub_14000b050)(v20, &local_f8, 1,   &v23);
                                } else {
                                    ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(v20, insert128(__clobbered_xmm3, as_u32((float)v22), 0, 32), 1,   &v23);
                                }
                                v19 = as_f32((uint32_t)v23);
                            }
                        }
                    }
                    sub_141b512c0(v16, *(uint64_u *)v11, &local_108);
                    if (v19 != 3.4028235e38f) {
                        if (v19 != 0.0f) {
                            *(float_u *)(v9 + 32) = v19;
                            goto L_b25;
                        }
                    }
                    v24 = v_fsub32x4(v15, local_108);
                    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v28 = as_f32(rsqrtss((uint32_t)v27));
                    v29 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v27)), 0, 32) & insert128(v27, as_u32(f32_fma(f32_fma(-0.5f, v28 * v28 * as_f32((uint32_t)v27), 0.5f), v28, v28) * as_f32((uint32_t)v27)), 0, 32);
                    v30 = v9 + 32;
                    *(uint32_u *)v30 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(*(float_u *)v30 < as_f32((uint32_t)v29)), v29 ^ u128(0x8000000080000000, 0x8000000080000000), v29);
                L_b25:
                    v7 = local_11a;
                    v31 = (uint8_t)sub_143127730(v9);
                    *(uint8_t *)v4 = *(uint8_t *)v4 | v31;
                    v32 = *(float_u *)(v9 + 32);
                    if (v31 == 0 && v32 > 25.0f) {
                        if (!v18) {
                            v33 = (struct s_1411100b0_35 *)sub_144fe39f0(v17->f0x9c_32);
                            if (v33 != NULL) {
                                v34 = (struct s_1411100b0_36 *)sub_144eb7510(v33->f0x78_64, 517);
                                if (v34 != NULL) {
                                    if ((uint32_t)(((int32_t)(v34->f0xd0_32 << 7) >> 25) - 5) < 3) {
                                        *(uint8_t *)(v9 + 36) = 1;
                                        goto continue_b36;
                                    }
                                    if (v34->f0x554_32 == 3) {
                                        *(uint8_t *)(v9 + 36) = 1;
                                        goto continue_b36;
                                    }
                                    if (1e-6f >= as_f32((uint32_t)v13)) {
                                        *(uint8_t *)(v9 + 36) = 1;
                                        goto continue_b36;
                                    }
                                    if ((v34->f0x544_32 & 0x100000) == 0) goto L_141110433;
                                    *(uint8_t *)(v9 + 36) = 1;
                                    goto continue_b36;
                                }
                            }
                        }
                        if (__builtin_expect(!!(1e-6f >= as_f32((uint32_t)v13)), 0)) {
                            *(uint8_t *)(v9 + 36) = 1;
                            goto continue_b36;
                        }
                    }
                L_141110433:
                    v35 = f32_fma(as_f32((uint32_t)v13), 0.05f, -0.5f);
                    if (!(as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v35 < 0.0f), 0, 32), u128(0x4348000043480000, 0x4348000043480000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v35), 50.0f, 200.0f)), 0, 32))) >= as_f32((uint32_t)((uint128_t)as_u32(v32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b36;
                    *(uint8_t *)v2 = 1;
                    goto continue_b36;
                }
            } else if ((uint32_t)sub_1431277e0(*(uint32_u *)(v9 + 28)) <= 1999) {
                *(uint8_t *)v2 = 1;
                goto continue_b36;
            }
            v36 = sub_143127750(v9, 0);
            if (v36 == 0) goto continue_b36;
            if ((uint8_t)sub_143127730(v9) != 0) {
                *(uint8_t *)v2 = 1;
            } else {
                sub_1431273c0(*(uint32_u *)v9, *(uint64_u *)v11, &local_118);
                v37 = v_fsub32x4(local_118, *(uint128_u *)v36);
                v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                if (400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)))) {
                    *(uint8_t *)v2 = 1;
                }
            }
        }
    continue_b36:
        if ((v8 & 1) != 0) {
            v6 = 1;
            v8 = 0;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_141110510(uint32_t a1, struct s_141110510_1 *a2)
{
    uint32_t v1, v2, v4, v5, v7, v8, v9, v10, v12, v13, v16, v18, v19, v21, v26, v28, v30, v32, v34;
    bool v3, v23, v31, v36, v40;
    void *v6, *v14, *v17, *v20, *v27;
    uint128_t v11, v15;
    uint64_t v22, v24, v25, v29;
    int64_t v33, v35, v37, v38, v39;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14a4aca90;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a4aca90, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14a4acad0;
            if (v4 == 0) {
                v5 = 0xffffffff;
                v6 = *(ptr_u *)&g_14a4acad8;
            } else {
                v6 = *(ptr_u *)&g_14a4acad8;
                if ((uint16_t)a1 == 0xffff) {
                    v5 = 0xffffffff;
                } else {
                    v7 = v4 - 1;
                    v8 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
                    v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
                    v10 = (v9 >> 16) ^ v9;
                    v11 = (uint8_t)v10 & 0x7f;
                    v12 = v10 >> 7;
                    for (;;) {
                        v13 = v12 & v7;
                        v14 = v6 + (uint64_t)v13 * 1552;
                        v15 = *(uint128_t *)v14;
                        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v16 != 0) {
                            v17 = v14 + 16;
                            v18 = (uint16_t)v16;
                            for (;;) {
                                v19 = ctz32(v18);
                                v20 = v17 + v19 * 96;
                                if (*(uint16_u *)v20 != 0xffff && *(uint32_u *)v20 == a1) {
                                    v5 = v19 | (v13 << 4);
                                    goto break_b28;
                                }
                                v21 = (v18 - 1) & v18;
                                if (v21 == 0) break;
                                v18 = v21;
                            }
                        }
                        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                            v5 = 0xffffffff;
                            break;
                        }
                        v12 = v13 + 1;
                    }
                }
            }
        break_b28:
            v22 = (v5 & 0xf) * 96 + ((uint64_t)(v5 >> 4) * 1552 + (uint64_t)v6);
            v23 = v5 != -1;
            v24 = v23 ? v22 + 16 : 0;
            if (v5 == -1) {
                v25 = (uint64_t)&g_14a4aca98;
            } else if (v24 + 8 == (uint64_t)a2) {
                v25 = (uint64_t)&g_14a4aca98;
            } else {
                a2->f0x4_32 = 0;
                v26 = *(uint32_u *)(v22 + 28);
                if (__builtin_expect(!!(v26 != 0), 0)) {
                    v27 = *(ptr_u *)(v22 + 32);
                    v25 = (uint64_t)v26 << 5;
                    sub_145a85310(a2, v26);
                    memcpy(a2->f0x8_64, v27, v25);
                    a2->f0x4_32 = v26;
                } else {
                    v25 = (uint64_t)&g_14a4aca98;
                }
            }
            v28 = (v25 & 0xffffffffffffff00) | (uint8_t)v23;
            sub_140323580(&g_14a4aca90);
            return v28;
        }
        v29 = v1;
        v30 = atomic_cas32((uint64_t)&g_14a4aca90, v1, v1 + 256);
        v31 = v1 == v30;
        if (__builtin_expect(!!(v1 != v30), 0)) {
            v1 = v31 ? v29 : (uint64_t)v30;
            continue;
        }
        v32 = ((uint32_t)*(uint64_u *)&g_14a4aca98 >> 7) & 0xffffff;
        v33 = *(uint64_u *)&g_14a4aca98;
        v34 = v32;
        while (v34 != 0) {
            if (__builtin_expect(!!(v33 < 4294967296), 0)) {
                pause();
                v33 = *(uint64_u *)&g_14a4aca98;
            } else {
                v35 = atomic_cas64((uint64_t)&g_14a4aca98, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
                v36 = v33 == v35;
                v37 = v36 ? v33 : v35;
                if (v33 == v37) goto L_b16;
                v33 = v37;
            }
            v34 = v34 - 1;
        }
        v38 = *(uint64_u *)&g_14a4aca98;
        do {
            local_48 = v38;
            for (; v38 <= 4294967295; v38 = local_48) {
                if ((uint8_t)sub_140006180(&g_14a4aca98, 1, &local_48) != 0) goto L_b16;
            }
            v39 = atomic_cas64((uint64_t)&g_14a4aca98, (uint64_t)v38, (uint64_t)(v38 + -4294967296));
            v40 = v38 == v39;
            v38 = v40 ? v38 : v39;
        } while (local_48 != (uint64_t)v38);
    L_b16:
        v1 = v29;
    }
}

void sub_141110780(struct s_141110780_0 *a1)
{
    int32_t v1, v11;
    void *v2, *v3;
    uint64_t v4, v12, v23;
    uint32_t v5, v7, v8, v9, v10, v14, v16, v19, v20, v21, v22;
    struct s_141110780_32 *v6;
    uint64_t v13, v15, v17;
    struct s_141110780_33 *v18;
    uint128_t v24;
    uint8_t local_98[96];

    v1 = a1->f0x9d4_32 - 1;
    if (v1 >= 0) {
        v2 = (void *)a1 + 2520;
        v3 = (void *)a1 + ((uint64_t)(uint32_t)v1 << 5) + 2520;
        v4 = (uint64_t)(uint32_t)v1 + 1;
        for (;;) {
            v5 = *(uint32_u *)v3;
            if (v5 != 0x1ffff) {
                v6 = *(ptr_u *)&g_14abbe2e8;
                v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
                if ((~v7 & v6->f0x30_32) == 0) {
                    if ((v7 & 0x7fe0000) == (v5 & 0xfffe0000) && v6->f0x0_64 != 0) goto continue_b6;
                }
            }
            v8 = a1->f0x9d4_32;
            v9 = v8 - 1;
            if ((uint32_t)v4 != v8) {
                *(v256_u *)v3 = *(v256_u *)(v2 + ((uint64_t)v9 << 5));
            }
            a1->f0x9d4_32 = v9;
            sub_141110a20(v2 + ((uint64_t)v9 << 5));
        continue_b6:
            if (v4 > 1) {
                v3 = v3 - 32;
                v4 = v4 - 1;
            } else {
                break;
            }
        }
    }
    v10 = a1->f0xadc_32;
    v11 = v10 - 1;
    if (__builtin_expect(!!(v11 > -1), 0)) {
        v12 = (uint32_t)v11;
        v13 = v10;
        v14 = v10;
        for (;;) {
            v15 = (uint64_t)a1 + (v12 << 2) + 2784;
            v16 = *(uint32_u *)v15;
            v17 = (uint64_t)v16 & 0x1ffff;
            if (v17 != 0x1ffff) {
                v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3));
                if (v18 != NULL) {
                    v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                    if (__builtin_expect(!!(((v19 >> 17) & 0x3ff) == v16 >> 22 && (v20 = v18->f0x30_32, (v19 & v20) == v20) && v18->f0x0_64 != 0), 0)) {
                        v21 = v13;
                        goto L_b21;
                    }
                }
            }
            v22 = v13 - 1;
            if (__builtin_expect(!!(v14 != (uint32_t)v13), 0)) {
                *(uint32_u *)v15 = *(uint32_u *)((void *)a1 + ((uint64_t)v22 << 2) + 2784);
            }
            a1->f0xadc_32 = v22;
            v21 = v22;
        L_b21:
            v23 = v12 - 1;
            v14 = v14 - 1;
            if (v12 < 1) break;
            v12 = v23;
            v13 = v21;
        }
    } else {
        v21 = v10;
    }
    v24 = v_shuffle32x4(*(uint128_t *)((void *)a1 + 3072), 0x42480000, 0, 1, 2, 4);
    *(uint128_t *)local_98 = v_fadd32x4(v24, u128(0xc2480000c2480000, 0xc2480000c2480000));
    *(uint128_t *)&local_98[16] = v_fadd32x4(v24, u128(0x4248000042480000, 0x4248000042480000));
    *(uint128_t *)&local_98[32] = v24;
    *(uint64_u *)&local_98[80] = 0;
    *(uint64_u *)&local_98[88] = 0x100000000;
    if (a1->f0x9d4_32 != a1->f0x9d0_32) {
        sub_140637630(local_98, sub_1411cd990, a1, 16, &g_14aad4060, 1, 1, 0, 2);
        v21 = a1->f0xadc_32;
    }
    if (v21 != a1->f0xad8_32) {
        sub_140637630(local_98, sub_145b523f0, a1, 16, &g_148ef7c40, 1, 1, 0, 2);
    }
    return;
}

void sub_141110a20(struct s_141110a20_0 *a1)
{
    if (a1->f0x10_32 != 0x1ffff) {
        sub_141110a40((void *)a1 + 16); return;
    }
    return;
}

void sub_141110a40(void *a1)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v14;
    bool v3, v11, v16, v20;
    struct s_141110a40_32 *v5;
    void *v8;
    uint64_t v9;
    int64_t v13, v15, v17, v18, v19;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_149e71c70;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e71c70, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)a1;
            if (v4 == 0x1ffff) {
                sub_140465670(&g_149e71c70); return;
            }
            v5 = *(ptr_u *)&g_149e71c88;
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) == 0) {
                if (__builtin_expect(!!((v7 & 0x7fe0000) == (v4 & 0xfffe0000)), 0)) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        sub_1458359b0(v8 + v6 * v5->f0x8_32);
                        *(uint32_u *)a1 = 0x1ffff;
                    }
                }
            }
            sub_140465670(&g_149e71c70); return;
        }
        v9 = v1;
        v10 = atomic_cas32((uint64_t)&g_149e71c70, v1, v1 + 0x10000);
        v11 = v1 == v10;
        if (v1 != v10) {
            v1 = v11 ? v9 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)*(uint64_u *)&g_149e71c80 >> 7) & 0xffffff;
        if (v12 != 0) {
            v13 = *(uint64_u *)&g_149e71c80;
            v14 = v12;
            for (;;) {
                if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                    pause();
                    v13 = *(uint64_u *)&g_149e71c80;
                } else {
                    v15 = atomic_cas64((uint64_t)&g_149e71c80, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v16 = v13 == v15;
                    v17 = v16 ? v13 : v15;
                    if (v13 == v17) goto L_b17;
                    v13 = v17;
                }
                if (v14 == 1) break;
                v14 = v14 - 1;
            }
        }
        v18 = *(uint64_u *)&g_149e71c80;
        do {
            local_38 = v18;
            for (; v18 <= 4294967295; v18 = local_38) {
                if ((uint8_t)sub_140006180(&g_149e71c80, 1, &local_38) != 0) goto L_b17;
            }
            v19 = atomic_cas64((uint64_t)&g_149e71c80, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
            v20 = v18 == v19;
            v18 = v20 ? v18 : v19;
        } while (local_38 != (uint64_t)v18);
    L_b17:
        v1 = v9;
    }
}

void sub_141110bb0(void *a1, uint32_t a2, struct s_145e741e0_3 *a3, void *a4)
{
    uint32_t v1, v2, v3, v5, v7, v8, v16, v19, v21, v24, v26, v28, v30;
    bool v4, v15, v27, v32, v36;
    struct s_141110bb0_33 *v6;
    void *v9, *v18, *v22;
    struct s_145e74180_0 *v10;
    uint64_t v11, v12, v13, v14, v17, v20, v25;
    struct s_141110bb0_34 *v23;
    int64_t v29, v31, v33, v34, v35;
    uint8_t local_78[8];
    uint8_t local_70[16];
    uint64_t local_60;
    uint128_t local_58;

    if (a2 == 0) {
        return;
    }
    local_60 = 0xffffffffffffffff;
    v1 = *(uint32_u *)(sub_144ddb100(1) + 172);
    sub_1453cee00(local_78, a2, v1);
    *(uint64_u *)local_70 = (uint64_t)*(uint32_u *)local_78 | 0xffffffff00000000;
    *(uint64_u *)&local_70[8] = 0xffffffff958b3363;
    sub_1413280b0(local_70);
    sub_145213ee0(&local_60, local_78);
    if (*(uint32_u *)local_78 - 1 > 0xfffffffc) {
        return;
    }
    v2 = *(uint32_u *)&g_149e71c70;
    for (;;) {
        if (__builtin_expect(!!((v2 & 0x10000ff) == 0), 1)) {
            v3 = atomic_cas32((uint64_t)&g_149e71c70, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (__builtin_expect(!!(v2 != v3), 0)) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)a1;
            v6 = *(ptr_u *)&g_149e71c88;
            if (v5 != 0x1ffff) {
                v7 = v5 & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                if ((~v8 & v6->f0x30_32) == 0) {
                    if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                        v9 = (void *)v6->f0x0_64;
                        if (__builtin_expect(!!(v9 != NULL), 0)) {
                            v10 = v9 + v7 * v6->f0x8_32;
                            goto L_b35;
                        }
                    }
                }
            }
            v11 = v6->f0x20_64;
            for (;;) {
                if ((uint32_t)v11 == 0x1fffe) {
                    sub_140465670(&g_149e71c70);
                    return;
                }
                v12 = (uint64_t)(uint32_t)v11 << 2;
                v13 = (*(uint32_u *)(v6->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
                v14 = atomic_cas64((uint64_t)&v6->f0x20_64, v11, v13);
                v15 = v11 == v14;
                if (v11 != v14) {
                    v11 = v15 ? v11 : v14;
                } else {
                    break;
                }
            }
            v16 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v17 = v6->f0x28_64 + v12;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v6->f0x30_32;
            v18 = (void *)v6->f0x0_64;
            v10 = v18 + v6->f0x8_32 * (uint32_t)v11;
            if (v18 == NULL || v6->f0x18_64 == 0) {
                if (v18 == NULL) {
                    sub_140465670(&g_149e71c70);
                    return;
                }
            } else {
                sub_14004c030(v6, v10);
            }
            sub_145e74180(v10);
            v19 = *(uint32_u *)&g_149e71c64;
            if (v19 != *(uint32_u *)&g_149e71c60) {
                v20 = v19;
            } else {
                v21 = v19 >> 1;
                ((void (*)(FD_ANYARGS))sub_145e74340)((v19 > 1 ? v21 : 1) + v19, (uint8_t)v21);
                v20 = *(uint32_u *)&g_149e71c64;
            }
            v22 = *(ptr_u *)&g_149e71c68;
            *(uint32_u *)&g_149e71c64 = v20 + 1;
            *(ptr_u *)(v22 + ((uint64_t)(uint32_t)v20 << 3)) = v10;
        L_b35:
            local_58 = *(uint128_t *)a4;
            sub_145e741e0(v10, 0xffffffff, local_70, a3, &local_58, 0);
            v23 = *(ptr_u *)&g_149e71c88;
            v24 = (uint32_t)(((uint64_t)v10 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
            *(uint32_u *)a1 = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
            sub_140465670(&g_149e71c70);
            return;
        }
        v25 = v2;
        v26 = atomic_cas32((uint64_t)&g_149e71c70, v2, v2 + 0x10000);
        v27 = v2 == v26;
        if (v2 != v26) {
            v2 = v27 ? v25 : (uint64_t)v26;
            continue;
        }
        v28 = ((uint32_t)*(uint64_u *)&g_149e71c80 >> 7) & 0xffffff;
        if (v28 != 0) {
            v29 = *(uint64_u *)&g_149e71c80;
            v30 = v28;
            for (;;) {
                if (__builtin_expect(!!(v29 < 4294967296), 0)) {
                    pause();
                    v29 = *(uint64_u *)&g_149e71c80;
                } else {
                    v31 = atomic_cas64((uint64_t)&g_149e71c80, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                    v32 = v29 == v31;
                    v33 = v32 ? v29 : v31;
                    if (v29 == v33) goto L_b19;
                    v29 = v33;
                }
                if (v30 == 1) break;
                v30 = v30 - 1;
            }
        }
        v34 = *(uint64_u *)&g_149e71c80;
        do {
            *(uint64_u *)local_78 = v34;
            for (; v34 <= 4294967295; v34 = *(uint64_u *)local_78) {
                if ((uint8_t)sub_140006180(&g_149e71c80, 1, local_78) != 0) goto L_b19;
            }
            v35 = atomic_cas64((uint64_t)&g_149e71c80, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
            v36 = v34 == v35;
            v34 = v36 ? v34 : v35;
        } while (*(uint64_u *)local_78 != (uint64_t)v34);
    L_b19:
        v2 = v25;
    }
}
