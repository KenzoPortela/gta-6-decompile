#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458b820.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d8710.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/renderer/renderer_141283170.h"
#include "americas/src/sub_story/game/scene/scene_14132da20.h"
#include "americas/src/sub_story/game/frontend/frontend_141517290.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458b800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/system/system_145e57560.h"

void sub_14458b820(struct s_14458b820_0 *a1, struct s_14458b820_1 *a2, struct s_14458bf70_3 *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint128_t xmm3;
    int32_t v1, v2, v4;
    uint128_t v3, v6, v7, v9;
    float v5, v8, v10;

    v1 = a5;
    v2 = a6;
    if ((*(uint8_t *)(a1->f0x0_64 + 337) & 0x30) != 32) {
        v3 = 0x3f800000;
        v4 = 0x3d4ccccd;
        v5 = 1.0f;
    } else if ((uint8_t)sub_14458bf70(a1, 1.0f, a2, a3, a4) == 0) {
        v3 = 0x3f800000;
        v4 = 0x3d4ccccd;
        v5 = 1.0f;
    } else {
        v6 = v_fdiv32x4(v_fsub32x4((uint128_t)a2->f0x8_64, (uint128_t)a2->f0x0_64), v_shuffle32x4(insert128(xmm3, as_u32((float)(int64_t)(uint64_t)v1), 0, 32), (uint128_t)v2, 0, 4, 2, 3));
        v7 = sub_14458c290(insert128(v6, as_u32(f32_max_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)))), 0, 32));
        v3 = sub_14458c290(insert128(v7, as_u32(f32_fma(0.25f, as_f32((uint32_t)v7), 0.25f)), 0, 32));
        v4 = 0x3f800000;
        v5 = as_f32((uint32_t)v7);
    }
    if (!(as_f32((uint32_t)v3) + 1.1920929e-7f >= -1.0f) || !(-1.0f >= as_f32((uint32_t)v3) + -1.1920929e-7f)) {
        v8 = as_f32(v4);
        for (;;) {
            if ((uint8_t)sub_14458bf70(a1, v3, a2, a3, a4) != 0) {
                v8 = as_f32((uint32_t)v3);
            } else {
                v5 = as_f32((uint32_t)v3);
            }
            v9 = sub_14458c290(insert128(0x3f000000, as_u32(0.5f * (v8 + v5)), 0, 32));
            v10 = -1.1920929e-7f + as_f32((uint32_t)v9);
            if (1.1920929e-7f + as_f32((uint32_t)v9) >= as_f32((uint32_t)v3) && as_f32((uint32_t)v3) >= v10) {
                return;
            }
            v3 = v9;
        }
    }
    return;
}

uint64_t sub_14458ba30(struct s_14458ba30_0 *a1, void *a2)
{
    struct s_14458ba30_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_14458ba30_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        *(uint64_u *)a2 = 0;
        return 0;
    }
    v2 = a1->f0x38_64;
    v3 = v1->f0x8_64;
    v4 = v3 - v2;
    if (v3 > v2) {
        if (a2 != NULL) {
            *(uint64_u *)a2 = v4;
            v2 = a1->f0x38_64;
        }
        return (v2 << 1) + v1->f0x0_64;
    }
    *(uint64_u *)a2 = 0;
    return 0;
}

int32_t sub_14458ba70(float a1, uint32_t a2, uint32_t a3, int32_t a4, uint64_t a5)
{
    void *v1;
    uint128_t v2;
    float v3;
    uint32_t v4;
    int32_t v5;

    v1 = (void *)a5;
    if (a2 >= a3) {
        v2 = sub_140286fd0(insert128(0x3e800000, as_u32(f32_round_floor(f32_fma(a1, 0.25f, 1.0f)) * 8.0f), 0, 32));
        v3 = (float)a4;
        v4 = f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v2), f32_round_floor((as_f32((uint32_t)v2) + v3) / as_f32((uint32_t)v2)), -v3));
    } else {
        v5 = (uint32_t)sub_141517290(*(uint32_u *)(v1 + ((uint64_t)a2 << 2)));
        v4 = v5 <= a4 ? 0 : v5 - a4;
    }
    return v4;
}

