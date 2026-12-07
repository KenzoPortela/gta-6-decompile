#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1410a6c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a1810.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/task/ai_1406b7ae0.h"
#include "americas/src/sub_story/game/task/ai_1406b8080.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/game/task/ai_140f17710.h"
#include "americas/src/sub_story/game/system/system_140f345e0.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b12a80.h"
#include "americas/src/sub_story/game/system/system_14246d750.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/audio/audio_144531a30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/audio/audio_1453752a0.h"
#include "americas/src/sub_story/game/audio/audio_145464d60.h"
#include "americas/src/sub_story/game/animation/animation_145541130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1410a6c40(struct s_1410a6c40_0 *a1, struct s_1410a6c40_1 *a2)
{
    struct s_1410a6c40_32 *v1;
    uint32_t v2, v13, v16, v17, v29;
    struct s_1410a6c40_34 *v3;
    struct s_1410a6c40_35 *v4;
    struct s_1410a6c40_36 *v5, *v30;
    uint64_t v6, v10, v12, v14, v18, v26;
    struct s_1410a6c40_33 *v7;
    int32_t v8, v11;
    void *v9, *v19, *v22, *v24, *v25;
    struct s_1410a6c40_37 *v15;
    bool v20;
    uint8_t v21, v23, v27;
    uint128_t v28;
    struct s_144e43940_1 *v31;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[24];
    uint8_t local_98[60];
    uint128_t local_58;

    v1 = (struct s_1410a6c40_32 *)a2->f0x0_64;
    v2 = *(uint32_u *)(v1->f0x228_64 + 156);
    v3 = (struct s_1410a6c40_34 *)sub_144da10f0(v2);
    v4 = (struct s_1410a6c40_35 *)sub_144fa1860(v2);
    v5 = (struct s_1410a6c40_36 *)v1->f0x40_64;
    local_c8 = (uint64_t)v4;
    if (v5 != NULL) {
        if (v5->f0x30_8 != 3) {
            v5 = NULL;
        } else {
            v6 = sub_144f3a1d0(v5->f0x9c_32);
            if (v6 != 0) {
                if (sub_1450975b0(v6 + 5136, 0) != 0) {
                    if ((uint8_t)sub_144da28f0(*(uint32_u *)(v1->f0x228_64 + 156)) != 0) {
                        sub_1410a70e0(v1->f0x48_64);
                    }
                    if ((a2->f0x64_8 & 1) != 0) {
                        v7 = (struct s_1410a6c40_33 *)v1->f0x228_64;
                        if ((uint8_t)sub_144e23920(v7->f0x9c_32) == 0) {
                            sub_14246df00(v1->f0x48_64, v7);
                            sub_144531a30(*(uint64_u *)&g_14ab73228 + 704, v1->f0x228_64);
                        }
                    }
                    if (v3 != NULL) {
                        v8 = v3->f0x1a4_32;
                        if (v8 > 0) {
                            v9 = (void *)v3 + 424;
                            v10 = (uint32_t)v8;
                            for (;;) {
                                v11 = *(uint32_u *)(v9 + 4);
                                if (((uint32_t)v11 & 0x7fffffff) == 0x6f175677) {
                                    if (v11 < 0) {
                                        v12 = 0;
                                        break;
                                    }
                                    v13 = *(uint32_u *)(v9 + 8);
                                    v14 = (uint64_t)v13 & 0x1ffff;
                                    if (v14 == 0x1ffff) {
                                        v12 = 0;
                                        break;
                                    }
                                    v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
                                    if (v15 == NULL) {
                                        v12 = 0;
                                        break;
                                    }
                                    v16 = v15->f0x30_32;
                                    v17 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                                    v12 = (((v13 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64 : 0;
                                    break;
                                }
                                v9 = v9 + 16;
                                v18 = v10 - 1;
                                if (v10 == 1) {
                                    v12 = 0;
                                    break;
                                }
                                v10 = v18;
                            }
                        } else {
                            v12 = 0;
                        }
                        if (v12 == v1->f0x48_64) {
                            *(uint32_u *)&g_14a9b33d8 = *(uint32_u *)&g_14abbef40;
                            goto L_b13;
                        }
                    }
                    if (v4 != NULL && (v4->f0xe58_8 & 0x40) != 0) {
                        *(uint32_u *)&g_14a9b33d8 = *(uint32_u *)&g_14abbef40;
                    }
                }
            }
        }
    }
L_b13:
    v19 = (void *)a2->f0x8_64;
    v20 = a2->f0x18_32 == 5;
    if (v20) {
        v21 = *(uint8_t *)(v19 + 9);
        if ((uint8_t)sub_144e52850(*(uint32_u *)(v1->f0x228_64 + 156)) != 0 && (*(uint8_t *)(v19 + 11) & 1) == 0 && (v21 & 0x28) == 0) {
            return;
        }
    }
    v22 = (void *)v1 + 576;
    a1->f0xf0_32 = v1->f0x1fc_32;
    v23 = v1->f0x230_8 & 0x10;
    v24 = v23 != 0 ? v22 : NULL;
    if (v23 == 0) {
        local_c0 = 0xffffffff00000000;
    } else {
        sub_1453752a0(v22, &local_c0);
        v19 = (void *)a2->f0x8_64;
    }
    sub_1410a7210(local_98, v1->f0x228_64, (void *)v1 + 400, v1->f0x40_64, v19, (v1->f0x160_8 & 0x10) >> 4);
    *(v256_u *)&a1->f0xb0_64 = *(v256_u *)local_98;
    v25 = (void *)a1 + 208;
    *(uint128_u *)v25 = *(uint128_u *)&local_98[32];
    a1->f0xe0_64 = *(uint64_u *)&local_98[48];
    a1->f0xe8_32 = *(uint32_u *)&local_98[56];
    a1->f0xb0_64 = (uint64_t)&a1->f0xb0_64;
    v26 = a2->f0x8_64;
    v27 = (v1->f0x230_8 & 2) >> 1;
    local_58 = *(uint128_t *)((void *)v1 + 464);
    sub_1410a7560(local_98, v1->f0x228_64, v5, v1->f0x194_32, &local_58, v24, (void *)a1 + 160, v26, (void *)a1 + 176, v27);
    if (!v20) {
        return;
    }
    sub_145541130();
    v28 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_b8[16] = *(uint64_u *)&g_14ab767b0;
    *(uint128_t *)local_b8 = v28;
    v29 = v1->f0x1fc_32;
    v30 = (struct s_1410a6c40_36 *)v1->f0x40_64;
    if (v30 == NULL) {
        v31 = NULL;
    } else {
        v31 = (struct s_144e43940_1 *)v30->f0x38_64;
    }
    sub_141b12a80(local_98, 5, v31, v29, local_b8);
    if ((*(uint8_t *)(sub_144e63d10(*(uint32_u *)(*(uint64_u *)(a2->f0x0_64 + 552) + 156)) + 564) & 0x40) != 0) {
        a1->f0xf4_8 = 1;
        return;
    }
    if (local_c8 == 0) {
        return;
    }
    if ((a1->f0xe8_32 & 1) != 0) {
        return;
    }
    if ((*(uint8_t *)(local_c8 + 3672) & 8) == 0) {
        return;
    }
    if ((uint8_t)sub_140332520(v1->f0x228_64, local_98) == 0) {
        return;
    }
    *(v256_u *)&a1->f0xb0_64 = *(v256_u *)local_98;
    a1->f0xe0_64 = *(uint64_u *)&local_98[48];
    *(uint128_u *)v25 = *(uint128_u *)&local_98[32];
    a1->f0xe8_32 = *(uint32_u *)&local_98[56];
    a1->f0xb0_64 = (uint64_t)&a1->f0xb0_64;
    return;
}

void sub_1410a70e0(struct s_1410a70e0_0 *a1)
{
    uint32_t v1, v4, v6, v7, v11, v13, v14;
    struct s_1410a70e0_32 *v2;
    struct s_1410a70e0_33 *v3;
    struct s_1410a70e0_34 *v5;
    void *v8, *v15;
    struct s_1410a70e0_35 *v9;
    struct s_1410a70e0_36 *v10;
    struct s_1410a70e0_37 *v12;
    struct s_1410a70e0_38 *v16;

    v1 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&g_14a9b33d0 = v1;
    if (a1 == NULL) {
        return;
    }
    v2 = (struct s_1410a70e0_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0xa8_32 != -1) {
        v3 = (struct s_1410a70e0_33 *)v2->f0x88_64;
        if (v3 != NULL) {
            v4 = v3->f0x18_32;
            if (v4 != 0x1ffff) {
                v5 = *(ptr_u *)&g_14abbe2e8;
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) == 0) {
                    if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                        v8 = (void *)v5->f0x0_64;
                        if (v8 != NULL) {
                            v9 = (struct s_1410a70e0_35 *)sub_14523f870(*(uint32_u *)(v8 + v6 * v5->f0x8_32 + 156));
                            if (v9 != NULL) {
                                v9->f0x6e4_32 = v1;
                            }
                        }
                    }
                }
            }
        }
    }
    if (v2->f0xd0_32 == -1) {
        return;
    }
    v10 = (struct s_1410a70e0_36 *)v2->f0xb0_64;
    if (v10 == NULL) {
        return;
    }
    v11 = v10->f0x18_32;
    if (v11 == 0x1ffff) {
        return;
    }
    v12 = *(ptr_u *)&g_14abbe2e8;
    v13 = v11 & 0x1ffff;
    v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
    if ((~v14 & v12->f0x30_32) != 0) {
        return;
    }
    if ((v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
        v15 = (void *)v12->f0x0_64;
        if (v15 != NULL) {
            v16 = (struct s_1410a70e0_38 *)sub_14523f870(*(uint32_u *)(v15 + v13 * v12->f0x8_32 + 156));
            if (v16 != NULL) {
                v16->f0x6e4_32 = v1;
            }
        }
    }
    return;
}

void sub_1410a7210(struct s_1410a7210_0 *a1, void *a2, struct s_1410a7210_2 *a3, struct s_1410a7210_3 *a4, uint64_t a5, uint8_t a6)
{
    bool v1;
    uint128_t v2, v3, v6, v15, v16, v17;
    struct s_144e43940_1 *v4;
    uint64_t v5, v7;
    uint32_t v8, v9, v13;
    void *v10;
    struct s_1410a7210_34 *v11;
    uint8_t v12;
    float v14;
    uint8_t local_b0[32];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(&g_14ab767a8, 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v1 = a4 == NULL;
    if (v1) {
        v2 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_b0[24] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)&local_b0[8] = v2;
        *(uint64_u *)local_b0 = 0xffffffff00000000;
    } else {
        v3 = *(uint128_u *)&g_14ab767a0;
        v4 = (struct s_144e43940_1 *)a4->f0x38_64;
        *(uint64_u *)&local_b0[24] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)&local_b0[8] = v3;
        if (v4 == NULL) {
            *(uint64_u *)local_b0 = 0xffffffff00000000;
        } else {
            sub_144e43930(v4, local_b0);
        }
    }
    v5 = *(uint64_u *)local_b0;
    v6 = *(uint128_t *)&local_b0[8];
    a1->f0x0_64 = (uint64_t)a1;
    a1->f0x8_32 = 0;
    a1->f0x18_32 = 0;
    a1->f0x1c_8 = 0;
    a1->f0x10_64 = v5;
    v7 = *(uint64_u *)&local_b0[24];
    *(uint128_u *)((void *)a1 + 32) = v6;
    a1->f0x30_64 = v7;
    a1->f0x38_32 = 0;
    sub_1451eda70(a1);
    if (a2 == NULL) {
        return;
    }
    v8 = a3->f0x4_32;
    if (sub_1452f7180(v8) == 0) {
        return;
    }
    v9 = a3->f0x0_32;
    v10 = (void *)a5;
    v11 = (struct s_1410a7210_34 *)sub_140f177d0(v9, v8);
    if (v10 == NULL || v11 == NULL) {
        if (v10 == NULL) goto L_1410a7324;
    } else if ((*(uint8_t *)(v10 + 12) & 4) != 0 && (*(uint8_t *)(v11->f0x10_64 + 367) & 8) != 0 && *(uint8_t *)&g_146dd5836 == 0) {
        a1->f0x39_8 = a1->f0x39_8 | 4;
    }
    if ((*(uint8_t *)(v10 + 8) & 4) != 0) {
        a1->f0x38_8 = a1->f0x38_8 | 0x80;
    }
L_1410a7324:
    v12 = a6;
    if (v1) {
        v13 = (uint32_t)sub_1452f70d0(v9, v8, 0, 0) == 5 ? (uint32_t)32 : 1;
    } else if ((uint8_t)sub_1410a74d0(v9, v8) != 0) {
        if (v12 != 0) {
            v14 = 144.0f;
        } else {
            v14 = 100.0f;
        }
        local_78 = *(uint128_t *)(a2 + 112);
        sub_144dc3790(&local_78, &local_58);
        local_88 = *(uint128_t *)((void *)a4 + 112);
        sub_144dc3790(&local_88, &local_68);
        v15 = v_fsub32x4(local_68, local_58);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v13 = (uint32_t)!(v14 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) + 46;
    } else {
        v13 = (uint32_t)sub_1452f70d0(v9, v8, 0, 0) == 5 ? (uint32_t)32 : 1;
    }
    a1->f0x8_32 = v13;
    sub_1451eda70(a1);
    a1->f0x38_32 = ((uint32_t)v12 << 9) | (a1->f0x38_32 & 0xfffffdff);
    return;
}

