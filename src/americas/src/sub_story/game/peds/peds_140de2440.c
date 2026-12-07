#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140de2440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/camera/camera_142be2530.h"
#include "americas/src/sub_story/game/task/ai_143c43f10.h"
#include "americas/src/sub_story/game/renderer/renderer_144373620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1452b9690.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c3e70.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/audio/audio_1455cb900.h"

int8_t sub_140de2440(void)
{
    sub_140de2460(*(uint64_u *)&g_149e482a0);
    return 1;
}

void sub_140de2460(struct class_14633c280 *a1)
{
    sub_140de2540(a1);
    sub_1454c3e70(a1);
    sub_140de2490(a1);
    sub_140de2780(a1, 0); return;
}

void sub_140de2490(struct class_14633c280 *a1)
{
    struct class_1463d1380 *v1;
    float v2, v3, v4;
    uint32_t v5;
    uint32_t local_c;

    v1 = *(ptr_u *)&g_14ab7ef10;
    local_c = 0;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v1->vt->vf14__purecall)(v1, &local_c)   == 0), 0)) {
        local_c = as_u32(*(float_u *)&g_14abbef4c * 1000.0f);
    }
    v2 = a1->f0xc8_f32;
    if (v2 != 0.0f) {
        v3 = v2 * 0.8f;
        v4 = as_f32(local_c);
        v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < v3), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(v2 * 1.5f, v4)));
    } else {
        v5 = local_c;
    }
    a1->f0xc8_32 = v5;
    return;
}

int8_t class_1463d1380__vf14(uint64_t a1, void *a2)
{
    struct s_140de2520_32 *v1;

    v1 = *(ptr_u *)&g_149ab39d8;
    if (v1 != NULL) {
        *(uint32_u *)a2 = v1->f0x18_32;
    }
    return v1 != NULL;
}

void sub_140de2540(struct class_14633c280 *a1)
{
    void *v1, *v3;
    uint32_t v2, v4, v5, v6, v9, v11, v12, v13, v17, v18;
    uint64_t v7, v14, v15, v19;
    struct s_140de2540_32 *v8;
    struct s_140de2540_33 *v10;
    struct s_140de2540_34 *v16;

    v1 = (void *)a1 + 40;
    sub_140004b40(v1);
    v2 = a1->f0x68_32;
    v3 = (void *)a1->f0x70_64;
    v4 = v2 << 4;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    } else {
        v5 = 0;
    }
    v7 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
    if (__builtin_expect(!!(v7 == (uint64_t)(v2 & 0xfffffff) * 272), 1)) {
        sub_144d9dab0(v1); return;
    }
    v8 = v3 + (v7 + 16);
    v9 = v4;
    for (;;) {
        v10 = (struct s_140de2540_33 *)v8->f0x8_64;
        sub_144375270(v10);
        if (v10->f0x2c_32 == 0) {
            if (__builtin_expect(!!(v5 != v9), 0)) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
                    v11 = v5 + 1;
                    if (v9 == v11) {
                        v5 = v9;
                        break;
                    }
                    v5 = v11;
                }
            }
            sub_143c44420((void *)a1 + 104, v5);
            v3 = (void *)a1->f0x70_64;
            v12 = a1->f0x68_32 << 4;
            if (__builtin_expect(!!(v5 != v12), 0)) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
                    v13 = v5 + 1;
                    if (v12 == v13) {
                        v5 = v12;
                        break;
                    }
                    v5 = v13;
                }
            }
            sub_144374f40((void *)v10 + 72);
            v14 = v10->f0x50_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            v10->f0x48_32 = 0;
            v10->f0x50_64 = 0;
            sub_144374f40((void *)v10 + 56);
            v15 = v10->f0x40_64;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            v10->f0x38_32 = 0;
            v10->f0x40_64 = 0;
            sub_144375310((void *)v10 + 40);
            v16 = (struct s_140de2540_34 *)v10->f0x20_64;
            if (__builtin_expect(!!(v16 != NULL), 0)) {
                v17 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
                if (v17 == 1) {
                    VCALL(v16, 0)(v16, 1);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 88);
            v9 = v12;
        } else if (v5 != v9) {
            for (;;) {
                v18 = v5 + 1;
                if (v18 >= v9) {
                    if (v18 == v9) break;
                    v5 = v18;
                } else {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                        v5 = v18;
                        goto L_b25;
                    }
                    v5 = v18;
                }
            }
            v5 = v9;
        } else {
            v9 = v5;
        }
    L_b25:
        v19 = ((v5 & 0xf) << 4) + ((uint64_t)(v5 >> 4) * 272 + (uint64_t)v3);
        v8 = (struct s_140de2540_32 *)(v19 + 16);
        if (v19 == (uint64_t)(a1->f0x68_32 & 0xfffffff) * 272 + a1->f0x70_64) break;
    }
    sub_144d9dab0(v1); return;
}