void sub_14458bae0(struct s_14458bae0_0 *a1)
{
    int32_t v1, v9;
    uint64_t v2, v3, v5, v8, v10, v11, v25, v26, v34, v53, v54;
    void *v4, *v6, *v13, *v15, *v18, *v23, *v28, *v33, *v36, *v37, *v39, *v42, *v44, *v46, *v47, *v52,
        *v55;
    struct s_14458bae0_32 *v7, *v22, *v24;
    uint32_t v12, v20, v27, v31, v35, v41, v43, v45, v50, v51;
    struct s_14503e5b0_0 *v14;
    struct s_14503e5c0_0 *v16;
    struct s_14503e5b0_0 *v17;
    struct s_14503e5c0_0 *v19;
    struct s_14503e5c0_0 *v21;
    struct s_14503e5b0_0 *v29, *v38, *v49;
    struct s_14503e5b0_0 *v30, *v40, *v48;
    int64_t v32;
    struct s_14503e5c0_0 *v56;
    struct s_14503e5c0_0 *v57;
    uint8_t local_e0[160];

    a1->f0x7c_32 = 0;
    v1 = a1->f0x108_32;
    v2 = (uint64_t)(uint32_t)v1 << 5;
    v3 = sub_144f97130(v2 + 8);
    if (v3 == 0) {
        v4 = NULL;
    } else {
        *(uint64_u *)v3 = (uint32_t)v1;
        v4 = (void *)(v3 + 8);
        if (v1 != 0) {
            v5 = 0;
            do {
                v6 = v4 + v5;
                *(uint128_u *)v6 = 0;
                *(uint64_u *)(v6 + 16) = 0;
                v5 = v5 + 32;
            } while (v2 != v5);
        }
    }
    a1->f0x78_32 = a1->f0x44_32;
    v7 = (struct s_14458bae0_32 *)a1->f0x18_64;
    v8 = sub_141284050(v7);
    v9 = v7->f0x0_32;
    v10 = v9 < 0 ? (uint64_t)v7 + 30 : (uint64_t)v7 + 42;
    *(uint128_u *)&local_e0[24] = 0;
    *(v256_u *)&local_e0[40] = v256(0xffffffffffffffff, 0x0, 0xffffffffffffffff, 0x0);
    *(uint64_u *)&local_e0[136] = 0;
    *(uint64_u *)&local_e0[152] = 0;
    *(uint8_t *)&local_e0[104] = 0;
    *(v256_u *)&local_e0[72] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_e0[112] = 0;
    *(uint32_u *)&local_e0[128] = 0;
    *(uint64_u *)local_e0 = v10;
    *(uint64_u *)&local_e0[8] = v10 + ((uint64_t)(uint32_t)v1 << 3);
    *(uint64_u *)&local_e0[16] = v8;
    sub_1402871a0(local_e0);
    v11 = *(uint64_u *)local_e0;
    if (v11 != 0 && v11 < *(uint64_u *)&local_e0[8]) {
        v12 = 0;
        do {
            v13 = v4 + ((uint64_t)v12 << 5);
            *(uint64_u *)v13 = *(uint64_u *)v11;
            v14 = *(ptr_u *)&local_e0[136];
            if (v14 != NULL) {
                sub_14503e5b0(v14);
            }
            v15 = v13 + 8;
            v16 = *(ptr_u *)v15;
            if (v16 != NULL) {
                sub_14503e5c0(v16);
            }
            *(ptr_u *)v15 = v14;
            v17 = *(ptr_u *)&local_e0[144];
            if (v17 != NULL) {
                sub_14503e5b0(v17);
            }
            v18 = v13 + 16;
            v19 = *(ptr_u *)v18;
            if (v19 != NULL) {
                sub_14503e5c0(v19);
            }
            *(ptr_u *)v18 = v17;
            *(uint32_u *)(v13 + 24) = *(uint32_u *)&local_e0[112];
            if (v12 != 0) {
                v20 = *(uint16_u *)(v13 + 2);
                a1->f0x78_32 = a1->f0x78_32 + (((uint8_t)*(uint16_u *)(v13 + 6) & 0x40) == 0 ? v20 : -v20);
            }
            sub_140286fe0(local_e0);
            v11 = *(uint64_u *)local_e0;
            if (v11 == 0) break;
            v12 = v12 + 1;
        } while (v11 < *(uint64_u *)&local_e0[8]);
    }
    v21 = *(ptr_u *)&local_e0[136];
    if (v21 != NULL) {
        sub_14503e5c0(v21);
    }
    a1->f0x7c_32 = a1->f0x78_32;
    v22 = (struct s_14458bae0_32 *)a1->f0x18_64;
    v23 = (void *)sub_141284050(v22);
    sub_140eb4d20((int32_t)v22->f0x0_32 < 0 ? (uint64_t)v22 + 30 : (uint64_t)v22 + 42, (uint32_t)v1, v23);
    v24 = (struct s_14458bae0_32 *)a1->f0x18_64;
    v25 = sub_141284050(v24);
    v26 = (int32_t)v24->f0x0_32 < 0 ? (uint64_t)v24 + 30 : (uint64_t)v24 + 42;
    *(uint64_u *)local_e0 = v26;
    *(uint64_u *)&local_e0[8] = v25;
    *(uint32_u *)&local_e0[16] = 0;
    *(uint32_u *)&local_e0[20] = v1;
    *(uint32_u *)&local_e0[24] = 0;
    if (v1 < 1) {
        if (v4 == NULL) {
            return;
        }
    } else {
        v27 = 0;
        v28 = v4 + v2 - 8;
        v29 = NULL;
        v30 = NULL;
        v31 = 0;
        v32 = (uint64_t)(uint32_t)v1 + 1;
        do {
            v33 = (void *)(v26 + ((uint64_t)v27 << 3));
            *(uint64_u *)v33 = 0;
            v34 = *(uint64_u *)(v28 - 24);
            *(uint64_u *)v33 = v34;
            v35 = (uint32_t)(v34 >> 48) & 0x7ff;
            v36 = v33 + 6;
            *(uint16_u *)v36 = v35;
            v37 = v28 - 8;
            v38 = *(ptr_u *)v37;
            if (__builtin_expect(!!(v38 == NULL || v29 == v38), 1)) {
                v39 = v28 - 16;
                v40 = *(ptr_u *)v39;
                if (v40 != NULL && v30 != v40) {
                    v41 = *(uint32_u *)&local_e0[24];
                    *(uint16_u *)v36 = v35 | 0xa000;
                    v42 = *(ptr_u *)&local_e0[8];
                    *(uint32_u *)&local_e0[24] = v41 + 1;
                    *(ptr_u *)(v42 + ((uint64_t)v41 << 3)) = v40;
                    sub_14503e5b0(v40);
                    v30 = *(ptr_u *)v39;
                }
                v43 = *(uint32_u *)v28;
                if (v31 != v43) {
                    v44 = v33 + 7;
                    *(uint8_t *)v44 = *(uint8_t *)v44 | 0x90;
                    v46 = *(ptr_u *)&local_e0[8];
                    v45 = *(uint32_u *)&local_e0[24];
                    *(uint32_u *)&local_e0[24] = v45 + 1;
                    *(uint32_u *)(v46 + ((uint64_t)v45 << 3)) = v43;
                    v31 = *(uint32_u *)v28;
                }
            } else {
                sub_145e57560(local_e0, v38);
                v29 = *(ptr_u *)v37;
            }
            v47 = v28 - 16;
            v48 = *(ptr_u *)v47;
            if (v48 != NULL) {
                sub_14503e5c0(v48);
            }
            *(uint64_u *)v47 = 0;
            v49 = *(ptr_u *)v37;
            if (v49 != NULL) {
                sub_14503e5c0(v49);
            }
            *(uint64_u *)v37 = 0;
            v26 = *(uint64_u *)local_e0;
            v50 = *(uint32_u *)&local_e0[16];
            if (v26 == 0 || v50 >= *(uint32_u *)&local_e0[20]) {
                v27 = v50;
            } else {
                v51 = v50 + 1;
                *(uint32_u *)&local_e0[16] = v51;
                v27 = v51;
            }
            v32 = v32 - 1;
            v28 = v28 - 32;
        } while (v32 > 1);
    }
    v52 = v4 - 8;
    v53 = *(uint64_u *)v52;
    if (v53 == 0) {
        sub_140108890(v52); return;
    }
    v54 = v53 << 5;
    do {
        v55 = v4 + v54;
        v56 = *(ptr_u *)(v55 - 16);
        if (v56 != NULL) {
            sub_14503e5c0(v56);
        }
        v57 = *(ptr_u *)(v55 - 24);
        if (v57 != NULL) {
            sub_14503e5c0(v57);
        }
        v54 = v54 - 32;
    } while (v54 != 0);
    sub_140108890(v52); return;
}