int8_t sub_1410a74d0(uint32_t a1, uint32_t a2)
{
    struct s_1410a7520_1 *v1;
    struct s_1410a7500_0 *v2;

    v1 = (struct s_1410a7520_1 *)sub_140f355d0(a1, a2);
    v2 = (struct s_1410a7500_0 *)sub_1452f7180(a2);
    return sub_1410a7500(v2, v1);
}

int8_t sub_1410a7500(struct s_1410a7500_0 *a1, struct s_1410a7520_1 *a2)
{
    if (a1 == NULL) {
        return sub_1410a7520(0, a2);
    }
    return sub_1410a7520(*(uint32_u *)(a1->f0x10_64 + 44), a2);
}

int8_t sub_1410a7520(uint32_t a1, struct s_1410a7520_1 *a2)
{
    uint8_t v1;
    struct s_1410a7520_33 *v2;
    struct s_1410a7520_34 *v3;

    if (a1 == 0x33431399) {
        v1 = 1;
    } else {
        if (a2 != NULL) {
            v2 = (struct s_1410a7520_33 *)sub_1401a1810(*(uint32_u *)(a2->f0x10_64 + 36));
            if (v2 != NULL) {
                v3 = (struct s_1410a7520_34 *)v2->f0x10_64;
                return v3->f0x2c_32 == 0x33431399;
            }
        }
        v1 = 0;
    }
    return v1;
}

