#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411d4d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/control/control_14001a4e0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/network/network_14068da70.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ace2c0.h"
#include "americas/src/sub_story/game/camera/camera_140f09090.h"
#include "americas/src/sub_story/game/animation/animation_140fa3070.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f5fd0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/scene/scene_145b4b7f0.h"

void sub_1411d4d40(void)
{
    sub_1411d5020();
    sub_1411d4d60(1);
    sub_1411d5320(); return;
}

void sub_1411d4d60(uint8_t a1)
{
    uint32_t v1, v6, v9, v23;
    int32_t v2;
    int8_t v3;
    int64_t v4, v14, v18, v27, v29;
    uint64_t v5, v10, v11, v12, v13, v15, v19, v20, v21, v22, v26, v28;
    struct s_1411d4d60_32 *v7;
    void *v8;
    v256_t v16, v17;
    struct s_1411d4d60_33 *v24;
    struct s_1411d4d60_34 *v25;
    uint8_t local_e8[36];
    uint32_t local_c4;
    uint8_t local_c0[40];

    v1 = *(uint32_u *)&g_147f56e64;
    *(uint64_u *)&local_c0[32] = 20;
    v2 = v1 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = a1 ^ 1;
    v4 = (uint32_t)v2;
    for (;;) {
        v5 = v4 * 14576;
        v6 = *(uint32_u *)(g_147f56e74 + v5);
        v7 = (struct s_1411d4d60_32 *)sub_144f1f810(v6);
        if (__builtin_expect(!!(v7 != NULL), 1)) {
            v8 = (void *)v7->f0x18_64;
            if (__builtin_expect(!!(((v8 == NULL) | v3) == 0), 1)) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 8))(v8, &g_148001c60)   != 0) goto continue_b13;
            }
        }
        v9 = *(uint32_u *)&local_c0[36];
        v10 = (uint64_t)v9 << 2;
        if (v9 != 0) {
            v11 = 0;
            do {
                if (*(uint32_u *)(local_e8 + v11 + 80) == v6) goto L_b10;
                v11 = v11 + 4;
            } while (v10 != v11);
        }
        *(uint32_u *)&local_c0[36] = v9 + 1;
        *(uint32_u *)(local_e8 + v10 + 80) = v6;
    L_b10:
        v12 = v5 + (uint64_t)g_147f56e70;
        *(uint128_t *)(g_147f56e90 + v5) = 0;
        v13 = v5 + (uint64_t)g_147f5a710;
        *(uint32_u *)v13 = 0;
        *(uint128_t *)v12 = 0;
        *(uint32_u *)(g_147f56ea4 + v5) = 0xbf800000;
        *(uint16_u *)(g_147f56ea8 + v5) = 0;
        *(uint32_u *)(g_147f56e80 + v5) = 0xffffffff;
        v14 = *(uint32_u *)&g_147f56e64 - 1;
        if (__builtin_expect(!!(v4 != v14), 0)) {
            v15 = v14 * 14576;
            v16 = *(v256_u *)(g_147f56e70 + v15);
            *(v256_u *)(g_147f56e8a + v5) = *(v256_u *)(g_147f56e8a + v15);
            *(v256_u *)v12 = v16;
            sub_145b4b7f0(g_147f56eb0 + v5, g_147f56eb0 + v15);
            *(uint64_u *)v13 = *(uint64_u *)(g_147f5a710 + v15);
            *(uint64_u *)(g_147f5a758 + v5) = *(uint64_u *)(g_147f5a758 + v15);
            v17 = *(v256_u *)(g_147f5a718 + v15);
            *(v256_u *)(g_147f5a738 + v5) = *(v256_u *)(g_147f5a738 + v15);
            *(v256_u *)(g_147f5a718 + v5) = v17;
            v18 = *(uint32_u *)&g_147f56e64 - 1;
            v14 = v18;
        } else {
            v18 = v4;
        }
        v19 = v18 * 14576;
        *(uint32_u *)&g_147f56e64 = v14;
        *(uint32_u *)(g_147f56eb4 + v19) = 0;
        v20 = v19 + (uint64_t)g_147f56ec0;
        v21 = *(uint64_u *)v20;
        if (__builtin_expect(!!(v19 + (uint64_t)&g_147f56ed0 != v21 && v21 != 0), 0)) {
            sub_144d9c130(v21);
        }
        *(uint32_u *)(g_147f56eb0 + v19) = 300;
        *(uint64_u *)v20 = 0;
    continue_b13:
        if (v4 > 0) {
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    if (*(uint32_u *)&local_c0[36] == 0) {
        return;
    }
    v22 = 0;
    do {
        v23 = *(uint32_u *)(local_e8 + (v22 << 2) + 80);
        v24 = (struct s_1411d4d60_33 *)sub_144f1f810(v23);
        if (v24 == NULL) goto continue_b25;
        v25 = (struct s_1411d4d60_34 *)sub_144f93d60(v24->f0x24_32, v24->f0x28_64, 142);
        if (v25 == NULL) goto continue_b25;
        v26 = v25->f0x10_16;
        v27 = v26 + 1;
        v28 = v26 * 72 - 48;
        for (;;) {
            v29 = v27 - 1;
            if (v27 < 2) break;
            if ((*(uint8_t *)(v25->f0x8_64 + v28) & 4) != 0) {
                *(ptr_u *)local_c0 = &local_c4;
                *(ptr_u *)&local_c0[8] = (void *)sub_143111b20;
                *(ptr_u *)&local_c0[16] = (void *)sub_1413b41f0;
                local_c4 = v23;
                *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_c0);
                break;
            }
            v27 = v29;
            v28 = v28 - 72;
        }
    continue_b25:
        v22 = v22 + 1;
    } while (v22 < *(uint32_u *)&local_c0[36]);
    return;
}