void sub_14458be90(struct s_14458be90_0 *a1, float a2)
{
    uint32_t v1;

    if (256.0f > a2) {
        v1 = f32_to_i64_trunc(a2 * 16.0f);
        if (__builtin_expect(!!(((uint8_t)v1 & 0xf) != 0), 0)) {
            a1->f0x6_8 = a1->f0x6_8 | 0x10;
            a1->f0x4_16 = (v1 & 0xfff) | ((uint32_t)a1->f0x4_16 & 0xfffff000);
            return;
        }
    }
    a1->f0x6_8 = a1->f0x6_8 & 0xef;
    v1 = f32_to_i64_trunc(a2);
    a1->f0x4_16 = (v1 & 0xfff) | ((uint32_t)a1->f0x4_16 & 0xfffff000);
    return;
}

void sub_14458bee0(void)
{
    void *v1, *v2;
    uint32_t v3;
    struct class_14663bde0 *v4;

    v1 = (void *)(*(uint64_u *)&g_149e303f0 & 0xfffffffffffffffc);
    v2 = v1 + 8;
    v3 = atomic_add32((uint64_t)v2, 0xffffffff);
    if (v3 != 1) {
        return;
    }
    v4 = *(ptr_u *)&g_14abcc310;
    v4->vt->vf12__purecall(v4, v1); return;
}