void sub_140de2780(struct class_14633c280 *a1, uint8_t a2)
{
    uint32_t v1, v2, v6, v8, v10, v11, v12, v16, v19, v20, v22, v27, v29, v34, v36, v38, v43, v45, v47,
        v51, v57, v59, v60, v61, v63, v66;
    int32_t v3, v4, v28, v30, v33, v35, v37, v39, v42, v65;
    void *v5, *v9, *v14, *v18, *v44, *v53;
    uint64_t v7, v13, v17, v21, v24, v26, v46, v48, v49, v50, v54, v55, v58, v62;
    uint128_t v15, v25, v52, v56;
    bool v23;
    v256_t v31, v40;
    struct s_145560970_0 *v32;
    struct s_145560970_0 *v41;
    struct s_1452b9690_0 *v64;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint64_t local_128;
    uint8_t local_120[8];
    uint8_t local_114[4];
    uint8_t local_110[40];
    uint8_t local_e8[80];
    uint8_t local_98[40];
    uint8_t local_70[24];

    v1 = a1->f0x4c_32;
    if (v1 == 0) {
        return;
    }
    sub_1404b07d0(local_70);
    *(uint8_t *)&local_70[16] = (*(uint8_t *)&local_70[16] & 0xef) | (a2 << 4);
    v2 = (int32_t)v1 < 7 ? v1 : 7;
    *(uint64_u *)local_120 = v2;
    v3 = (int32_t)v1 / (int32_t)v2;
    v4 = (int32_t)v1 % (int32_t)v2;
    a1->f0xbc_32 = 0;
    local_130 = v4;
    local_12c = v3;
    if (a1->f0xb8_32 < v1) {
        v5 = (void *)sub_144d9c140(8, (uint64_t)v1 << 4);
        v6 = a1->f0xbc_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            memcpy(v5, a1->f0xc0_64, (uint64_t)v6 << 4);
        }
        v7 = a1->f0xc0_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0xc0_64 = (uint64_t)v5;
        a1->f0xb8_32 = v1;
    }
    v8 = a1->f0x48_32;
    v9 = (void *)a1->f0x50_64;
    v10 = v8 << 4;
    if (v10 == 0) {
        v11 = 0;
    } else {
        v11 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) break;
            v12 = v11 + 1;
            if (v10 == v12) {
                v11 = v10;
                break;
            }
            v11 = v12;
        }
    }
    v13 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4);
    if (v13 != (uint64_t)(v8 & 0xfffffff) * 272) {
        v14 = v9 + (v13 + 16);
        do {
            v15 = *(uint128_u *)v14;
            v16 = a1->f0xbc_32;
            if (__builtin_expect(!!(v16 != a1->f0xb8_32), 0)) {
                v17 = v16;
                v18 = (void *)a1->f0xc0_64;
            } else {
                v19 = (v16 < 2 ? 1 : v16 >> 1) + v16;
                v18 = (void *)sub_144d9c140(8, (uint64_t)v19 << 4);
                v20 = a1->f0xbc_32;
                if (__builtin_expect(!!(v20 != 0), 0)) {
                    memcpy(v18, a1->f0xc0_64, (uint64_t)v20 << 4);
                }
                v21 = a1->f0xc0_64;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                a1->f0xc0_64 = (uint64_t)v18;
                a1->f0xb8_32 = v19;
                v17 = a1->f0xbc_32;
            }
            a1->f0xbc_32 = v17 + 1;
            *(uint128_u *)(v18 + ((uint64_t)(uint32_t)v17 << 4)) = v15;
            if (v11 == v10) {
                v22 = v10;
                goto continue_b50;
            }
            v22 = v11 + 1;
            for (;;) {
                v23 = v22 == v10;
                if (v22 >= v10) {
                    if (v23) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) goto continue_b50;
                v22 = v22 + 1;
            }
            v22 = v10;
        continue_b50:
            v24 = ((v22 & 0xf) << 4) + ((uint64_t)(v22 >> 4) * 272 + (uint64_t)v9);
            v14 = (void *)(v24 + 16);
            v11 = v22;
        } while (v24 != (uint64_t)(a1->f0x48_32 & 0xfffffff) * 272 + a1->f0x50_64);
    }
    v25 = *(uint128_u *)local_70;
    v26 = *(uint64_u *)&local_70[16];
    *(ptr_u *)&local_e8[48] = a1;
    *(uint64_u *)&local_e8[72] = v26;
    *(uint128_u *)&local_e8[56] = v25;
    *(uint128_t *)local_98 = 0;
    *(uint32_u *)&local_98[24] = 4;
    *(uint64_u *)&local_98[32] = 0;
    *(uint64_u *)&local_98[16] = 0x200000010;
    *(uint32_u *)&local_98[8] = 4;
    if ((int32_t)v1 < 1) {
        return;
    }
    v27 = *(uint64_u *)local_120 - 1;
    if ((*(uint8_t *)&local_e8[72] & 0x10) != 0) {
        v28 = 0;
        v29 = 0;
        for (;;) {
            v30 = (v28 < (int32_t)local_130) + local_12c;
            if ((uint32_t)v28 != v27) {
                v31 = *(v256_u *)&local_e8[48];
                v32 = *(ptr_u *)&g_14a210cb0;
                *(ptr_u *)local_110 = local_e8;
                *(ptr_u *)&local_110[16] = (void *)sub_1422e66b0;
                *(ptr_u *)&local_110[8] = (void *)sub_142be2530;
                *(ptr_u *)&local_110[24] = (void *)sub_140004380;
                *(v256_u *)local_e8 = v31;
                *(uint32_u *)&local_e8[32] = v29;
                *(uint32_u *)&local_e8[36] = v30;
                sub_1400548c0(v32, local_114, local_110, local_98);
                v29 = v29 + v30;
            } else {
                if (v30 < 1) goto continue_b60;
                v33 = v30 + v29;
                v34 = v29;
                do {
                    sub_1452b9690(*(uint64_u *)(a1->f0xc0_64 + ((uint64_t)v34 << 4) + 8), &local_e8[56]);
                    v35 = v34 + 1;
                    v34 = v35;
                } while ((int32_t)v34 < v33);
            }
        continue_b60:
            v36 = v28 + 1;
            if (v36 == *(uint32_u *)local_120) {
                return;
            }
            v28 = v36;
        }
    }
    v37 = 0;
    v38 = 0;
    do {
        v39 = (v37 < (int32_t)local_130) + local_12c;
        if ((uint32_t)v37 != v27) {
            v40 = *(v256_u *)&local_e8[48];
            v41 = *(ptr_u *)&g_14a210cb0;
            *(ptr_u *)local_110 = local_e8;
            *(ptr_u *)&local_110[16] = (void *)sub_1422e66b0;
            *(ptr_u *)&local_110[8] = (void *)sub_142be2530;
            *(ptr_u *)&local_110[24] = (void *)sub_140004380;
            *(v256_u *)local_e8 = v40;
            *(uint32_u *)&local_e8[32] = v38;
            *(uint32_u *)&local_e8[36] = v39;
            sub_1400548c0(v41, local_114, local_110, local_98);
            v38 = v38 + v39;
        } else {
            if (v39 < 1) goto continue_b33;
            v42 = v39 + v38;
            v43 = v38;
            do {
                v44 = (void *)a1->f0xc0_64;
                v45 = a1->f0x68_32;
                v46 = (uint64_t)v43 << 4;
                if (__builtin_expect(!!(v45 != 0), 0)) {
                    v47 = v45 - 1;
                    v48 = *(uint64_u *)(v44 + v46);
                    *(uint64_u *)&local_110[32] = v48;
                    v49 = ((v48 >> 33) ^ v48) * 0xff51afd7ed558ccd;
                    v50 = ((v49 >> 33) ^ v49) * 0xc4ceb9fe1a85ec53;
                    local_128 = a1->f0x70_64;
                    v51 = (v50 >> 33) ^ v50;
                    local_138 = v51 >> 7;
                    v52 = (uint8_t)v51 & 0x7f;
                    for (;;) {
                        v53 = (void *)local_128;
                        v54 = (uint32_t)local_138 & v47;
                        v55 = v54 * 272;
                        local_138 = v54;
                        v56 = *(uint128_t *)(v53 + v55);
                        v57 = movemask8x16(v_eq8x16(v56, v_shuffle8x16(v52, v52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v57 != 0), 0)) {
                            v58 = v55 + local_128 + 16;
                            v59 = (uint16_t)v57;
                            do {
                                v60 = ctz32(v59);
                                if (*(uint64_u *)(v58 + (v60 << 4)) != *(uint64_u *)&local_110[32]) goto continue_140de2a53;
                                v61 = ((uint32_t)local_138 << 4) | v60;
                                if (v61 == -1) {
                                    v62 = 0;
                                    goto continue_b21;
                                }
                                v62 = *(uint64_u *)(((v60 & 0xf) << 4) + (local_128 + (uint64_t)(v61 >> 4) * 272) + 24);
                                goto continue_b21;
                            continue_140de2a53:
                                v63 = (v59 - 1) & v59;
                                v59 = v63;
                            } while (v59 != 0);
                        }
                        if (movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0)) != 0) break;
                        local_138 = (uint32_t)local_138 + 1;
                    }
                    v62 = 0;
                } else {
                    v62 = 0;
                }
            continue_b21:
                v64 = *(ptr_u *)(v44 + v46 + 8);
                sub_1455cb900(v64, v62);
                sub_1452b9690(v64, &local_e8[56]);
                v65 = v43 + 1;
                v43 = v65;
            } while ((int32_t)v43 < v42);
        }
    continue_b33:
        v66 = v37 + 1;
        v37 = v66;
    } while ((uint32_t)v37 != *(uint32_u *)local_120);
    return;
}
