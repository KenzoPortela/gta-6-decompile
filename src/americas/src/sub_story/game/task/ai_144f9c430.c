#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f9c430.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fddc0.h"
#include "americas/src/sub_story/game/scene/scene_1400fde10.h"
#include "americas/src/sub_story/game/scene/scene_1400fe2b0.h"
#include "americas/src/sub_story/game/audio/audio_1417a1e10.h"
#include "americas/src/sub_story/game/peds/peds_1427a5830.h"
#include "americas/src/sub_story/game/network/network_14497b560.h"
#include "americas/src/sub_story/game/renderer/renderer_144d8a550.h"
#include "americas/src/sub_story/game/system/system_144d8b150.h"

int8_t sub_144f9c430(struct s_144f9c430_0 *a1, void *a2)
{
    struct s_144f9c430_32 *v1;
    int32_t v2, v3, v11, v14, v17, v18, v21, v23, v27, v49, v50, v53, v57;
    uint32_t v4, v5, v6, v8, v9, v13, v16, v22, v24, v44, v56;
    void *v7, *v10, *v20, *v26, *v33, *v45, *v46, *v48, *v52;
    uint64_t v12, v25, v29, v37, v47, v51, v54, v55;
    int64_t v15;
    struct s_144f9c430_33 *v19;
    uint128_t v28, v34, v36, v38, v39, v42;
    uint16_t v30;
    v256_t v31, v32, v35, v40, v41, v43;
    uint64_t local_d0;
    uint32_t local_c4;
    uint64_t local_c0;
    uint32_t local_b4;
    uint64_t local_b0;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;

    v1 = (struct s_144f9c430_32 *)a1->f0x1b8_64;
    local_80 = (uint64_t)a2;
    v2 = v1->f0x18_32;
    v3 = v1->f0x1c_32;
    local_c0 = (uint32_t)v2;
    if (v2 < v3) {
        v4 = a1->f0x158_32;
        v5 = a1->f0x130_32;
        v6 = v1->f0x14_32;
        v7 = (void *)v1 + 56;
        local_90 = (uint64_t)v7;
        v8 = v4 - 1;
        v9 = v5 - 1;
        local_c4 = v8;
        v10 = (void *)v1 + 32;
        local_9c = v9;
        local_d0 = (uint64_t)v10;
        v11 = v3;
        v12 = (uint32_t)v2;
        do {
            if (v6 > v8) goto continue_b25;
            local_88 = (uint64_t)v1;
            v13 = v12 << 3;
            local_a4 = v13;
            do {
                v14 = a1->f0x134_32;
                if (v14 >= 1) {
                    local_a0 = v6;
                    v15 = 0;
                    v16 = v6;
                    v17 = 0;
                    v18 = v14;
                    do {
                        v19 = *(ptr_u *)((void *)a1 + (v15 << 3) + 312);
                        local_b0 = (uint64_t)&v19->f0x34_32;
                        if (v16 >= v8) {
                            v20 = (void *)v19 + 68;
                        } else {
                            v20 = (void *)v19 + 52;
                        }
                        if ((int32_t)v19->f0x38_32 < 1) goto continue_b16;
                        v21 = *(uint32_u *)v20;
                        v22 = v19->f0x40_32 * v16;
                        local_b4 = v22;
                        v23 = 0;
                        v24 = v13;
                        do {
                            if (__builtin_expect(!!(v1->f0x10_32 >= v9 && (int32_t)((uint32_t)v12 + v23) >= (int32_t)v19->f0x48_32), 0)) {
                                local_98 = v21;
                                v25 = (int64_t)v17 << 3;
                                v26 = v10 + v25;
                                sub_14497b560(*(uint64_u *)v26, (int64_t)(int32_t)v19->f0x34_32 << 7);
                                v27 = v19->f0x34_32;
                                if (v27 >= 1) {
                                    v28 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
                                    v29 = (uint64_t)((uint32_t)(v27 + 3) >> 2) << 5;
                                    v30 = *(uint16_u *)*(uint64_u *)(v26 - 8);
                                    v31 = zext256_64((uint64_t)((int64_t)v27 - 1));
                                    v32 = v_shuffle64x4(v31, v31, 0, 0, 0, 0);
                                    v33 = v7 + v25;
                                    v34 = trunc128_256(v32) ^ u128(0x8000000000000000, 0x8000000000000000);
                                    v35 = xor256(v32, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                                    v36 = u128(0x1, 0x0);
                                    v37 = 0;
                                    v38 = u128(0x3, 0x2);
                                    do {
                                        v39 = v_sgt64x2(v36 ^ u128(0x8000000000000000, 0x8000000000000000), v34);
                                        if (((uint8_t)~(uint32_t)v39 & 1) != 0) {
                                            *(uint16_u *)*(uint64_u *)(v33 + v37 - 24) = v30;
                                        }
                                        if (((uint8_t)((v_shuffle32x4(v39, v39, 2, 2, 2, 2) ^ v28) >> 32) & 1) != 0) {
                                            *(uint16_u *)*(uint64_u *)(v33 + v37 - 16) = v30;
                                        }
                                        v40 = concat256_128(v38, v36);
                                        v41 = v_sgt64x4(xor256(v40, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35);
                                        v42 = extract64_256(v41, 128);
                                        if (((uint8_t)((v_shuffle64x2(v42, v42, 0, 0) ^ v28) >> 64) & 1) != 0) {
                                            *(uint16_u *)*(uint64_u *)(v33 + v37 - 8) = v30;
                                        }
                                        if (((uint8_t)((v_shuffle32x4(extract128_256(v41, 128), extract128_256(v41, 128), 2, 2, 2, 2) ^ v28) >> 96) & 1) != 0) {
                                            *(uint16_u *)*(uint64_u *)(v33 + v37) = v30;
                                        }
                                        v43 = v_add64x4(v40, v256(0x4, 0x4, 0x4, 0x4));
                                        v37 = v37 + 32;
                                        v36 = trunc128_256(v43);
                                        v38 = extract128_256(v43, 128);
                                    } while (v29 != v37);
                                }
                                v44 = v27;
                            } else {
                                v45 = v10 + ((int64_t)v17 << 3);
                                v46 = *(ptr_u *)v45;
                                v47 = *(uint64_u *)(a1->f0x1d8_64 + 8);
                                v48 = *(ptr_u *)(a2 + ((int64_t)(int32_t)v19->f0x4_32 << 3));
                                if (v47 != (uint64_t)sub_144f9ccb0) {
                                    ((fn_t)v47)(a1, v19, v48, v46, v24, v22, v21);
                                } else {
                                    sub_144f9ccb0(a1, v19, v48, v46, v24, v22, v21);
                                }
                                v49 = v19->f0x34_32;
                                if (__builtin_expect(!!(v49 > v21), 1)) {
                                    sub_14497b560(*(uint64_u *)(v10 + ((int64_t)(v17 + v21) << 3)), (int64_t)(v49 - v21) << 7);
                                    v50 = v19->f0x34_32;
                                    if (v21 < v50) {
                                        v51 = v21;
                                        do {
                                            v52 = v45 + (v51 << 3);
                                            v51 = v51 + 1;
                                            *(uint16_u *)*(uint64_u *)v52 = *(uint16_u *)*(uint64_u *)(v52 - 8);
                                        } while ((uint64_t)v50 != v51);
                                    }
                                    v44 = v50;
                                } else {
                                    v44 = v49;
                                }
                            }
                            v17 = v44 + v17;
                            v53 = v23 + 1;
                            v23 = v53;
                            v24 = v24 + 8;
                        } while (v23 < (int32_t)v19->f0x38_32);
                        v18 = a1->f0x134_32;
                        v16 = v6;
                    continue_b16:
                        v15 = v15 + 1;
                    } while (v15 < v18);
                    v6 = v16;
                }
                v54 = *(uint64_u *)(a1->f0x1e0_64 + 8);
                if (v54 != (uint64_t)sub_144f9c890) {
                    v55 = ((fn_t)v54)(a1, v10);
                } else {
                    v55 = sub_144f9c890(a1, v10);
                }
                if ((uint8_t)v55 == 0) {
                    v1->f0x18_32 = v12;
                    v1->f0x14_32 = v6;
                    return 0;
                }
                v56 = v6 + 1;
                v6 = v56;
            } while (v6 <= v8);
            v11 = v1->f0x1c_32;
        continue_b25:
            v1->f0x14_32 = 0;
            v57 = (uint32_t)v12 + 1;
            local_c0 = (uint32_t)v57;
            v6 = 0;
            v12 = (uint32_t)v57;
        } while (v57 < v11);
    }
    v1->f0x10_32 = v1->f0x10_32 + 1;
    sub_1400fddc0(a1);
    return 1;
}

int8_t sub_144f9c890(struct s_144f9c890_0 *a1, void *a2)
{
    struct s_144f9c890_32 *v1, *v9;
    struct s_144f9c890_33 *v2;
    void *v3, *v6;
    int64_t v4;
    uint64_t v5, v8;
    struct s_144f9c890_34 *v7;
    uint8_t v10;
    uint32_t v11, v12, v13;
    uint8_t local_88[40];
    uint8_t local_60[48];

    v1 = (struct s_144f9c890_32 *)a1->f0x28_64;
    v2 = (struct s_144f9c890_33 *)a1->f0x1e0_64;
    *(uint64_u *)&local_60[8] = v1->f0x8_64;
    *(uint64_u *)local_60 = v1->f0x0_64;
    v3 = (void *)v2 + 24;
    *(uint128_u *)&local_60[16] = *(uint128_u *)v3;
    *(uint64_u *)&local_60[32] = v2->f0x28_64;
    *(ptr_u *)&local_60[40] = a1;
    if (a1->f0x10c_32 != 0 && v2->f0x30_32 == 0) {
        if ((uint8_t)sub_144d8b150(local_60, (uint8_t)v2->f0x34_32) == 0) {
            return 0;
        }
    }
    if ((int32_t)a1->f0x160_32 >= 1) {
        v4 = 0;
        do {
            v5 = *(int32_u *)((void *)a1 + (v4 << 2) + 356);
            v6 = a2 + (v4 << 3);
            v7 = *(ptr_u *)((void *)a1 + (v5 << 3) + 312);
            v8 = (uint64_t)local_88 + (v5 << 2) + 64;
            if (__builtin_expect(!!((uint8_t)sub_144f9c9f0(local_60, *(uint64_u *)v6, *(uint32_u *)v8, *(uint64_u *)((void *)v2 + ((int64_t)(int32_t)v7->f0x14_32 << 3) + 56), *(uint64_u *)((void *)v2 + ((int64_t)(int32_t)v7->f0x18_32 << 3) + 88)) == 0), 0)) {
                return 0;
            }
            v4 = v4 + 1;
            *(uint32_u *)v8 = *(int16_u *)*(uint64_u *)v6;
        } while (v4 < (int32_t)a1->f0x160_32);
    }
    v9 = (struct s_144f9c890_32 *)a1->f0x28_64;
    v9->f0x8_64 = *(uint64_u *)&local_60[8];
    v9->f0x0_64 = *(uint64_u *)local_60;
    v2->f0x28_64 = *(uint64_u *)&local_60[32];
    *(uint128_u *)v3 = *(uint128_u *)&local_60[16];
    v10 = 1;
    v11 = a1->f0x10c_32;
    if (__builtin_expect(!!(v11 == 0), 1)) {
        return v10;
    }
    v12 = v2->f0x30_32;
    if (v12 != 0) {
        v13 = v12;
    } else {
        v2->f0x34_32 = (v2->f0x34_32 + 1) & 7;
        v13 = v11;
    }
    v2->f0x30_32 = v13 - 1;
    return v10;
}

int8_t sub_144f9c9f0(struct s_144f9c9f0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_144f9c9f0_32 *v1;
    uint32_t v2, v4, v7, v8, v9, v13, v20, v21;
    int32_t v3, v5, v19;
    uint64_t v6, v12, v14, v15, v17, v18, v24;
    void *v10, *v11, *v22, *v23;
    int16_t v16;

    v1 = (struct s_144f9c9f0_32 *)a5;
    v2 = *(int16_u *)a2;
    v3 = v2 - a3;
    if (__builtin_expect(!!(v2 == a3), 1)) {
        v4 = 0;
    } else {
        v5 = a3 - v2;
        v6 = (uint32_t)(v5 < 0 ? v3 : v5);
        v7 = 0xffffffff;
        v8 = v6;
        for (;;) {
            v6 = (uint32_t)v6 >> 1;
            v9 = v7 + 1;
            if (v8 > 1) {
                v7 = v9;
                v8 = v6;
            } else {
                break;
            }
        }
        v4 = v7 + 2;
        if (v9 > 10) {
            v10 = (void *)a1->f0x28_64;
            v11 = *(ptr_u *)v10;
            *(uint32_u *)(v11 + 40) = 6;
            VTCALL(v11, 0)(v10, v6);
        }
    }
    v12 = v4;
    if ((uint8_t)sub_144f9cbd0(a1, *(uint32_u *)(a4 + (v12 << 2)), (uint32_t)*(int8_t *)(a4 + v12 + 1024)) == 0) {
        return 0;
    }
    if (v4 != 0) {
        if ((uint8_t)sub_144f9cbd0(a1, (uint32_t)((v3 >> 31) + v3), v12) == 0) {
            return 0;
        }
    }
    v13 = 0;
    v14 = 1;
    for (;;) {
        v15 = v13;
        v16 = *(uint16_u *)(a2 + ((int64_t)*(int32_u *)(g_14674af00 + (v14 << 2)) << 1));
        if (v16 == 0) {
            v17 = v13 + 1;
            if (v14 != 63) {
                v13 = v17;
                v14 = v14 + 1;
                continue;
            }
            if ((int32_t)v13 < 0) break;
            v17 = sub_144f9cbd0(a1, v1->f0x0_32, (uint32_t)(int8_t)v1->f0x400_8);
            if ((uint8_t)v17 != 0) break;
            return 0;
        }
        if (__builtin_expect(!!((int32_t)v13 > 15), 0)) {
            for (;;) {
                if ((uint8_t)sub_144f9cbd0(a1, v1->f0x3c0_32, (uint32_t)(int8_t)v1->f0x4f0_8) == 0) {
                    return 0;
                }
                v18 = (uint32_t)(v15 - 16);
                if ((int32_t)v15 < 32) {
                    v15 = v18;
                    break;
                }
                v15 = v18;
            }
        }
        v19 = -(int32_t)v16;
        v20 = v19 < 0 ? (int32_t)v16 : v19;
        if (v20 < 2) {
            v21 = 1;
        } else {
            v21 = 32 - clz32(v20);
            if (v20 > 1023) {
                v22 = (void *)a1->f0x28_64;
                v23 = *(ptr_u *)v22;
                *(uint32_u *)(v23 + 40) = 6;
                VTCALL(v23, 0)(v22);
            }
        }
        v24 = (int32_t)(((uint32_t)v15 << 4) + v21);
        if ((uint8_t)sub_144f9cbd0(a1, *(uint32_u *)((void *)v1 + (v24 << 2)), (uint32_t)*(int8_t *)((void *)v1 + v24 + 1024)) == 0) {
            return 0;
        }
        if ((uint8_t)sub_144f9cbd0(a1, (uint32_t)(((int32_t)v16 >> 15) + v16), v21) == 0) {
            return 0;
        }
        if (v14 == 63) {
            v17 = 0;
            break;
        }
        v13 = 0;
        v14 = v14 + 1;
    }
    return 1;
}

int8_t sub_144f9cbd0(struct s_144f9cbd0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v5;
    void *v2, *v3, *v7, *v9;
    int32_t v4;
    uint64_t v6, v8, v10, v11;

    v1 = a1->f0x14_32;
    if ((uint32_t)a3 == 0) {
        v2 = (void *)a1->f0x28_64;
        v3 = *(ptr_u *)v2;
        *(uint32_u *)(v3 + 40) = 40;
        VTCALL(v3, 0)(v2, a2, a3);
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
    }
    v4 = v1 + (uint32_t)a3;
    v5 = (((uint8_t)a3 > 31 ? (uint32_t)a2 : (uint32_t)a2 & (shl32(1, (uint8_t)a3) - 1)) << ((24 - (uint8_t)v4) & 0x1f)) | a1->f0x10_32;
    if (__builtin_expect(!!(v4 > 7), 0)) {
        v6 = (uint32_t)v4;
        for (;;) {
            v7 = (void *)a1->f0x0_64;
            a1->f0x0_64 = (uint64_t)v7 + 1;
            *(uint8_t *)v7 = (uint8_t)(v5 >> 16);
            v8 = a1->f0x8_64;
            a1->f0x8_64 = v8 - 1;
            if (v8 == 1) {
                if ((uint8_t)sub_1400fde10(a1) == 0) break;
            }
            if ((~v5 & 0xff0000) == 0) {
                v9 = (void *)a1->f0x0_64;
                a1->f0x0_64 = (uint64_t)v9 + 1;
                v10 = a1->f0x8_64;
                *(uint8_t *)v9 = 0;
                a1->f0x8_64 = v10 - 1;
                if (v10 == 1) {
                    if ((uint8_t)sub_1400fde10(a1) == 0) break;
                }
            }
            v11 = (uint32_t)(v6 - 8);
            v5 = v5 << 8;
            if ((int32_t)v6 < 16) goto L_b3;
            v6 = v11;
        }
        return 0;
    }
    v11 = (uint32_t)v4;
L_b3:
    a1->f0x10_32 = v5;
    a1->f0x14_32 = v11;
    return 1;
}

int32_t sub_144f9ccb0(struct s_144f9ccb0_0 *a1, struct s_144f9ccb0_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint128_t xmm13;
    uint128_t xmm6;
    uint32_t v1, v6, v61;
    void *v2, *v5, *v8;
    uint64_t v3, v4, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v21, v22, v50, v51;
    v256_t v18, v19, v20, v23, v24, v25, v26, v27, v28, v29, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v52, v53, v54, v55, v56, v57, v58, v59, v60, v63, v64, v65, v66;
    uint128_t v30, v31, v32, v33, v48, v49;
    int32_t v62;
    uint8_t local_1f8[32];
    uint8_t local_1d8[256];

    v1 = a7;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1;
    }
    v2 = (void *)a1->f0x1d8_64;
    v3 = a5;
    v4 = *(uint64_u *)(v2 + 16);
    v5 = *(ptr_u *)(v2 + ((int64_t)(int32_t)a2->f0x10_32 << 3) + 24);
    v6 = a6;
    v7 = 0;
    do {
        v8 = a3 + (v3 << 3);
        v9 = v6;
        v10 = *(uint64_u *)v8 + v9;
        *(uint32_u *)local_1d8 = (uint32_t)*(uint8_t *)v10 - 128;
        *(uint32_u *)&local_1d8[4] = (uint32_t)*(uint8_t *)(v10 + 1) - 128;
        *(uint32_u *)&local_1d8[8] = (uint32_t)*(uint8_t *)(v10 + 2) - 128;
        *(uint32_u *)&local_1d8[12] = (uint32_t)*(uint8_t *)(v10 + 3) - 128;
        *(uint32_u *)&local_1d8[16] = (uint32_t)*(uint8_t *)(v10 + 4) - 128;
        *(uint32_u *)&local_1d8[20] = (uint32_t)*(uint8_t *)(v10 + 5) - 128;
        *(uint32_u *)&local_1d8[24] = (uint32_t)*(uint8_t *)(v10 + 6) - 128;
        *(uint32_u *)&local_1d8[28] = (uint32_t)*(uint8_t *)(v10 + 7) - 128;
        v11 = *(uint64_u *)(v8 + 8) + v9;
        *(uint32_u *)&local_1d8[32] = (uint32_t)*(uint8_t *)v11 - 128;
        *(uint32_u *)&local_1d8[36] = (uint32_t)*(uint8_t *)(v11 + 1) - 128;
        *(uint32_u *)&local_1d8[40] = (uint32_t)*(uint8_t *)(v11 + 2) - 128;
        *(uint32_u *)&local_1d8[44] = (uint32_t)*(uint8_t *)(v11 + 3) - 128;
        *(uint32_u *)&local_1d8[48] = (uint32_t)*(uint8_t *)(v11 + 4) - 128;
        *(uint32_u *)&local_1d8[52] = (uint32_t)*(uint8_t *)(v11 + 5) - 128;
        *(uint32_u *)&local_1d8[56] = (uint32_t)*(uint8_t *)(v11 + 6) - 128;
        *(uint32_u *)&local_1d8[60] = (uint32_t)*(uint8_t *)(v11 + 7) - 128;
        v12 = *(uint64_u *)(v8 + 16) + v9;
        *(uint32_u *)&local_1d8[64] = (uint32_t)*(uint8_t *)v12 - 128;
        *(uint32_u *)&local_1d8[68] = (uint32_t)*(uint8_t *)(v12 + 1) - 128;
        *(uint32_u *)&local_1d8[72] = (uint32_t)*(uint8_t *)(v12 + 2) - 128;
        *(uint32_u *)&local_1d8[76] = (uint32_t)*(uint8_t *)(v12 + 3) - 128;
        *(uint32_u *)&local_1d8[80] = (uint32_t)*(uint8_t *)(v12 + 4) - 128;
        *(uint32_u *)&local_1d8[84] = (uint32_t)*(uint8_t *)(v12 + 5) - 128;
        *(uint32_u *)&local_1d8[88] = (uint32_t)*(uint8_t *)(v12 + 6) - 128;
        *(uint32_u *)&local_1d8[92] = (uint32_t)*(uint8_t *)(v12 + 7) - 128;
        v13 = *(uint64_u *)(v8 + 24) + v9;
        *(uint32_u *)&local_1d8[96] = (uint32_t)*(uint8_t *)v13 - 128;
        *(uint32_u *)&local_1d8[100] = (uint32_t)*(uint8_t *)(v13 + 1) - 128;
        *(uint32_u *)&local_1d8[104] = (uint32_t)*(uint8_t *)(v13 + 2) - 128;
        *(uint32_u *)&local_1d8[108] = (uint32_t)*(uint8_t *)(v13 + 3) - 128;
        *(uint32_u *)&local_1d8[112] = (uint32_t)*(uint8_t *)(v13 + 4) - 128;
        *(uint32_u *)&local_1d8[116] = (uint32_t)*(uint8_t *)(v13 + 5) - 128;
        *(uint32_u *)&local_1d8[120] = (uint32_t)*(uint8_t *)(v13 + 6) - 128;
        *(uint32_u *)&local_1d8[124] = (uint32_t)*(uint8_t *)(v13 + 7) - 128;
        v14 = *(uint64_u *)(v8 + 32) + v9;
        *(uint32_u *)&local_1d8[128] = (uint32_t)*(uint8_t *)v14 - 128;
        *(uint32_u *)&local_1d8[132] = (uint32_t)*(uint8_t *)(v14 + 1) - 128;
        *(uint32_u *)&local_1d8[136] = (uint32_t)*(uint8_t *)(v14 + 2) - 128;
        *(uint32_u *)&local_1d8[140] = (uint32_t)*(uint8_t *)(v14 + 3) - 128;
        *(uint32_u *)&local_1d8[144] = (uint32_t)*(uint8_t *)(v14 + 4) - 128;
        *(uint32_u *)&local_1d8[148] = (uint32_t)*(uint8_t *)(v14 + 5) - 128;
        *(uint32_u *)&local_1d8[152] = (uint32_t)*(uint8_t *)(v14 + 6) - 128;
        *(uint32_u *)&local_1d8[156] = (uint32_t)*(uint8_t *)(v14 + 7) - 128;
        v15 = *(uint64_u *)(v8 + 40) + v9;
        *(uint32_u *)&local_1d8[160] = (uint32_t)*(uint8_t *)v15 - 128;
        *(uint32_u *)&local_1d8[164] = (uint32_t)*(uint8_t *)(v15 + 1) - 128;
        *(uint32_u *)&local_1d8[168] = (uint32_t)*(uint8_t *)(v15 + 2) - 128;
        *(uint32_u *)&local_1d8[172] = (uint32_t)*(uint8_t *)(v15 + 3) - 128;
        *(uint32_u *)&local_1d8[176] = (uint32_t)*(uint8_t *)(v15 + 4) - 128;
        *(uint32_u *)&local_1d8[180] = (uint32_t)*(uint8_t *)(v15 + 5) - 128;
        *(uint32_u *)&local_1d8[184] = (uint32_t)*(uint8_t *)(v15 + 6) - 128;
        *(uint32_u *)&local_1d8[188] = (uint32_t)*(uint8_t *)(v15 + 7) - 128;
        v16 = *(uint64_u *)(v8 + 48) + v9;
        *(uint32_u *)&local_1d8[192] = (uint32_t)*(uint8_t *)v16 - 128;
        *(uint32_u *)&local_1d8[196] = (uint32_t)*(uint8_t *)(v16 + 1) - 128;
        *(uint32_u *)&local_1d8[200] = (uint32_t)*(uint8_t *)(v16 + 2) - 128;
        *(uint32_u *)&local_1d8[204] = (uint32_t)*(uint8_t *)(v16 + 3) - 128;
        *(uint32_u *)&local_1d8[208] = (uint32_t)*(uint8_t *)(v16 + 4) - 128;
        *(uint32_u *)&local_1d8[212] = (uint32_t)*(uint8_t *)(v16 + 5) - 128;
        *(uint32_u *)&local_1d8[216] = (uint32_t)*(uint8_t *)(v16 + 6) - 128;
        *(uint32_u *)&local_1d8[220] = (uint32_t)*(uint8_t *)(v16 + 7) - 128;
        v17 = *(uint64_u *)(v8 + 56) + v9;
        *(uint32_u *)&local_1d8[224] = (uint32_t)*(uint8_t *)v17 - 128;
        *(uint32_u *)&local_1d8[228] = (uint32_t)*(uint8_t *)(v17 + 1) - 128;
        *(uint32_u *)&local_1d8[232] = (uint32_t)*(uint8_t *)(v17 + 2) - 128;
        *(uint32_u *)&local_1d8[236] = (uint32_t)*(uint8_t *)(v17 + 3) - 128;
        *(uint32_u *)&local_1d8[240] = (uint32_t)*(uint8_t *)(v17 + 4) - 128;
        *(uint32_u *)&local_1d8[244] = (uint32_t)*(uint8_t *)(v17 + 5) - 128;
        *(uint32_u *)&local_1d8[248] = (uint32_t)*(uint8_t *)(v17 + 6) - 128;
        *(uint32_u *)&local_1d8[252] = (uint32_t)*(uint8_t *)(v17 + 7) - 128;
        if (__builtin_expect(!!(v4 != (uint64_t)sub_144f9d4d0), 0)) {
            ((fn_t)v4)(local_1d8, sub_144f9d4d0);
        } else {
            ((uint128_t (*)(FD_ANYARGS))sub_144f9d4d0)(local_1d8, 208);
        }
        v18 = *(v256_t *)&g_146181040;
        v19 = concat256_128(__clobbered_ymm13h, xmm13);
        v20 = v_eq32x8(v19, v19);
        v21 = 0;
        do {
            v22 = v21 << 2;
            v23 = *(v256_u *)(v5 + v22);
            v24 = *(v256_u *)(local_1f8 + v22 + 32);
            v25 = v_ashr32x8(v23, 1);
            v26 = v_slt32x8(v24, v256(0, 0, 0, 0));
            v27 = v_add32x8(v25, v24);
            v28 = v_sgt32x8(v23, v27);
            v29 = or256(v26, v28);
            v30 = ((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v29));
            v31 = v30 ^ v_eq32x4(xmm6, xmm6);
            if (((uint8_t)v31 & 1) == 0) {
                v32 = extract128_256(v29, 128);
            } else {
                v32 = (uint32_t)((int32_t)trunc32_256(v27) / (int32_t)trunc32_256(v23));
            }
            if (((uint8_t)(v31 >> 16) & 1) == 0) {
                v33 = 0;
            } else {
                v34 = v_shuffle32x8(zext256_128(v32), zext256_128(insert128(v32, (uint32_t)((int32_t)extract32_256(v27, 32) / (int32_t)extract32_256(v23, 32)), 32, 32)), 8, 9, 10, 11, 4, 5, 6, 7);
                v32 = trunc128_256(v34);
                v33 = extract128_256(v34, 128);
            }
            if (((uint8_t)(v31 >> 32) & 1) != 0) {
                v35 = v_shuffle32x8(concat256_128(v33, v32), zext256_128(insert128(v32, (uint32_t)((int32_t)extract32_256(v27, 64) / (int32_t)extract32_256(v23, 64)), 64, 32)), 8, 9, 10, 11, 4, 5, 6, 7);
                v32 = trunc128_256(v35);
                v33 = extract128_256(v35, 128);
            }
            if (((uint8_t)(v31 >> 48) & 1) != 0) {
                v36 = v_shuffle32x8(concat256_128(v33, v32), zext256_128(insert128(v32, (uint32_t)((int32_t)extract32_256(v27, 96) / (int32_t)extract32_256(v23, 96)), 96, 32)), 8, 9, 10, 11, 4, 5, 6, 7);
                v32 = trunc128_256(v36);
                v33 = extract128_256(v36, 128);
            }
            if (((uint8_t)(v31 >> 64) & 1) != 0) {
                v37 = zext256_32((uint32_t)((int32_t)extract32_256(v27, 128) / (int32_t)extract32_256(v23, 128)));
                v38 = v_shuffle32x8(concat256_128(v33, v32), v_shuffle32x8(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 5, 6, 7);
                v32 = trunc128_256(v38);
                v33 = extract128_256(v38, 128);
            }
            if (((uint8_t)(v31 >> 80) & 1) != 0) {
                v39 = zext256_32((uint32_t)((int32_t)extract32_256(v27, 160) / (int32_t)extract32_256(v23, 160)));
                v40 = v_shuffle32x8(concat256_128(v33, v32), v_shuffle32x8(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7);
                v32 = trunc128_256(v40);
                v33 = extract128_256(v40, 128);
            }
            if (((uint8_t)(v31 >> 96) & 1) != 0) {
                v41 = zext256_32((uint32_t)((int32_t)extract32_256(v27, 192) / (int32_t)extract32_256(v23, 192)));
                v42 = v_shuffle32x8(concat256_128(v33, v32), v_shuffle32x8(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7);
                v32 = trunc128_256(v42);
                v33 = extract128_256(v42, 128);
            }
            if (((uint8_t)(v31 >> 112) & 1) != 0) {
                v43 = zext256_32((uint32_t)((int32_t)extract32_256(v27, 224) / (int32_t)extract32_256(v23, 224)));
                v44 = v_shuffle32x8(concat256_128(v33, v32), v_shuffle32x8(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
                v32 = trunc128_256(v44);
                v33 = extract128_256(v44, 128);
            }
            v45 = v_sub32x8(v25, v24);
            v46 = v_sgt32x8(v23, v45);
            v47 = and256(not256(v46), v26);
            if ((trunc8_256(v47) & 1) == 0) {
                v48 = trunc128_256(v25);
                v49 = extract128_256(v25, 128);
            } else {
                v48 = (uint32_t)((int32_t)trunc32_256(v45) / (int32_t)trunc32_256(v23));
                v49 = 0;
            }
            v50 = v_truncsats32to16x4(trunc128_256(v47));
            v51 = v_truncsats32to16x4(extract128_256(v47, 128));
            if (((uint8_t)(v50 >> 16) & 1) != 0) {
                v52 = v_shuffle32x8(concat256_128(v49, v48), zext256_128(insert128(v48, (uint32_t)((int32_t)extract32_256(v45, 32) / (int32_t)extract32_256(v23, 32)), 32, 32)), 8, 9, 10, 11, 4, 5, 6, 7);
                v48 = trunc128_256(v52);
                v49 = extract128_256(v52, 128);
            }
            if (((uint8_t)(v50 >> 32) & 1) != 0) {
                v53 = v_shuffle32x8(concat256_128(v49, v48), zext256_128(insert128(v48, (uint32_t)((int32_t)extract32_256(v45, 64) / (int32_t)extract32_256(v23, 64)), 64, 32)), 8, 9, 10, 11, 4, 5, 6, 7);
                v48 = trunc128_256(v53);
                v49 = extract128_256(v53, 128);
            }
            if (((uint8_t)(v50 >> 48) & 1) != 0) {
                v54 = v_shuffle32x8(concat256_128(v49, v48), zext256_128(insert128(v48, (uint32_t)((int32_t)extract32_256(v45, 96) / (int32_t)extract32_256(v23, 96)), 96, 32)), 8, 9, 10, 11, 4, 5, 6, 7);
                v48 = trunc128_256(v54);
                v49 = extract128_256(v54, 128);
            }
            if (((uint8_t)v51 & 1) != 0) {
                v55 = zext256_32((uint32_t)((int32_t)extract32_256(v45, 128) / (int32_t)extract32_256(v23, 128)));
                v56 = v_shuffle32x8(concat256_128(v49, v48), v_shuffle32x8(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 5, 6, 7);
                v48 = trunc128_256(v56);
                v49 = extract128_256(v56, 128);
            }
            if (((uint8_t)(v51 >> 16) & 1) != 0) {
                v57 = zext256_32((uint32_t)((int32_t)extract32_256(v45, 160) / (int32_t)extract32_256(v23, 160)));
                v58 = v_shuffle32x8(concat256_128(v49, v48), v_shuffle32x8(v57, v57, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7);
                v48 = trunc128_256(v58);
                v49 = extract128_256(v58, 128);
            }
            if (((uint8_t)(v51 >> 32) & 1) != 0) {
                v59 = zext256_32((uint32_t)((int32_t)extract32_256(v45, 192) / (int32_t)extract32_256(v23, 192)));
                v60 = v_shuffle32x8(concat256_128(v49, v48), v_shuffle32x8(v59, v59, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7);
                v48 = trunc128_256(v60);
                v49 = extract128_256(v60, 128);
            }
            if (((uint8_t)(v51 >> 48) & 1) == 0) {
                v61 = (uint8_t)(v51 >> 48);
            } else {
                v62 = (int32_t)extract32_256(v45, 224) / (int32_t)extract32_256(v23, 224);
                v63 = v_shuffle32x8(concat256_128(v49, v48), v_shuffle32x8(zext256_32((uint32_t)v62), zext256_32((uint32_t)v62), 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
                v48 = trunc128_256(v63);
                v49 = extract128_256(v63, 128);
                v61 = v62;
            }
            v64 = xor256(v20, v26);
            v65 = v_select32x8(v_sext16to32x8(v30), v_sub32x8(v256(0, 0, 0, 0), and256(not256(and256(v26, v46)), concat256_128(v49, v48))), concat256_128(v33, v32));
            v66 = concat256_128(pshufb(extract128_256(v65, 128), extract128_256(v18, 128)), pshufb(trunc128_256(v65), trunc128_256(v18)));
            *(uint128_u *)(a4 + (v21 << 1)) = ~((((uint128_t)v_truncsats32to16x4(extract128_256(v64, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v64))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28)))) & trunc128_256(v_shuffle64x4(v66, v66, 0, 2, 2, 3));
            v21 = v21 + 8;
        } while (v21 != 64);
        v7 = v7 + 1;
        v6 = v6 + 8;
        xmm13 = trunc128_256(v20);
        a4 = a4 + 128;
    } while (v7 != v1);
    return v61;
}

uint128_t sub_144f9d4d0(struct s_144f9d4d0_0 *a1)
{
    void *v1, *v3, *v5, *v7, *v9, *v12, *v15;
    uint128_t v2, v4, v6, v8, v11, v13, v14, v16, v19, v20, v21, v22, v23, v24, v69, v72, v75, v77, v80,
        v87;
    v256_t v10, v17, v18, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v70, v71, v73, v74, v76, v78, v79, v81, v82, v83,
        v84, v85, v86, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114;

    v1 = (void *)a1 + 224;
    v2 = *(uint128_u *)v1;
    v3 = (void *)a1 + 192;
    v4 = *(uint128_u *)v3;
    v5 = (void *)a1 + 128;
    v6 = *(uint128_u *)v5;
    v7 = (void *)a1 + 160;
    v8 = *(uint128_u *)v7;
    v9 = (void *)a1 + 64;
    v10 = *(v256_u *)v9;
    v11 = *(uint128_u *)v9;
    v12 = (void *)a1 + 96;
    v13 = *(uint128_u *)v12;
    v14 = *(uint128_u *)a1;
    v15 = (void *)a1 + 32;
    v16 = *(uint128_u *)v15;
    v17 = *(v256_u *)v12;
    v18 = *(v256_u *)v15;
    v19 = (uint32_t)v2;
    v20 = (uint32_t)v4;
    v21 = (uint32_t)v11;
    v22 = v_shuffle32x4(v6, v8, 2, 6, 3, 7);
    v23 = (uint32_t)v13;
    v24 = v_shuffle32x4(v14, v16, 2, 6, 3, 7);
    v25 = *(v256_u *)a1;
    v26 = v_shuffle32x8(v_shuffle32x8(concat256_128(v_shuffle32x4(v6, v8, 0, 4, 1, 5), trunc128_256(v10)), concat256_128(v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v19, v19, 0, 0, 0, 0), 0, 4, 1, 5), trunc128_256(v10)), 0, 1, 2, 3, 4, 5, 14, 15), zext256_128(v_shuffle32x4(v_shuffle32x4(v14, v16, 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v23, v23, 0, 0, 0, 0), 0, 4, 1, 5), 0, 1, 6, 7)), 8, 9, 10, 11, 4, 5, 6, 7);
    v27 = *(v256_u *)v1;
    v28 = v_shuffle32x8(v_shuffle32x8(concat256_128(v_shuffle32x4(v_shuffle32x4(v6, v6, 1, 1, 1, 1), v8, 0, 5, 2, 3), trunc128_256(v26)), concat256_128(v_shuffle32x4(v4, v2, 0, 4, 1, 5), trunc128_256(v26)), 0, 1, 2, 3, 4, 5, 14, 15), zext256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v14, v14, 1, 1, 1, 1), v16, 0, 5, 2, 3), v_shuffle32x4(v11, v13, 0, 4, 1, 5), 0, 1, 6, 7)), 8, 9, 10, 11, 4, 5, 6, 7);
    v29 = *(v256_u *)v7;
    v30 = *(v256_u *)v5;
    v31 = *(v256_u *)v3;
    v32 = v_shuffle32x8(v10, v17, 0, 8, 1, 9, 4, 12, 5, 13);
    v33 = v_shuffle32x8(v_shuffle32x8(concat256_128(v_shuffle32x4(v22, v22, 2, 3, 2, 3), trunc128_256(v26)), concat256_128(v_shuffle32x4(v4, v2, 2, 6, 3, 7), trunc128_256(v26)), 0, 1, 2, 3, 4, 5, 14, 15), zext256_128(v_shuffle64x2(v24, v_shuffle32x4(v11, v13, 2, 6, 3, 7), 1, 3)), 8, 9, 10, 11, 4, 5, 6, 7);
    v34 = v_shuffle32x8(v10, v17, 2, 10, 3, 11, 6, 14, 7, 15);
    v35 = v_shuffle32x8(v_shuffle32x8(concat256_128(v22, trunc128_256(v26)), concat256_128(v_shuffle32x4(v4, v_shuffle32x4(v2, v2, 2, 2, 2, 2), 0, 1, 2, 7), trunc128_256(v26)), 0, 1, 2, 3, 4, 5, 14, 15), zext256_128(v_shuffle32x4(v24, v_shuffle32x4(v11, v_shuffle32x4(v13, v13, 2, 2, 2, 2), 0, 1, 2, 7), 0, 1, 6, 7)), 8, 9, 10, 11, 4, 5, 6, 7);
    v36 = v_shuffle32x8(v31, v27, 0, 8, 1, 9, 4, 12, 5, 13);
    v37 = v_shuffle32x8(v_shuffle64x4(v_shuffle32x8(v30, v29, 0, 8, 1, 9, 4, 12, 5, 13), v36, 0, 4, 2, 6), zext256_128(v_shuffle32x4(extract128_256(v_shuffle32x8(v25, v18, 0, 8, 1, 9, 4, 12, 5, 13), 128), trunc128_256(v_shuffle64x4(v32, v32, 2, 2, 2, 2)), 0, 1, 6, 7)), 8, 9, 10, 11, 4, 5, 6, 7);
    v38 = zext256_32(a1->f0x94_32);
    v39 = v_shuffle32x8(v25, v18, 2, 10, 3, 11, 6, 14, 7, 15);
    v40 = v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0), v29, 0, 1, 2, 3, 4, 13, 6, 7), v36, 0, 1, 2, 3, 4, 5, 14, 15), zext256_128(v_shuffle32x4(extract128_256(v_shuffle32x8(v_shuffle32x8(v25, v25, 1, 1, 1, 1, 5, 5, 5, 5), v18, 0, 9, 2, 3, 4, 13, 6, 7), 128), extract128_256(v32, 128), 0, 1, 6, 7)), 8, 9, 10, 11, 4, 5, 6, 7);
    v41 = zext256_32(a1->f0xf8_32);
    v42 = v_shuffle32x8(v30, v29, 2, 10, 3, 11, 6, 14, 7, 15);
    v43 = v_sub32x8(v33, v37);
    v44 = v_shuffle32x8(v_shuffle32x8(v42, v_shuffle32x8(v31, v_shuffle32x8(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15), 0, 1, 2, 3, 4, 5, 14, 15), zext256_128(v_shuffle32x4(extract128_256(v39, 128), trunc128_256(v_shuffle64x4(v34, v34, 2, 2, 2, 2)), 0, 1, 6, 7)), 8, 9, 10, 11, 4, 5, 6, 7);
    v45 = zext256_32(a1->f0xdc_32);
    v46 = v_sub32x8(v28, v44);
    v47 = v_shuffle32x8(v_shuffle64x4(v42, v_shuffle32x8(v_shuffle32x8(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0), v27, 2, 10, 3, 11, 6, 14, 7, 15), 1, 5, 3, 7), zext256_128(v_shuffle32x4(extract128_256(v_shuffle32x8(v39, v39, 2, 3, 2, 3, 6, 7, 6, 7), 128), extract128_256(v34, 128), 0, 1, 6, 7)), 8, 9, 10, 11, 4, 5, 6, 7);
    v48 = v_add32x8(v47, v26);
    v49 = v_sub32x8(v26, v47);
    v50 = v_add32x8(v44, v28);
    v51 = v_add32x8(v40, v35);
    v52 = v_add32x8(v37, v33);
    v53 = v_sub32x8(v35, v40);
    v54 = v_add32x8(v52, v48);
    v55 = v_add32x8(v51, v50);
    v56 = v_sub32x8(v48, v52);
    v57 = v_sub32x8(v50, v51);
    v58 = v_shl32x8(v_sub32x8(v54, v55), 2);
    v59 = v_add32x8(v_mul32x8(v_add32x8(v56, v57), v256(0x115100001151, 0x115100001151, 0x115100001151, 0x115100001151)), v256(0x40000000400, 0x40000000400, 0x40000000400, 0x40000000400));
    v60 = v_add32x8(v43, v46);
    v61 = v_add32x8(v49, v53);
    v62 = v_mul32x8(v_add32x8(v60, v61), v256(0x25a1000025a1, 0x25a1000025a1, 0x25a1000025a1, 0x25a1000025a1));
    v63 = v_add32x8(v62, v_mul32x8(v60, v256(0xffffc13bffffc13b, 0xffffc13bffffc13b, 0xffffc13bffffc13b, 0xffffc13bffffc13b)));
    v64 = v_add32x8(v62, v_mul32x8(v61, v256(0xfffff384fffff384, 0xfffff384fffff384, 0xfffff384fffff384, 0xfffff384fffff384)));
    v65 = v_ashr32x8(v_add32x8(v59, v_mul32x8(v57, v256(0xffffc4dfffffc4df, 0xffffc4dfffffc4df, 0xffffc4dfffffc4df, 0xffffc4dfffffc4df))), 11);
    v66 = v_add32x8(v_mul32x8(v_add32x8(v43, v49), v256(0xffffe333ffffe333, 0xffffe333ffffe333, 0xffffe333ffffe333, 0xffffe333ffffe333)), v256(0x40000000400, 0x40000000400, 0x40000000400, 0x40000000400));
    v67 = v_add32x8(v_mul32x8(v_add32x8(v46, v53), v256(0xffffadfdffffadfd, 0xffffadfdffffadfd, 0xffffadfdffffadfd, 0xffffadfdffffadfd)), v256(0x40000000400, 0x40000000400, 0x40000000400, 0x40000000400));
    v68 = v_ashr32x8(v_add32x8(v_add32x8(v_mul32x8(v46, v256(0x625400006254, 0x625400006254, 0x625400006254, 0x625400006254)), v67), v63), 11);
    v69 = trunc32_256(v68);
    v70 = v_ashr32x8(v_add32x8(v59, v_mul32x8(v56, v256(0x187e0000187e, 0x187e0000187e, 0x187e0000187e, 0x187e0000187e))), 11);
    v71 = v_ashr32x8(v_add32x8(v_add32x8(v67, v_mul32x8(v53, v256(0x41b3000041b3, 0x41b3000041b3, 0x41b3000041b3, 0x41b3000041b3))), v64), 11);
    v72 = trunc32_256(v70);
    v73 = v_shl32x8(v_add32x8(v54, v55), 2);
    v74 = v_ashr32x8(v_add32x8(v_add32x8(v66, v_mul32x8(v49, v256(0x300b0000300b, 0x300b0000300b, 0x300b0000300b, 0x300b0000300b))), v64), 11);
    v75 = trunc32_256(v65);
    v76 = v_ashr32x8(v_add32x8(v_add32x8(v66, v_mul32x8(v43, v256(0x98e0000098e, 0x98e0000098e, 0x98e0000098e, 0x98e0000098e))), v63), 11);
    v77 = trunc32_256(v76);
    v78 = v_shuffle32x8(v70, v68, 0, 8, 1, 9, 4, 12, 5, 13);
    v79 = v_shuffle32x8(v_shuffle32x8(concat256_128(v_shuffle32x4(trunc128_256(v58), trunc128_256(v71), 0, 4, 1, 5), trunc128_256(v73)), concat256_128(v_shuffle32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_shuffle32x4(v77, v77, 0, 0, 0, 0), 0, 4, 1, 5), trunc128_256(v73)), 0, 1, 2, 3, 4, 5, 14, 15), zext256_128(v_shuffle32x4(v_shuffle32x4(trunc128_256(v73), trunc128_256(v74), 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_shuffle32x4(v69, v69, 0, 0, 0, 0), 0, 4, 1, 5), 0, 1, 6, 7)), 8, 9, 10, 11, 4, 5, 6, 7);
    v80 = v_shuffle32x4(trunc128_256(v73), trunc128_256(v74), 2, 6, 3, 7);
    v81 = v_shuffle32x8(v70, v68, 2, 10, 3, 11, 6, 14, 7, 15);
    v82 = v_shuffle32x8(v73, v74, 2, 10, 3, 11, 6, 14, 7, 15);
    v83 = v_shuffle32x8(v_shuffle32x8(zext256_128(v_shuffle32x4(extract128_256(v_shuffle32x8(v82, v82, 2, 3, 2, 3, 6, 7, 6, 7), 128), extract128_256(v81, 128), 0, 1, 6, 7)), v_shuffle32x8(v58, v58, 3, 3, 3, 3, 7, 7, 7, 7), 0, 1, 2, 3, 12, 13, 14, 15), v_shuffle32x8(v71, v65, 3, 3, 11, 11, 7, 7, 15, 15), 0, 1, 2, 3, 4, 13, 14, 7);
    v84 = zext256_64(trunc64_256(v76));
    v85 = v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(trunc128_256(v73), trunc128_256(v73), 1, 1, 1, 1), trunc128_256(v74), 0, 5, 2, 3), v_shuffle32x4(trunc128_256(v70), trunc128_256(v68), 0, 4, 1, 5), 0, 1, 6, 7)), concat256_128(v_shuffle32x4(trunc128_256(v58), trunc128_256(v58), 1, 1, 1, 1), trunc128_256(v83)), 0, 1, 2, 3, 12, 13, 14, 15), concat256_128(v_shuffle32x4(trunc128_256(v71), trunc128_256(v65), -1, 1, 5, -1), trunc128_256(v83)), 0, 1, 2, 3, 4, 13, 14, 7), v_shuffle64x4(v84, v84, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
    v86 = v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(v_shuffle32x4(extract128_256(v82, 128), trunc128_256(v_shuffle64x4(v81, v81, 2, 2, 2, 2)), 0, 1, 6, 7)), v_shuffle32x8(v58, v58, 2, 3, 2, 3, 6, 7, 6, 7), 0, 1, 2, 3, 12, 13, 14, 15), v_shuffle32x8(v71, v65, 2, 2, 10, 10, 6, 6, 14, 14), 0, 1, 2, 3, 4, 13, 14, 7), v_shuffle32x8(v76, v76, 2, 2, 2, 2, 6, 6, 6, 6), 0, 1, 2, 3, 4, 5, 6, 15);
    v87 = v_shuffle64x2(v80, v_shuffle32x4(trunc128_256(v70), trunc128_256(v68), 2, 6, 3, 7), 1, 3);
    v88 = v_shuffle32x8(v83, v76, 0, 1, 2, 3, 4, 5, 6, 15);
    v89 = v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(v_shuffle32x4(v80, v_shuffle32x4(trunc128_256(v70), v_shuffle32x4(trunc128_256(v68), trunc128_256(v68), 2, 2, 2, 2), 0, 1, 2, 7), 0, 1, 6, 7)), v_shuffle64x4(v58, v58, 1, 1, 1, 1), 0, 1, 2, 3, 12, 13, 14, 15), concat256_128(v_shuffle32x4(trunc128_256(v65), trunc128_256(v71), -1, 6, 2, -1), trunc128_256(v83)), 0, 1, 2, 3, 4, 13, 14, 7), concat256_128(v_shuffle32x4(trunc128_256(v76), trunc128_256(v76), 2, 2, 2, 2), trunc128_256(v83)), 0, 1, 2, 3, 4, 5, 6, 15);
    v90 = v_add32x8(v79, v88);
    v91 = v_sub32x8(v79, v88);
    v92 = v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(v_shuffle32x4(extract128_256(v_shuffle32x8(v_shuffle32x8(v73, v73, 1, 1, 1, 1, 5, 5, 5, 5), v74, 0, 9, 2, 3, 4, 13, 6, 7), 128), extract128_256(v78, 128), 0, 1, 6, 7)), v_shuffle32x8(v58, v58, 1, 1, 1, 1, 5, 5, 5, 5), 0, 1, 2, 3, 12, 13, 14, 15), v_shuffle32x8(v71, v65, 1, 1, 9, 9, 5, 5, 13, 13), 0, 1, 2, 3, 4, 13, 14, 7), v_shuffle32x8(v76, v76, 0, 1, 0, 1, 4, 5, 4, 5), 0, 1, 2, 3, 4, 5, 6, 15);
    v93 = v_add32x8(v86, v85);
    v94 = v_sub32x8(v85, v86);
    v95 = v_add32x8(v92, v89);
    v96 = v_sub32x8(v89, v92);
    v97 = v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(v87), concat256_128(v_shuffle32x4(trunc128_256(v58), trunc128_256(v58), 3, 3, 3, 3), trunc128_256(v91)), 0, 1, 2, 3, 12, 13, 14, 15), concat256_128(v_shuffle32x4(trunc128_256(v71), trunc128_256(v65), 3, 3, 7, 7), trunc128_256(v91)), 0, 1, 2, 3, 4, 13, 14, 7), concat256_128(trunc128_256(v76), v87), 0, 1, 2, 11, 4, 5, 6, 15);
    v98 = zext256_32(extract32_256(v76, 128));
    v99 = v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(v_shuffle32x4(extract128_256(v_shuffle32x8(v73, v74, 0, 8, 1, 9, 4, 12, 5, 13), 128), trunc128_256(v_shuffle64x4(v78, v78, 2, 2, 2, 2)), 0, 1, 6, 7)), v58, 0, 1, 2, 3, 12, 13, 14, 15), v_shuffle32x8(v71, v65, 0, 0, 8, 8, 4, 4, 12, 12), 0, 1, 2, 3, 4, 13, 14, 7), v_shuffle32x8(v98, v98, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
    v100 = v_add32x8(v99, v97);
    v101 = v_sub32x8(v97, v99);
    v102 = v_add32x8(v100, v90);
    v103 = v_sub32x8(v90, v100);
    v104 = v_add32x8(v95, v93);
    v105 = v_sub32x8(v93, v95);
    *(v256_u *)a1 = v_ashr32x8(v_add32x8(v_add32x8(v104, v102), v256(0x200000002, 0x200000002, 0x200000002, 0x200000002)), 2);
    *(v256_u *)v5 = v_ashr32x8(v_add32x8(v_sub32x8(v102, v104), v256(0x200000002, 0x200000002, 0x200000002, 0x200000002)), 2);
    v106 = v_add32x8(v_mul32x8(v_add32x8(v103, v105), v256(0x115100001151, 0x115100001151, 0x115100001151, 0x115100001151)), v256(0x400000004000, 0x400000004000, 0x400000004000, 0x400000004000));
    *(v256_u *)v9 = v_ashr32x8(v_add32x8(v106, v_mul32x8(v103, v256(0x187e0000187e, 0x187e0000187e, 0x187e0000187e, 0x187e0000187e))), 15);
    v107 = v_add32x8(v96, v91);
    *(v256_u *)v3 = v_ashr32x8(v_add32x8(v106, v_mul32x8(v105, v256(0xffffc4dfffffc4df, 0xffffc4dfffffc4df, 0xffffc4dfffffc4df, 0xffffc4dfffffc4df))), 15);
    v108 = v_add32x8(v101, v94);
    v109 = v_mul32x8(v_add32x8(v108, v107), v256(0x25a1000025a1, 0x25a1000025a1, 0x25a1000025a1, 0x25a1000025a1));
    v110 = v_add32x8(v_mul32x8(v_add32x8(v96, v94), v256(0xffffadfdffffadfd, 0xffffadfdffffadfd, 0xffffadfdffffadfd, 0xffffadfdffffadfd)), v256(0x400000004000, 0x400000004000, 0x400000004000, 0x400000004000));
    v111 = v_add32x8(v_mul32x8(v_add32x8(v101, v91), v256(0xffffe333ffffe333, 0xffffe333ffffe333, 0xffffe333ffffe333, 0xffffe333ffffe333)), v256(0x400000004000, 0x400000004000, 0x400000004000, 0x400000004000));
    v112 = v_add32x8(v109, v_mul32x8(v108, v256(0xffffc13bffffc13b, 0xffffc13bffffc13b, 0xffffc13bffffc13b, 0xffffc13bffffc13b)));
    v113 = v_add32x8(v109, v_mul32x8(v107, v256(0xfffff384fffff384, 0xfffff384fffff384, 0xfffff384fffff384, 0xfffff384fffff384)));
    v114 = v_ashr32x8(v_add32x8(v_add32x8(v111, v_mul32x8(v91, v256(0x300b0000300b, 0x300b0000300b, 0x300b0000300b, 0x300b0000300b))), v113), 15);
    *(v256_u *)v1 = v_ashr32x8(v_add32x8(v_add32x8(v_mul32x8(v101, v256(0x98e0000098e, 0x98e0000098e, 0x98e0000098e, 0x98e0000098e)), v111), v112), 15);
    *(v256_u *)v7 = v_ashr32x8(v_add32x8(v_add32x8(v_mul32x8(v96, v256(0x41b3000041b3, 0x41b3000041b3, 0x41b3000041b3, 0x41b3000041b3)), v110), v113), 15);
    *(v256_u *)v12 = v_ashr32x8(v_add32x8(v_add32x8(v110, v_mul32x8(v94, v256(0x625400006254, 0x625400006254, 0x625400006254, 0x625400006254))), v112), 15);
    *(v256_u *)v15 = v114;
    return trunc128_256(v114);
}