int32_t sub_14458bf10(uint16_t a1, uint32_t a2)
{
    int64_t v1, v2;
    uint64_t v3, v4;
    uint16_t v5;
    uint32_t v6;

    v1 = 112;
    v2 = 0;
    for (;;) {
        v3 = (v1 - v2) / 2 + v2;
        v4 = v3 << 2;
        v5 = *(uint16_u *)(g_146632c90 + v4);
        if (v5 == a1) {
            v6 = (*(uint8_t *)(g_146632c92 + v4) & a2) != 0;
            break;
        }
        if (v5 > a1) {
            v1 = v3 - 1;
        } else {
            v2 = v3 + 1;
        }
        if (v2 > 111 || v2 > v1) {
            v6 = 0;
            break;
        }
    }
    return v6;
}

int32_t sub_14458bf70(struct s_14458bf70_0 *a1, float a2, struct s_14458bf70_2 *a3, struct s_14458bf70_3 *a4, uint32_t a5)
{
    uint32_t v1, v3, v12, v20, v22, v23, v29;
    uint64_t v2, v11, v15, v17, v21;
    uint128_t v4, v9, v13;
    float v5, v6, v7, v8, v14, v18, v24, v26, v30;
    int64_t v10;
    uint8_t v16;
    double v19, v25, v27, v28, v31;
    uint8_t local_10d;
    uint32_t local_10c;
    uint32_t local_108;
    uint8_t local_104[28];

    v1 = a5;
    *(uint32_u *)local_104 = 0;
    *(uint64_u *)&local_104[4] = sub_14458b800(*(uint64_u *)(a1->f0x10_64 + 16), local_104);
    if (v1 == 0) {
        v2 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    } else {
        v3 = *(uint32_u *)local_104;
        v4 = (uint128_t)as_u32(a2);
        v6 = a3->f0x8_f32 - a3->f0x0_f32;
        v5 = a3->f0xc_f32 - a3->f0x4_f32;
        v7 = a2 * a1->f0x634_f32;
        *(uint128_t *)&local_104[12] = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        local_108 = v3;
        local_10c = as_u32(v7);
        v8 = 0.0f;
        v9 = 0;
        v10 = 0;
        v2 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        v11 = 0;
        v12 = 0;
        v13 = 0;
        v14 = 0.0f;
        v15 = 1;
        for (;;) {
            v16 = a4->f0x0_8;
            if (__builtin_expect(!!(v16 > 5), 0)) {
                v17 = 0;
            } else {
                switch ((uint64_t)v16) {
                case 0:
                    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
                    if (v18 > 0.0f) {
                        v19 = 0.5;
                    } else {
                        v19 = -0.5;
                    }
                    v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v5 > (float)(int64_t)(uint64_t)(f64_to_i32_trunc(v19 + (double)v18) + v12));
                    break;
                case 1: case 5:
                    break;
                case 2:
                    v20 = local_10c;
                    v21 = *(uint64_u *)&local_104[4];
                    v22 = local_108;
                    local_10d = v2;
                    v17 = sub_14458ba70(v20, v11, v22, (uint32_t)v10, v21);
                    v2 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | local_10d;
                    v11 = (uint32_t)v11 + 1;
                    goto L_b15;
                case 3:
                    v14 = a2 * a4->f0xc_f32;
                    v13 = v_fmul32x4((uint128_t)a4->f0x4_64, *(uint128_u *)&local_104[12]);
                    v9 = v_fmax_x86_32x4(v13, v9);
                    v8 = f32_max_x86(v14, v8);
                    v17 = 0;
                    goto L_b15;
                case 4:
                    if (0.0f > v6) {
                        v23 = 0;
                        v10 = v16 != 0 ? 0 : v23;
                        v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (v6 > (float)v10));
                        goto L_b17;
                    }
                    v10 = 0;
                    goto L_b17;
                default:
                    __unreachable();
                }
                v24 = (float)(int64_t)(uint64_t)a4->f0x4_32 * a2;
                if (v24 > 0.0f) {
                    v25 = 0.5;
                } else {
                    v25 = -0.5;
                }
                v17 = f64_to_i32_trunc(v25 + (double)v24);
            }
        L_b15:
            v10 = (uint32_t)v10 + (uint32_t)v17;
            if (__builtin_expect(!!((float)v10 > v6), 1)) {
                v10 = v16 != 0 ? 0 : (uint32_t)v17;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (v6 > (float)v10));
            L_b17:
                v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
                if (v26 > 0.0f) {
                    v27 = 0.5;
                } else {
                    v27 = -0.5;
                }
                if (v8 > 0.0f) {
                    v28 = 0.5;
                } else {
                    v28 = -0.5;
                }
                v29 = v12 + f64_to_i32_trunc(v28 + (double)v8) + f64_to_i32_trunc(v27 + (double)v26);
                if ((uint32_t)v10 == 0) {
                    v10 = 0;
                } else {
                    v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
                    if (v30 > 0.0f) {
                        v31 = 0.5;
                    } else {
                        v31 = -0.5;
                    }
                    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (v5 > (float)(int64_t)(uint64_t)(f64_to_i32_trunc(v31 + (double)v30) + v29)));
                }
                v8 = v14;
                v9 = v13;
                v12 = v29;
            }
            if (((uint8_t)v2 & 1) == 0) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            if (v15 < v1) {
                a4 = (void *)a4 + 16;
                v15 = v15 + 1;
            } else {
                break;
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

float sub_14458c290(uint128_t a1)
{
    float v1;
    double v2;
    uint128_t v3;

    v1 = as_f32((uint32_t)sub_140286fd0(a1));
    v2 = (double)v1;
    if (v1 > 0.0f) {
        v3 = 0x3fe0000000000000;
    } else {
        v3 = 0xbfe0000000000000;
    }
    return as_f32((uint32_t)v_sitof32x4((uint128_t)v_ftosi_rtz64to32x2(insert128(v3, as_u64(as_f64((uint64_t)v3) + v2), 0, 64)))) * 0.05f;
}