void sub_1410a7560(struct s_1410a7560_0 *a1, struct s_1410a7560_1 *a2, struct s_1410a7560_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint8_t a10)
{
    struct s_1410a7560_32 *v1;
    struct s_1406b8080_0 *v2;
    uint32_t v3, v10;
    uint64_t v4;
    struct s_1410a7560_33 *v5;
    float v6;
    bool v7;
    struct s_1410a7560_39 *v8;
    struct s_1410a7560_37 *v9;
    uint8_t v11, v12;
    void *v13, *v14, *v15;
    uint128_t v16, v17, v18, v19, v20;
    uint64_t local_60;
    uint128_t local_58;

    v1 = (struct s_1410a7560_32 *)a9;
    if (a2 != NULL) {
        v2 = (struct s_1406b8080_0 *)a6;
        if (v2 != NULL) {
            if (sub_1452f7180(a4) != 0) {
                v3 = a2->f0x9c_32;
                v4 = sub_1450f21c0(v3);
                if (v4 != 0) {
                    v5 = (struct s_1410a7560_33 *)a8;
                    if ((v5->f0x8_8 & 0x1c) == 0) {
                        if ((v5->f0xc_8 & 0x40) == 0) {
                            v6 = v5->f0x10_f32;
                            v7 = f32_unordered(v6, 0.0f);
                            if (!f32_lessgreater(v6, 0.0f) && !v7) {
                                if (*(uint64_u *)(sub_144e63d10(v3) + 2344) != 0) {
                                    if (*(uint8_t *)(*(uint64_u *)(sub_144e63d10(v3) + 2344) + 15) != 0) goto L_1410a771a;
                                }
                                if ((*(uint8_t *)(v4 + 16) & 8) != 0 || (*(uint8_t *)(v4 + 22) & 6) != 0) goto L_1410a771a;
                            }
                            if ((v5->f0xb_8 & 0x40) != 0) {
                                v8 = *(ptr_u *)(sub_144e63d10(v3) + 2344);
                                if (v8 != NULL && v8->f0xf_8 != 0) goto L_1410a771a;
                            }
                        }
                    }
                    v9 = (struct s_1410a7560_37 *)sub_144dd7540(v3);
                    if (v9 != NULL) {
                        v10 = v9->f0x10_32;
                        v11 = a10;
                        if ((v10 >> 20) & 1) {
                            local_60 = (uint64_t)v9;
                            if ((uint8_t)sub_145464d60(v3) != 0) {
                                if (v11 != 0) goto L_1410a771a;
                                if ((uint8_t)sub_144e3fa30(v3) != 0) goto L_b19;
                                if ((uint8_t)sub_141365d70(a2) != 0) goto L_b19;
                                goto L_1410a771a;
                            }
                            v9 = (struct s_1410a7560_37 *)local_60;
                        }
                        if ((((uint8_t)v10 & 0x20) != 0 && v9->f0x898_64 != 0) || ((v10 >> 11) & 1 && v9->f0x8e8_64 != 0)) {
                            if (v11 == 0) {
                                if ((uint8_t)sub_144e3fa30(v3) != 0) {
                                    v12 = 1;
                                } else {
                                    v12 = (uint8_t)sub_141365d70(a2);
                                }
                            } else {
                                v12 = 0;
                            }
                            if (a3 != NULL) {
                                if ((uint8_t)sub_144e238f0(a3->f0x9c_32) != 0) {
                                    if ((v12 | (uint8_t)sub_143852e00(a2)) != 0) goto L_b19;
                                    goto L_1410a771a;
                                }
                            }
                            if (v12 == 0) goto L_1410a771a;
                        }
                    }
                L_b19:
                    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
                        v13 = (void *)sub_140c24aa0(a2);
                        if (v13 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 32))(v13)   != 0) goto L_1410a771a;
                        }
                    }
                    v14 = (void *)a7;
                    v15 = (void *)a5;
                    sub_1406b8080(v2, &local_58);
                    v16 = v_fsub32x4(local_58, *(uint128_u *)v15);
                    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v20 = rsqrtps(v19);
                    *(uint128_t *)v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
                    sub_140332520(a2, v1);
                }
            }
        }
    }
L_1410a771a:
    *(v256_u *)a1 = *(v256_u *)v1;
    *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)((void *)v1 + 32);
    a1->f0x30_64 = v1->f0x30_64;
    a1->f0x38_32 = v1->f0x38_32;
    a1->f0x0_64 = (uint64_t)a1;
    return;
}