void sub_1411d5020(void)
{
    uint128_t v1, v2, v3, v4;
    uint64_t v5, v8, v10, v11, v14, v15, v18, v21, v22, v28, v29, v31;
    uint32_t v6, v17, v19, v20, v30;
    void *v7, *v9, *v12, *v13, *v16, *v27;
    struct s_1411d5020_35 *v23;
    struct s_1411d5020_36 *v24;
    struct s_1411d5020_37 *v25;
    uint16_t v26;
    uint8_t local_3e0[24];
    uint8_t local_3c8[384];
    uint8_t local_248[104];

    v1 = v_fsub32x4(*(uint128_t *)&g_148001c60, *(uint128_u *)&g_14a15dff0);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (__builtin_expect(!!(25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))), 1)) {
        return;
    }
    v4 = *(uint128_t *)&g_14a15dff0;
    *(ptr_u *)&local_3e0[16] = local_3c8;
    *(uint64_u *)&local_3e0[8] = 48;
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(ptr_u *)local_3e0 = (void *)&g_1463cd770;
    *(uint128_t *)&local_248[32] = v4;
    *(uint128_t *)&g_148001c60 = v4;
    *(uint64_u *)&local_248[48] = 0;
    *(uint8_t *)&local_248[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)&g_14ab774c0;
    *(uint32_u *)&local_248[88] = 109;
    *(uint128_u *)&local_248[72] = 0;
    *(uint128_u *)&local_248[60] = 0;
    *(uint32_u *)&local_248[80] = 1;
    *(uint32_u *)&local_248[92] = 2;
    *(uint64_u *)&local_248[96] = v5;
    sub_145024b40(local_248, local_3e0);
    v6 = *(uint32_u *)&local_3e0[12];
    if (__builtin_expect(!!(v6 != 1), 0)) {
        if (v6 == 0) goto L_b17;
        v7 = *(ptr_u *)&local_3e0[16];
        v8 = (uint64_t)v6 << 3;
        v9 = v7 + v8;
        v10 = 8;
        for (;;) {
            if (v8 == v10) {
                v11 = v6;
                break;
            }
            v12 = v7 + v10;
            v13 = v12 - 8;
            v14 = *(uint64_u *)v13;
            v10 = v10 + 8;
            if (v14 == *(uint64_u *)v12) {
                if ((uint64_t)v12 + 8 != (uint64_t)v9) {
                    do {
                        v15 = *(uint64_u *)(v7 + v10);
                        if (v14 != v15) {
                            v13 = v13 + 8;
                            *(uint64_u *)v13 = v15;
                        }
                        v10 = v10 + 8;
                        v14 = v15;
                    } while (v8 != v10);
                    v7 = *(ptr_u *)&local_3e0[16];
                }
                v16 = v13 + 8;
                if (__builtin_expect(!!(v16 == v9), 1)) {
                    v11 = v6;
                    break;
                }
                memmove(v16, v9, v7 + v8 - (uint64_t)v9);
                v17 = *(uint32_u *)&local_3e0[12] - (uint32_t)(((uint64_t)v9 - (uint64_t)v16) >> 3);
                *(uint32_u *)&local_3e0[12] = v17;
                v7 = *(ptr_u *)&local_3e0[16];
                v11 = v17;
                break;
            }
        }
        sub_1411d5740(v7, v7 + (v11 << 3), v11);
        if (*(uint32_u *)&local_3e0[12] == 0) goto L_b17;
    }
    v18 = 0;
    do {
        v19 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_3e0[16] + (v18 << 3)) + 20);
        v20 = *(uint32_u *)&g_148001b94;
        if (v20 != 0) {
            v21 = (uint64_t)v20 << 2;
            v22 = 0;
            for (;;) {
                if (*(uint32_u *)(g_148001b98 + v22) == v19) goto continue_b16;
                v22 = v22 + 4;
                if (v21 == v22) break;
            }
        }
        v23 = (struct s_1411d5020_35 *)sub_144f1f810(v19);
        if (v23 == NULL) goto continue_b16;
        v24 = (struct s_1411d5020_36 *)sub_144f93d60(v23->f0x24_32, v23->f0x28_64, 160);
        if (v24 == NULL) goto continue_b16;
        if (v24->f0x10_16 == 0) goto continue_b16;
        if (*(uint32_u *)&g_148001b94 == *(uint32_u *)&g_148001b90) break;
        v25 = (struct s_1411d5020_37 *)sub_144f93d60(v23->f0x24_32, v23->f0x28_64, 142);
        if (v25 != NULL) {
            v26 = v25->f0x10_16;
            if (v26 != 0) {
                v27 = (void *)v25->f0x8_64;
                v28 = (uint64_t)((uint32_t)v26 << 3) * 9;
                v29 = 0;
                for (;;) {
                    if ((*(uint8_t *)(v27 + v29 + 24) & 4) != 0) goto continue_b16;
                    v29 = v29 + 72;
                    if (v28 == v29) break;
                }
            }
        }
        v30 = *(uint32_u *)&g_148001b94;
        *(uint32_u *)&g_148001b94 = v30 + 1;
        *(uint32_u *)(g_148001b98 + ((uint64_t)v30 << 2)) = v19;
    continue_b16:
        v18 = v18 + 1;
    } while (v18 < *(uint32_u *)&local_3e0[12]);
L_b17:
    *(uint32_u *)&local_3e0[12] = 0;
    v31 = *(uint64_u *)&local_3e0[16];
    if (__builtin_expect(!!((uint64_t)local_3c8 != v31 && v31 != 0), 1)) {
        sub_144d9c130(v31);
    }
    return;
}

void sub_1411d5320(void)
{
    uint32_t v1;
    int64_t v2;
    void *v3, *v9, *v10, *v11, *v18, *v38;
    uint64_t v4, v22;
    uint32_t v5, v7, v8, v12, v17, v21, v23, v26, v37, v41, v42;
    struct s_1411d5320_33 *v6;
    struct s_1411d5320_34 *v13;
    bool v14;
    struct s_1411d5320_35 *v15;
    struct s_1411d5320_36 *v16;
    float v19, v24, v25;
    struct s_1411d5320_38 *v20;
    uint128_t v27, v28, v29;
    struct s_1411d5320_42 *v30;
    struct s_1411d5320_40 *v31;
    struct s_1411d5320_41 *v32, *v34, *v35, *v36;
    uint8_t v33, v39, v40;
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = *(uint32_u *)&g_148001b74 - 1;
    if (__builtin_expect(!!(v1 < 0), 1)) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v3 = *(ptr_u *)&g_148001b78;
        v4 = (uint64_t)v3 + (v2 << 2) - 4;
        v5 = *(uint32_u *)v4;
        if (__builtin_expect(!!(v5 != 0x1ffff), 1)) {
            v6 = *(ptr_u *)&g_14abbe8c8;
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) == 0) {
                if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 != NULL) {
                        v10 = v9 + v7 * v6->f0x8_32;
                        v11 = v10 + 156;
                        v12 = *(uint32_u *)v11;
                        v13 = (struct s_1411d5320_34 *)sub_144f855e0(v12);
                        v14 = v13 == NULL;
                        if (v14 || v13->f0x1e0_8 == 8) {
                            v15 = (struct s_1411d5320_35 *)sub_144db6340(v12);
                            if (v15 != NULL) {
                                if ((uint32_t)sub_144dc06c0(v15->f0x6a8_32) < 2501) goto continue_b29;
                            }
                            v16 = *(ptr_u *)(v10 + 32);
                            if (v16 == NULL) {
                                v17 = v12;
                            } else {
                                v18 = (void *)*(uint64_t __seg_gs *)0x58;
                                v19 = v16->f0x3c_f32;
                                v20 = *(ptr_u *)v18;
                                if (*(uint8_t *)(*(uint64_u *)(v18 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v21 = v20->f0x12d8_32;
                                if (((uint8_t)v21 & 6) != 0) {
                                    v22 = 256;
                                } else {
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                        v23 = v20->f0x12d8_32;
                                    } else {
                                        v23 = v21;
                                    }
                                    v22 = (uint64_t)((v23 & 0x20) >> 5 << 7) + 128;
                                }
                                v24 = v19 * *(float_u *)(g_14a15e080 + v22);
                                local_88 = *(uint128_t *)(v10 + 112);
                                v25 = v24 * v24;
                                sub_144dc3790(&local_88, local_78);
                                v26 = *(uint32_u *)v11;
                                v27 = v_fsub32x4(*(uint128_t *)local_78, *(uint128_u *)&g_149df7320);
                                v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) >= v25) {
                                    v30 = (struct s_1411d5320_42 *)sub_144edc640(v26);
                                    if (v30 == NULL) {
                                        v17 = v26;
                                    } else {
                                        if ((uint32_t)sub_144dc06c0(v30->f0x20_32) >= 0x61a8) {
                                            sub_1409ea7e0(v10, 0);
                                            goto continue_b29;
                                        }
                                        v17 = v26;
                                    }
                                } else {
                                    v17 = v26;
                                }
                            }
                            v31 = (struct s_1411d5320_40 *)sub_144e24670(v17);
                            if (v31 == NULL) {
                                v32 = (struct s_1411d5320_41 *)sub_144eb3750(v17);
                                v33 = 1;
                                if (v32 == NULL) {
                                    v32 = (struct s_1411d5320_41 *)sub_144eb3780(v17);
                                    if (v32 != NULL) {
                                        v34 = (struct s_1411d5320_41 *)sub_14503f360((void *)v32 + 64);
                                        if (v34 == NULL) {
                                            v32 = v34;
                                        } else {
                                            v32 = (struct s_1411d5320_41 *)sub_14145e720(v34, v10);
                                            if ((uint8_t)(uint64_t)v32 != 0) {
                                                v32 = (struct s_1411d5320_41 *)sub_145430e70(v34->f0x9c_32, 130);
                                                v33 = (uint8_t)(uint64_t)v32 ^ 1;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v32 = (struct s_1411d5320_41 *)sub_144f85630(v17);
                                v33 = 1;
                                if (__builtin_expect(!!(v32 != NULL), 0)) {
                                    v35 = (struct s_1411d5320_41 *)sub_144eb5740(v32->f0x0_16, v32->f0x8_16);
                                    if ((uint8_t)(uint64_t)v35 == 0) {
                                        v32 = v35;
                                    } else {
                                        v36 = (struct s_1411d5320_41 *)sub_145229d80(v32);
                                        if (v36 == NULL) {
                                            v32 = v36;
                                        } else {
                                            v32 = (struct s_1411d5320_41 *)sub_1451ba5a0(v32);
                                            if (v32 != NULL) {
                                                v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                                if (v32->f0x8_8 == 0) {
                                                    ((void (*)(FD_ANYARGS))sub_1455db994)(  &v32);
                                                }
                                                if ((v36->f0xc_8 & 0x10) == 0) {
                                                    v37 = v31->f0xe88_32;
                                                    if (!((v37 >> ((uint32_t)v36->f0x2b_8 & 0x1f)) & 1)) {
                                                        v32 = (struct s_1411d5320_41 *)(uint64_t)v37;
                                                        goto L_b26;
                                                    }
                                                    v32 = (struct s_1411d5320_41 *)(uint64_t)v37;
                                                }
                                                if (*(uint8_t *)(v10 + 250) == 8) {
                                                    v38 = v10 + 48;
                                                    v32 = (struct s_1411d5320_41 *)sub_14511b840(*(uint8_t *)v38, *(uint32_u *)v11, 23, 0);
                                                    if ((uint8_t)(uint64_t)v32 != 0) {
                                                        v33 = 0;
                                                    } else {
                                                        v32 = (struct s_1411d5320_41 *)sub_14506c830(*(uint8_t *)v38, *(uint32_u *)v11, 12);
                                                        v33 = (uint8_t)(uint64_t)v32 ^ 1;
                                                    }
                                                } else {
                                                    v33 = 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        L_b26:
                            v39 = v33 | *(uint8_t *)&g_14a210c78;
                            if (v14) {
                                v40 = 0;
                            } else {
                                v40 = (v13->f0x10_8 & 2) >> 1;
                            }
                            if ((v39 | v40) == 0) goto continue_b29;
                            *(uint8_t *)local_78 = 0;
                            if ((uint8_t)sub_143111e10(v10, local_78) != 0) {
                                if (__builtin_expect(!!(*(uint8_t *)local_78 != 1), 0)) {
                                    sub_140acef10(v13, 1);
                                } else {
                                    sub_1409ea7e0(v10, 0);
                                }
                            }
                            goto continue_b29;
                        }
                    }
                }
            }
        }
        v41 = *(uint32_u *)&g_148001b74;
        if ((uint32_t)v2 == v41) {
            v42 = v2;
        } else {
            *(uint32_u *)v4 = *(uint32_u *)(v3 + ((uint64_t)(v41 - 1) << 2));
            v42 = *(uint32_u *)&g_148001b74;
        }
        *(uint32_u *)&g_148001b74 = v42 - 1;
    continue_b29:
        if (v2 > 1) {
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_1411d5740(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v22, v34, v49, v51, v54, v57, v58, v64, v75, v118, v127, v128, v130, v131, v132;
    void *v2, *v10, *v27, *v38, *v39, *v52, *v59, *v69, *v72, *v77, *v83, *v95, *v97, *v102, *v109, *v110,
        *v119, *v126, *v129, *v133, *v134, *v139, *v140, *v143;
    int64_t v3, v5, v8, v9, v17, v21, v23, v24, v25, v26, v35, v40;
    struct s_1411d5740_44 *v7;
    struct s_1411d5740_45 *v11;
    struct s_1411d5740_46 *v12;
    float v13, v14, v16, v19, v30, v31, v33, v37, v43, v44, v46, v48, v55, v56, v61, v63, v67, v68, v71,
        v74, v79, v80, v82, v85, v88, v89, v91, v93, v96, v99, v104, v106, v113, v114, v122, v123, v137,
        v138, v142;
    uint8_t v15, v32;
    struct s_1411d5740_47 *v18;
    struct s_1411d5740_32 *v20, *v41, *v42, *v45, *v47, *v50, *v53, *v60, *v62, *v78, *v81, *v94, *v98,
        *v105, *v111, *v121, *v135, *v136, *v141;
    struct s_1411d5740_48 *v28;
    struct s_1411d5740_49 *v29;
    struct s_1411d5740_50 *v36;
    struct s_1411d5740_33 *v65;
    struct s_1411d5740_34 *v66;
    struct s_1411d5740_35 *v70;
    struct s_1411d5740_36 *v73;
    struct s_1411d5740_37 *v76;
    struct s_1411d5740_38 *v84;
    struct s_1411d5740_39 *v86;
    struct s_1411d5740_40 *v87;
    struct s_1411d5740_41 *v90;
    struct s_1411d5740_42 *v92;
    bool v100, v101, v107, v108, v115;
    struct s_1411d5740_43 *v103, *v112, *v120;
    uint32_t v116, v117, v124, v125;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 4);
                            v11 = *(ptr_u *)(v10 + 8);
                            v12 = *(ptr_u *)(v10 + 16);
                            v13 = v12->f0x84_f32;
                            v14 = v11->f0x84_f32;
                            if (v13 != v14) {
                                v15 = v14 > v13;
                            } else {
                                v15 = v12->f0x14_32 < v11->f0x14_32;
                            }
                            if (v15 != 0) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v9 << 3)) = *(uint64_u *)(a1 + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v16 = v7->f0x84_f32;
                        for (;;) {
                            v17 = (v8 - 1) >> 1;
                            v18 = *(ptr_u *)(a1 + (v17 << 3));
                            v19 = v18->f0x84_f32;
                            if (v19 != v16) {
                                if (v16 > v19) goto continue_1411d5f10;
                                break;
                            }
                            if (v18->f0x14_32 >= v7->f0x14_32) break;
                        continue_1411d5f10:
                            *(ptr_u *)(a1 + (v8 << 3)) = v18;
                            if (v17 < v3) {
                                v8 = v17;
                                break;
                            }
                            v8 = v17;
                        }
                    }
                    *(ptr_u *)(a1 + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 8;
                    v20 = *(ptr_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v21 = (uint64_t)a2 - (uint64_t)a1;
                    v22 = v21 >> 3;
                    v23 = v22 - 1;
                    v24 = v23 >> 1;
                    if (v24 < 1) {
                        v25 = 0;
                    } else {
                        v26 = 0;
                        do {
                            v27 = a1 + (v26 << 4);
                            v28 = *(ptr_u *)(v27 + 8);
                            v29 = *(ptr_u *)(v27 + 16);
                            v30 = v29->f0x84_f32;
                            v31 = v28->f0x84_f32;
                            if (v30 != v31) {
                                v32 = v31 > v30;
                            } else {
                                v32 = v29->f0x14_32 < v28->f0x14_32;
                            }
                            if (__builtin_expect(!!(v32 != 0), 0)) {
                                v25 = (v26 << 1) + 1;
                            } else {
                                v25 = (v26 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v26 << 3)) = *(uint64_u *)(a1 + (v25 << 3));
                            v26 = v25;
                        } while (v26 < v24);
                    }
                    if (((uint8_t)v21 & 8) == 0 && v25 == v24) {
                        *(uint64_u *)(a1 + (v24 << 3)) = *(uint64_u *)(a1 + (v22 << 3) - 8);
                        v25 = v23;
                    }
                    if (v25 < 1) goto continue_b202;
                    v33 = v20->f0x84_f32;
                    for (;;) {
                        v34 = v25 - 1;
                        v35 = v34 >> 1;
                        v36 = *(ptr_u *)(a1 + (v35 << 3));
                        v37 = v36->f0x84_f32;
                        if (v37 != v33) {
                            if (!(v33 > v37)) break;
                        } else if (v36->f0x14_32 >= v20->f0x14_32) break;
                        *(ptr_u *)(a1 + (v25 << 3)) = v36;
                        if (v34 <= 1) {
                            v25 = 0;
                            break;
                        }
                        v25 = v35;
                    }
                continue_b202:
                    *(ptr_u *)(a1 + (v25 << 3)) = v20;
                    if (v21 <= 8) {
                        return;
                    }
                }
            }
            v38 = a2 - 8;
            v39 = a1 + (v3 << 3);
            v40 = (int64_t)((uint64_t)v38 - (uint64_t)a1) >> 3;
            if (v40 < 41) {
                v42 = *(ptr_u *)v39;
                v41 = *(ptr_u *)a1;
                v43 = v42->f0x84_f32;
                v44 = v41->f0x84_f32;
                if (v43 != v44) {
                    if (!(v44 > v43)) goto L_b15;
                } else if (v42->f0x14_32 >= v41->f0x14_32) goto L_b15;
                *(ptr_u *)a1 = v42;
                *(ptr_u *)v39 = v41;
                v42 = *(ptr_u *)v39;
                v43 = v42->f0x84_f32;
            L_b15:
                v45 = *(ptr_u *)v38;
                v46 = v45->f0x84_f32;
                if (v46 != v43) {
                    if (!(v43 > v46)) goto L_b83;
                } else if (v45->f0x14_32 >= v42->f0x14_32) goto L_b83;
                *(ptr_u *)v38 = v42;
                *(ptr_u *)v39 = v45;
                v47 = *(ptr_u *)a1;
                v48 = v47->f0x84_f32;
                if (v46 != v48) {
                    if (!(v48 > v46)) goto L_b83;
                } else if (v45->f0x14_32 >= v47->f0x14_32) goto L_b83;
                *(ptr_u *)v39 = v47;
                *(ptr_u *)a1 = v45;
            } else {
                v49 = v40 + 1;
                v50 = *(ptr_u *)a1;
                v51 = v49 & 0xfffffffffffffff8;
                v52 = a1 + v51;
                v53 = *(ptr_u *)v52;
                v54 = v49 >> 3;
                v55 = v50->f0x84_f32;
                v56 = v53->f0x84_f32;
                if (v56 != v55) {
                    if (!(v55 > v56)) goto L_b8;
                } else if (v53->f0x14_32 >= v50->f0x14_32) goto L_b8;
                *(ptr_u *)v52 = v50;
                *(ptr_u *)a1 = v53;
                v53 = *(ptr_u *)v52;
                v56 = v53->f0x84_f32;
            L_b8:
                v57 = v54 << 1;
                v58 = v54 << 4;
                v59 = a1 + v58;
                v60 = *(ptr_u *)v59;
                v61 = v60->f0x84_f32;
                if (v61 != v56) {
                    if (!(v56 > v61)) goto L_1411d58c8;
                } else if (v60->f0x14_32 >= v53->f0x14_32) goto L_1411d58c8;
                *(ptr_u *)v59 = v53;
                *(ptr_u *)v52 = v60;
                v62 = *(ptr_u *)a1;
                v63 = v62->f0x84_f32;
                if (v61 != v63) {
                    if (!(v63 > v61)) goto L_1411d58c8;
                } else if (v60->f0x14_32 >= v62->f0x14_32) goto L_1411d58c8;
                *(ptr_u *)v52 = v62;
                *(ptr_u *)a1 = v60;
            L_1411d58c8:
                v64 = -v54;
                v65 = *(ptr_u *)(v39 - v51);
                v66 = *(ptr_u *)v39;
                v67 = v66->f0x84_f32;
                v68 = v65->f0x84_f32;
                if (v67 != v68) {
                    if (!(v68 > v67)) goto L_b30;
                } else if (v66->f0x14_32 >= v65->f0x14_32) goto L_b30;
                *(ptr_u *)v39 = v65;
                *(ptr_u *)(v39 + (v64 << 3)) = v66;
                v66 = *(ptr_u *)v39;
                v67 = v66->f0x84_f32;
            L_b30:
                v69 = v39 + v51;
                v70 = *(ptr_u *)v69;
                v71 = v70->f0x84_f32;
                if (v71 != v67) {
                    if (!(v67 > v71)) goto L_1411d59c7;
                } else if (v70->f0x14_32 >= v66->f0x14_32) goto L_1411d59c7;
                *(ptr_u *)v69 = v66;
                *(ptr_u *)v39 = v70;
                v72 = v39 + (v64 << 3);
                v73 = *(ptr_u *)v72;
                v74 = v73->f0x84_f32;
                if (v71 != v74) {
                    if (!(v74 > v71)) goto L_1411d59c7;
                } else if (v70->f0x14_32 >= v73->f0x14_32) goto L_1411d59c7;
                *(ptr_u *)v39 = v73;
                *(ptr_u *)v72 = v70;
            L_1411d59c7:
                v75 = -v57;
                v76 = *(ptr_u *)(v38 - v58);
                v77 = v38 + (v64 << 3);
                v78 = *(ptr_u *)v77;
                v79 = v78->f0x84_f32;
                v80 = v76->f0x84_f32;
                if (v79 != v80) {
                    if (!(v80 > v79)) goto L_b51;
                } else if (v78->f0x14_32 >= v76->f0x14_32) goto L_b51;
                *(ptr_u *)v77 = v76;
                *(ptr_u *)(v38 + (v75 << 3)) = v78;
                v78 = *(ptr_u *)v77;
                v79 = v78->f0x84_f32;
            L_b51:
                v81 = *(ptr_u *)v38;
                v82 = v81->f0x84_f32;
                if (v82 != v79) {
                    if (!(v79 > v82)) goto L_1411d5a67;
                } else if (v81->f0x14_32 >= v78->f0x14_32) goto L_1411d5a67;
                *(ptr_u *)v38 = v78;
                *(ptr_u *)v77 = v81;
                v83 = v38 + (v75 << 3);
                v84 = *(ptr_u *)v83;
                v85 = v84->f0x84_f32;
                if (v82 != v85) {
                    if (!(v85 > v82)) goto L_1411d5a67;
                } else if (v81->f0x14_32 >= v84->f0x14_32) goto L_1411d5a67;
                *(ptr_u *)v77 = v84;
                *(ptr_u *)v83 = v81;
            L_1411d5a67:
                v86 = *(ptr_u *)v52;
                v87 = *(ptr_u *)v39;
                v88 = v87->f0x84_f32;
                v89 = v86->f0x84_f32;
                if (v88 != v89) {
                    if (!(v89 > v88)) goto L_b65;
                } else if (v87->f0x14_32 >= v86->f0x14_32) goto L_b65;
                *(ptr_u *)v39 = v86;
                *(ptr_u *)v52 = v87;
                v87 = *(ptr_u *)v39;
                v88 = v87->f0x84_f32;
            L_b65:
                v90 = *(ptr_u *)v77;
                v91 = v90->f0x84_f32;
                if (v91 != v88) {
                    if (!(v88 > v91)) goto L_b83;
                } else if (v90->f0x14_32 >= v87->f0x14_32) goto L_b83;
                *(ptr_u *)v77 = v87;
                *(ptr_u *)v39 = v90;
                v92 = *(ptr_u *)v52;
                v93 = v92->f0x84_f32;
                if (v91 != v93) {
                    if (!(v93 > v91)) goto L_b83;
                } else if (v90->f0x14_32 >= v92->f0x14_32) goto L_b83;
                *(ptr_u *)v39 = v92;
                *(ptr_u *)v52 = v90;
            }
        L_b83:
            v94 = *(ptr_u *)v39;
            v95 = v39;
            v96 = v94->f0x84_f32;
            for (;;) {
                v97 = v95 - 8;
                v98 = *(ptr_u *)v97;
                v99 = v98->f0x84_f32;
                v100 = !f32_lessgreater(v99, v96);
                v101 = f32_unordered(v99, v96);
                if (!f32_lessgreater(v99, v96) && !v101) {
                    v100 = v94->f0x14_32 == v98->f0x14_32;
                }
                if (!v100) break;
                if ((uint64_t)v97 <= (uint64_t)a1) {
                    v95 = v97;
                    break;
                }
                v95 = v97;
                v96 = v99;
                v94 = v98;
            }
            v102 = v39 + 8;
            if ((uint64_t)v102 < (uint64_t)a2) {
                v103 = *(ptr_u *)v95;
                v104 = v103->f0x84_f32;
                do {
                    v105 = *(ptr_u *)v102;
                    v106 = v105->f0x84_f32;
                    v107 = !f32_lessgreater(v106, v104);
                    v108 = f32_unordered(v106, v104);
                    if (!f32_lessgreater(v106, v104) && !v108) {
                        v107 = v103->f0x14_32 == v105->f0x14_32;
                    }
                    if (!v107) break;
                    v102 = v102 + 8;
                } while ((uint64_t)v102 < (uint64_t)a2);
            }
            v109 = v102;
            v110 = v95;
            for (;;) {
                if ((uint64_t)v102 < (uint64_t)a2) {
                    v111 = *(ptr_u *)v102;
                    v112 = *(ptr_u *)v95;
                    v113 = v112->f0x84_f32;
                    v114 = v111->f0x84_f32;
                    if (v113 != v114) {
                        if (v114 > v113) {
                            v102 = v102 + 8;
                            continue;
                        }
                        v115 = !(v113 > v114);
                    } else {
                        v116 = v112->f0x14_32;
                        v117 = v111->f0x14_32;
                        if (v116 < v117) {
                            v102 = v102 + 8;
                            continue;
                        }
                        v115 = v116 <= v117;
                    }
                    if (v115) {
                        if (v102 == v109) {
                            v109 = v109 + 8;
                            v102 = v102 + 8;
                            continue;
                        }
                        *(ptr_u *)v109 = v111;
                        v118 = *(uint64_u *)v109;
                        *(uint64_u *)v102 = v118;
                        v109 = v109 + 8;
                        v102 = v102 + 8;
                        continue;
                    }
                }
                if ((uint64_t)v110 <= (uint64_t)a1) {
                    v119 = v110;
                } else {
                    do {
                        v120 = *(ptr_u *)v95;
                        v119 = v110 - 8;
                        v121 = *(ptr_u *)v119;
                        v123 = v121->f0x84_f32;
                        v122 = v120->f0x84_f32;
                        if (v123 != v122) {
                            if (v122 > v123) goto continue_b118;
                            if (v123 > v122) {
                                v119 = v110;
                                goto L_b122;
                            }
                        } else {
                            v124 = v121->f0x14_32;
                            v125 = v120->f0x14_32;
                            if (v124 < v125) goto continue_b118;
                            if (v124 > v125) {
                                v119 = v110;
                                goto L_b122;
                            }
                        }
                        v126 = v95 - 8;
                        if (v110 == v95) {
                            v95 = v126;
                        } else {
                            v127 = *(uint64_u *)v126;
                            *(ptr_u *)v126 = v121;
                            *(uint64_u *)v119 = v127;
                            v95 = v126;
                        }
                    continue_b118:
                        v110 = v119;
                    } while ((uint64_t)v110 > (uint64_t)a1);
                }
            L_b122:
                if (v102 == a2 && v119 == a1) break;
                if (v119 == a1) {
                    v128 = *(uint64_u *)v95;
                    if (v109 != v102) {
                        *(uint64_u *)v95 = *(uint64_u *)v109;
                        *(uint64_u *)v109 = v128;
                        v128 = *(uint64_u *)v95;
                    }
                    *(uint64_u *)v95 = *(uint64_u *)v102;
                    *(uint64_u *)v102 = v128;
                    v102 = v102 + 8;
                    v95 = v95 + 8;
                    v109 = v109 + 8;
                    v110 = v119;
                } else {
                    v110 = v119 - 8;
                    if (v102 == a2) {
                        v129 = v95 - 8;
                        v130 = *(uint64_u *)v129;
                        if (v119 != v95) {
                            v131 = *(uint64_u *)v110;
                            *(uint64_u *)v110 = v130;
                            *(uint64_u *)v129 = v131;
                            v130 = v131;
                        }
                        v109 = v109 - 8;
                        *(uint64_u *)v129 = *(uint64_u *)v109;
                        *(uint64_u *)v109 = v130;
                        v95 = v129;
                    } else {
                        v132 = *(uint64_u *)v102;
                        *(uint64_u *)v102 = *(uint64_u *)v110;
                        *(uint64_u *)v110 = v132;
                        v102 = v102 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v95 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v109)), 0)) {
                sub_1411d5740(v109, a2, a3);
                v2 = v95;
                a2 = v95;
                v109 = a1;
            } else {
                sub_1411d5740(a1, v95, a3);
                v2 = a2;
                a1 = v109;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v109;
    }
    if (a1 == a2) {
        return;
    }
    v133 = a1 + 8;
    if (v133 == a2) {
        return;
    }
    v134 = a1;
    do {
        v135 = *(ptr_u *)a1;
        v136 = *(ptr_u *)(v134 + 8);
        v137 = v135->f0x84_f32;
        v138 = v136->f0x84_f32;
        if (v138 != v137) {
            if (!(v137 > v138)) {
                v139 = v133;
                goto L_b147;
            }
        } else if (v136->f0x14_32 >= v135->f0x14_32) {
            v139 = v133;
            goto L_b147;
        }
        sub_140301860(a1, v133, v134 + 16);
        v139 = a1;
        goto continue_b144;
        for (;;) {
        L_b147:
            v140 = v139 - 8;
            v141 = *(ptr_u *)v140;
            v142 = v141->f0x84_f32;
            if (v138 != v142) {
                if (!(v142 > v138)) break;
                *(ptr_u *)v139 = v141;
                v139 = v140;
            } else {
                if (v136->f0x14_32 >= v141->f0x14_32) break;
                *(ptr_u *)v139 = v141;
                v139 = v140;
            }
        }
    continue_b144:
        *(ptr_u *)v139 = v136;
        v143 = v133 + 8;
        v134 = v133;
        v133 = v143;
    } while (v133 != a2);
    return;
}
