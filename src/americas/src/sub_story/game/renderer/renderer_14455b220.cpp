#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14455b220.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401160a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404bfe40.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_1410e7090.h"
#include "americas/src/sub_story/game/scene/scene_1413361f0.h"
#include "americas/src/sub_story/game/network/network_1419bd460.h"
#include "americas/src/sub_story/game/renderer/renderer_144557d60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a36d0.h"
#include "americas/src/sub_story/game/system/system_145e571c0.h"

uint64_t sub_14455b220(struct s_14455b220_0 *a1, void *a2, struct s_14455b220_2 *a3, struct s_14071a910_0 *a4, uint64_t a5)
{
    uint64_t v1, v2, v16, v17, v18, v19, v21, v24;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v23, v25, v26;
    struct s_140723e30_1 *v13;
    struct s_14455b220_32 *v14;
    struct class_14663bde0 *v20;
    struct class_14663bde0 *v22;
    uint16_t v27;
    uint32_t local_5c;
    uint128_t local_58;

    v1 = a3->f0x2c_32;
    v2 = a1->f0x88_32;
    v3 = a1->f0x84_32;
    if ((uint32_t)(v1 + (v2 << 1)) < v3) {
        v4 = v3;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2)   == 0) {
            a1->f0x11b0_32 = 3;
            return 0;
        }
        v2 = a1->f0x88_32;
        v1 = a3->f0x2c_32;
        v4 = a1->f0x84_32;
    }
    v5 = a3->f0x30_32;
    v6 = v2 + 1;
    v7 = a3->f0x34_32;
    v8 = v7 + (uint32_t)v2;
    v9 = v5 + (uint32_t)v2;
    v10 = (uint32_t)v1 + v8 + (v6 - v7);
    v11 = v6 - v5 + a3->f0x28_32 + v9;
    if (v10 <= v4) {
        v12 = v10;
        v13 = (struct s_140723e30_1 *)a5;
    } else {
        sub_14455db80(((struct s_14455db80_0 *)(a1)));
        v12 = v4;
        v13 = (struct s_140723e30_1 *)a5;
    }
    v14 = (struct s_14455b220_32 *)sub_14071c550(a1, a4, v13, v11, v12);
    if (v14 == NULL) {
        a1->f0x11b0_32 = 5;
        sub_14455ba20(((struct s_14455ba20_0 *)(a1)));
        return 0;
    }
    v15 = v12 * v11;
    v14->f0x40_16 = -(v9 << 4);
    v14->f0x42_16 = -(v8 << 4);
    v16 = a1->f0x18b8_64;
    v14->f0x44_32 = 0x3f800000;
    if (__builtin_expect(!!(a1->f0x18b0_64 > v15), 0)) {
        if (v16 >> 1 > v15) {
            sub_145e571c0(((struct s_140725730_33 *)(((char *)((void *)a1)) + 6312)), ((char *)((void *)a1)) + 6312, v15);
        }
    } else if (v16 < v15) {
        v17 = (v15 >> 2) + (uint64_t)v15;
        if (__builtin_expect(!!(v16 != v17), 0)) {
            v18 = a1->f0x18a8_64;
            v19 = (v17 + 3) & 0xfffffffffffffffc;
            if (v18 == 0) {
                v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_5c = 2;
                v21 = v20->vt->vf14__purecall(v20, ((char *)((void *)a1)) + 6312, v19, &local_5c);
            } else {
                v22 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v21 = v22->vt->vf11__purecall(v22, v18, v19);
            }
            a1->f0x18a8_64 = v21;
            a1->f0x18b8_64 = v19;
        }
    }
    a1->f0x18b0_64 = v15;
    a1->f0x18f0_32 = v11;
    memset(((void *)(a1->f0x18a8_64)), 0, v15);
    if (a3->f0x2c_32 != 0) {
        v23 = v12 < (uint32_t)v2 ? 0 : v12 - (uint32_t)v2;
        v24 = 0;
        do {
            if (v23 == (uint32_t)v24) break;
            v25 = a3->f0x28_32;
            memcpy(((void *)((uint32_t)(v2 + v24) * a1->f0x18f0_32 + (uint32_t)v2 + a1->f0x18a8_64)), ((void *)(v25 * (uint32_t)v24 + a3->f0x10_64)), v25);
            v26 = (uint32_t)v24 + 1;
            v24 = v26;
        } while (v26 < a3->f0x2c_32);
    }
    v27 = *(uint16_u *)(v14->f0x20_64 + 64);
    local_58 = v14->f0x38_64;
    sub_14071dfd0(a1, v27, &local_58);
    a1->f0x1a90_32 = a1->f0x1a90_32 + 1;
    return (uint64_t)v14;
}

void sub_14455b480(struct s_14455b480_0 *a1, uint64_t a2)
{
    uint16_t v1, v2;
    uint64_t v3, v4, v5, v6, v7, v8;
    uint32_t v9;

    v1 = 0xffff;
    if ((a1->f0x22_16 | a1->f0x20_16) != 0) {
        v2 = 0xffff;
    } else {
        v3 = sub_14455db20(a1, (a2 & 0xffffffffffff0000) | 72);
        if ((uint16_t)v3 == 0) {
            v3 = sub_14455db20(a1, (__clobbered_rdx & 0xffffffffffff0000) | 69);
            if ((uint16_t)v3 == 0) {
                v3 = sub_14455db20(a1, (__clobbered_rdx & 0xffffffffffff0000) | 70);
                if ((uint16_t)v3 == 0) {
                    v3 = sub_14455db20(a1, (__clobbered_rdx & 0xffffffffffff0000) | 84);
                    if ((uint16_t)v3 == 0) {
                        v3 = sub_14455db20(a1, (__clobbered_rdx & 0xffffffffffff0000) | 85);
                        if ((uint16_t)v3 == 0) {
                            v3 = sub_14455db20(a1, (__clobbered_rdx & 0xffffffffffff0000) | 86);
                            if ((uint16_t)v3 == 0) {
                                v3 = sub_14455db20(a1, (__clobbered_rdx & 0xffffffffffff0000) | 87);
                                if ((uint16_t)v3 == 0) {
                                    v3 = sub_14455db20(a1, (__clobbered_rdx & 0xffffffffffff0000) | 88);
                                    if ((uint16_t)v3 == 0) {
                                        v3 = sub_14455db20(a1, (__clobbered_rdx & 0xffffffffffff0000) | 90);
                                        if ((uint16_t)v3 == 0) {
                                            v2 = 0xffff;
                                            goto L_b16;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v2 = v3;
        v4 = sub_14455db20(a1, (__clobbered_rdx & 0xffffffffffff0000) | 122);
        if ((uint16_t)v4 != 0) {
            v1 = v4;
        } else {
            v5 = sub_14455db20(a1, (__clobbered_rdx & 0xffffffffffff0000) | 120);
            if ((uint16_t)v5 != 0) {
                v1 = v5;
            } else {
                v6 = sub_14455db20(a1, (__clobbered_rdx & 0xffffffffffff0000) | 118);
                if ((uint16_t)v6 != 0) {
                    v1 = v6;
                } else {
                    v7 = sub_14455db20(a1, (__clobbered_rdx & 0xffffffffffff0000) | 119);
                    if ((uint16_t)v7 == 0) {
                        v8 = sub_14455db20(a1, (__clobbered_rdx & 0xffffffffffff0000) | 121);
                        v9 = -(int32_t)((uint16_t)v8 == 0);
                        v1 = v9 | (uint32_t)v8;
                        v2 = (uint32_t)v3 | v9;
                    } else {
                        v1 = v7;
                    }
                }
            }
        }
    }
L_b16:
    a1->f0x20_16 = v1;
    a1->f0x22_16 = v2;
    return;
}

void sub_14455b5c0(struct s_14455b5c0_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    void *v1, *v21, *v27;
    float v2, v5, v8, v22, v23;
    int32_t v3, v4, v32, v34, v41, v43;
    v256_t v6, v7, v10;
    uint128_t v9, v11, v12, v13, v14, v15, v16, v18, v19;
    uint32_t v17, v25, v28, v30, v36, v37, v39, v45;
    uint64_t v20, v24, v26;
    int16_t v29, v31, v33, v35, v38, v40, v42, v44;
    uint8_t local_148[16];
    uint8_t local_124[8];
    uint8_t local_118[76];
    uint8_t local_c0[53];

    v1 = ((char *)((void *)a1)) + 4536;
    ((struct class_1466313e0 *)((struct class_1466313e0 *)v1))->vf1();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2)   != 0) {
        return;
    }
    v2 = as_f32(a7);
    v3 = f32_to_i32_trunc(v2 * 64.0f);
    v4 = v3 < 2048 ? v3 : 2048;
    v5 = (float)v4;
    a1->f0x11c0_32 = v4;
    v6 = *(v256_u *)(((char *)(a3)) + 32);
    v7 = *(v256_u *)(((char *)(a3)) + 44);
    v8 = v5 / (float)(int64_t)(uint64_t)a4;
    v9 = insert128(__clobbered_xmm1, as_u32(v8), 0, 32);
    v10 = *(v256_u *)a3;
    *(v256_u *)&local_118[44] = v7;
    *(v256_u *)&local_118[32] = v6;
    v11 = *(uint64_u *)&local_118[4];
    *(v256_u *)local_118 = v10;
    v12 = (uint128_t)as_u32(v5 * 0.5f / v2);
    *(uint64_u *)&local_118[4] = v_fmul32x4(v11, v_shuffle32x4(v12, v12, 0, 0, 0, 0));
    *(uint32_u *)local_c0 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2, v11, trunc128_256(v6), trunc128_256(v7));
    *(v256_u *)&local_c0[4] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c0[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_c0[48] = 0x3f800000;
    *(uint8_t *)&local_c0[52] = 0;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2, local_c0, local_148, local_124)   != 0) {
        v13 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
        v14 = v_shuffle32x4(v9, v13, 0, 4, 2, 3);
        v15 = (uint64_t)v_shuffle32x4(v9, v13, 0, 4, 1, 5);
        do {
            if (*(uint32_u *)local_124 != *(uint32_u *)&local_124[4]) {
                v16 = v_fmul32x4(v14, (uint128_t)*(uint64_u *)local_148);
                *(uint64_u *)local_148 = v16;
                sub_14455c850(((struct class_1466313e0 *)(v1)), v16, v_shuffle32x4(v16, v16, 1, 1, 3, 3));
                for (;;) {
                    v17 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 9))(a2, local_c0, local_148);
                    if (__builtin_expect(!!(v17 == 1), 0)) {
                        v18 = v_fmul32x4(v14, (uint128_t)*(uint64_u *)local_148);
                        *(uint64_u *)local_148 = v18;
                        sub_14455ca00(((struct class_1466313e0 *)(v1)), v18, v_shuffle32x4(v18, v18, 1, 1, 3, 3));
                    } else {
                        if (v17 == 0) break;
                        v19 = v_fmul32x4(v_shuffle64x2(v15, v15, 0, 0), *(uint128_u *)local_148);
                        *(uint128_t *)local_148 = v19;
                        sub_140711fc0(v1, ((struct s_140710f90_34 *)(local_118)), v19, v_shuffle32x4(v19, v19, 1, 1, 3, 3), (uint32_t)(v19 >> 64), (uint32_t)(v19 >> 96));
                    }
                }
                ((struct class_1466313e0 *)((struct class_1466313e0 *)v1))->vf5();
            } else {
                VCALL(a2, 10)(a2, local_c0);
            }
        } while ((((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2, local_c0, local_148, local_124)   & 0xfffffffd) != 0);
    }
    sub_14455cb80(((struct class_1466313e0 *)(v1)), f32_to_i32_trunc(v2), f32_to_i32_trunc(v8 * (float)(int32_t)a5), f32_to_i32_trunc(v8 * (float)(int32_t)a6));
    v20 = a1->f0x11f8_64;
    if (v20 == 0) {
        ((struct class_1466313e0 *)((struct class_1466313e0 *)v1))->vf1();
        return;
    }
    v21 = ((char *)((void *)a1)) + 4824;
    v22 = 1.0f / (float)(int32_t)a1->f0x12c0_32;
    v23 = v22 * as_f32(a8);
    v24 = 0;
    v25 = 0;
    do {
        v26 = *(uint64_u *)(a1->f0x1210_64 + (v24 >> 2 << 3)) + ((uint64_t)((uint32_t)v24 & 3) << 3);
        v27 = (void *)(v26 + 4);
        if (*(uint32_u *)v27 < 3) goto continue_b31;
        v28 = *(uint32_u *)v26;
        v29 = a1->f0x12b2_16;
        v30 = *(uint32_u *)(*(uint64_u *)(a1->f0x1238_64 + ((uint64_t)(v28 >> 4) << 3)) + ((uint64_t)(v28 & 0xf) << 2));
        v31 = v30 >> 16;
        v32 = ((int32_t)v30 >> 16) - v29;
        if (v32 >= 0 && v32 < (int32_t)a1->f0x12a0_32) {
            v31 = v29 + *(uint16_u *)(a1->f0x12a8_64 + ((uint64_t)(uint32_t)v32 << 1));
        }
        v33 = a1->f0x12b0_16;
        v34 = (int16_t)v30 - (int32_t)v33;
        if (v34 < 0 || v34 >= (int32_t)a1->f0x1288_32) {
            v35 = v30;
        } else {
            v35 = v33 + *(uint16_u *)(a1->f0x1290_64 + ((uint64_t)(uint32_t)v34 << 1));
        }
        sub_14071d920(((struct class_1466384b0 *)(v21)), insert128(0x3f800000, as_u32(v23 * (float)(int32_t)v35), 0, 32), insert128(0x3f800000, as_u32(v22 * (float)-(int32_t)v31), 0, 32));
        if (*(uint32_u *)v27 >= 2) {
            v36 = 1;
            do {
                v37 = *(uint32_u *)v26 + v36;
                v38 = a1->f0x12b2_16;
                v39 = *(uint32_u *)(*(uint64_u *)(a1->f0x1238_64 + ((uint64_t)(v37 >> 4) << 3)) + ((uint64_t)(v37 & 0xf) << 2));
                v40 = v39 >> 16;
                v41 = ((int32_t)v39 >> 16) - v38;
                if (v41 >= 0 && v41 < (int32_t)a1->f0x12a0_32) {
                    v40 = v38 + *(uint16_u *)(a1->f0x12a8_64 + ((uint64_t)(uint32_t)v41 << 1));
                }
                v42 = a1->f0x12b0_16;
                v43 = (int16_t)v39 - (int32_t)v42;
                if (v43 < 0 || v43 >= (int32_t)a1->f0x1288_32) {
                    v44 = v39;
                } else {
                    v44 = v42 + *(uint16_u *)(a1->f0x1290_64 + ((uint64_t)(uint32_t)v43 << 1));
                }
                sub_14071cab0(((struct class_1466384b0 *)(v21)), insert128(0x3f800000, as_u32(v23 * (float)(int32_t)v44), 0, 32), insert128(0x3f800000, as_u32(v22 * (float)-(int32_t)v40), 0, 32));
                v45 = v36 + 1;
                v36 = v45;
            } while (v36 < *(uint32_u *)v27);
        }
        ((struct class_1466384b0 *)((struct class_1466384b0 *)v21))->vf5();
        v20 = a1->f0x11f8_64;
    continue_b31:
        v24 = v25 + 1;
        v25 = v24;
    } while (v20 > v24);
    ((struct class_1466313e0 *)((struct class_1466313e0 *)v1))->vf1();
    return;
}

void sub_14455ba20(struct s_14455ba20_0 *a1)
{
    if (a1->f0x1a94_8 == 1) {
        a1->f0x1a94_8 = 0;
    }
    return;
}

void sub_14455ba40(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v13;
    uint64_t v2, v3, v5, v6, v7, v10;
    uint8_t v4, v9;
    void *v8;
    uint128_t v11, v12;
    uint8_t local_148[32];
    uint8_t local_128;

    v1 = a3 < 256 ? a3 : 256;
    memset(&local_128, 0, v1);
    if (__builtin_expect(!!(a3 >= 5), 0)) {
        v2 = (uint64_t)local_148 + (v1 - 5) + 32;
        v3 = 0;
        v4 = local_128;
        do {
            v5 = (uint64_t)local_148 + v3;
            v6 = v5 + 32;
            v7 = v3 + 1;
            v8 = ((char *)(a1)) + *(uint8_t *)(((char *)(a2)) + v3 + 2);
            v9 = *(uint8_t *)(((char *)(v8)) + 6056);
            *(uint8_t *)v6 = v4 + v9;
            v10 = v5 + 33;
            v11 = *(uint32_u *)v10;
            __unknown("unlifted insertq",   insert128(insert128((uint128_t)*(uint8_t *)(((char *)(v8)) + 5800), *(uint8_t *)(((char *)(v8)) + 5544), 8, 8), v9, 24, 8),   &v12);
            v13 = v_add8x16(v11, v12);
            *(uint32_u *)v10 = v13;
            v3 = v7;
            v4 = v13;
        } while (v6 != v2);
    }
    memcpy(a2, &local_128, v1);
    return;
}

int8_t sub_14455bb00(struct s_14455bb00_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v6, v7;
    void *v5;

    v1 = a5;
    v3 = a1->f0xc_32;
    v2 = a1->f0x8_32;
    if (__builtin_expect(!!((uint32_t)(v2 + a2) <= a1->f0x0_32), 0)) {
        v4 = a1->f0x4_32;
        if ((uint32_t)(v3 + a3) <= v4) {
            *(uint32_u *)a4 = v2;
            *(uint32_u *)v1 = a1->f0xc_32;
            a1->f0x8_32 = a1->f0x8_32 + (uint32_t)a2;
            v1 = (v1 & 0xffffffffffffff00) | 1;
            if (a1->f0x10_32 >= (uint32_t)a3) {
                return v1;
            }
            v5 = ((char *)((void *)a1)) + 16;
            *(uint32_u *)v5 = a3;
            return (v1 & 0xffffffffffffff00) | 1;
        }
        v6 = v4;
    } else {
        v6 = a1->f0x4_32;
    }
    v7 = v3 + a1->f0x10_32;
    a1->f0xc_32 = v7;
    if (v7 + (uint32_t)a3 <= v6) {
        *(uint32_u *)a4 = 0;
        *(uint32_u *)v1 = a1->f0xc_32;
        a1->f0x8_32 = a2;
        v5 = ((char *)((void *)a1)) + 16;
        *(uint32_u *)v5 = a3;
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

void sub_14455bb80(struct s_14455bb80_0 *a1)
{
    int32_t v1, v4, v6, v11, v12, v14, v25, v29;
    void *v2, *v17, *v20, *v22, *v24, *v27, *v28;
    uint64_t v3, v5, v8, v9, v13, v15, v16, v18, v19;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v10;
    struct s_14455bb80_32 *v21;
    struct s_14455bb80_33 *v23;
    struct class_14663bde0 *v26;
    struct class_14663bde0 *v30;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[64];
    uint8_t local_80[64];

    *(uint64_u *)local_80 = 0;
    *(uint32_u *)&local_80[8] = 0x10000;
    *(ptr_u *)&local_80[16] = &local_80[32];
    *(v256_u *)&local_80[24] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_80[56] = 0;
    sub_14455be40(((void *)(a1->f0xff8_64)), ((struct s_140724e30_0 *)(local_80)));
    v1 = a1->f0x80_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 152;
        local_d8 = (uint64_t)&a1->f0x1028_64;
        local_d0 = (uint64_t)v2;
        v3 = 0;
        v4 = v1;
        do {
            v5 = v3 * 112;
            v6 = *(uint32_u *)(((char *)(v2)) + v5 + 108);
            if (v6 == 0) goto continue_b16;
            if (a1->f0x1038_64 < v6) {
                v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v7->vt->vf12__purecall(v7, a1->f0x1028_64);
                v8 = (uint64_t)v6 + 32;
                v9 = local_d8;
                a1->f0x1038_64 = v8;
                *(uint32_u *)local_c0 = 2;
                v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                a1->f0x1028_64 = v10->vt->vf14__purecall(v10, v9, v8 * 56, local_c0);
            }
            a1->f0x1030_64 = v6;
            local_c8 = v5;
            v11 = a1->f0x1008_32;
            if (v11 == 0) {
                v12 = 0;
            } else {
                v13 = 0;
                v12 = 0;
                v14 = v11;
                do {
                    v15 = (uint32_t)v13 & 0x3f;
                    v16 = *(uint64_u *)(a1->f0x1020_64 + (v13 >> 6 << 3)) + (v15 * 9 + v15 * 18 + v15);
                    if (v3 != *(uint32_u *)(v16 + 24)) goto continue_b12;
                    v17 = (void *)a1->f0x1028_64;
                    *(uint32_u *)&local_c0[8] = 0x10000;
                    v18 = (uint64_t)v12 * 56;
                    *(uint64_u *)local_c0 = 0;
                    *(uint64_u *)&local_c0[56] = 0;
                    *(ptr_u *)&local_c0[16] = &local_c0[32];
                    *(v256_u *)&local_c0[24] = v256(0, 0, 0, 0);
                    sub_14455be40(((void *)(a1->f0xff8_64)), ((struct s_140724e30_0 *)(local_c0)));
                    v19 = *(uint64_u *)(v16 + 8);
                    v20 = ((char *)(v17)) + v18;
                    *(uint64_u *)(((char *)(v20)) + 32) = v19;
                    *(uint64_u *)(((char *)(v20)) + 40) = v_add32x4((uint128_t)*(uint64_u *)(v16 + 16), (uint128_t)v19);
                    v21 = ((struct s_1404bfe40_0 *)(*(ptr_u *)&local_80[16]));
                    *(uint64_u *)v20 = v21->f0x0_64;
                    *(uint128_u *)(((char *)(v20)) + 8) = *(uint128_u *)(((char *)((void *)v21)) + 8);
                    v22 = ((char *)(v20)) + 24;
                    *(uint64_u *)v22 = v21->f0x18_64;
                    v23 = ((struct s_1401160a0_1 *)(*(ptr_u *)&local_c0[16]));
                    *(uint64_u *)v22 = *(uint32_u *)v16 + (*(uint32_u *)(v16 + 4) * v23->f0x8_64 + v23->f0x18_64);
                    *(uint32_u *)(((char *)(v20)) + 48) = 0;
                    sub_1413361f0(((struct s_140724e30_0 *)(local_c0)));
                    v24 = *(ptr_u *)&local_c0[24];
                    if (v24 != NULL) {
                        v25 = atomic_add32((uint64_t)v24, 0xffffffff);
                        if (v25 == 1) {
                            v26 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v26->vt->vf12__purecall(v26, v24);
                        }
                    }
                    v14 = a1->f0x1008_32;
                    v12 = v12 + 1;
                continue_b12:
                    v13 = v13 + 1;
                } while (v13 < v14);
            }
            v2 = (void *)local_d0;
            v27 = ((char *)(v2)) + local_c8;
            sub_14455bfe0(((struct s_14455bfe0_0 *)(v27)), a1->f0x1028_64, v12);
            *(uint32_u *)(((char *)(v27)) + 108) = 0;
            v4 = a1->f0x80_32;
        continue_b16:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    a1->f0x1008_64 = 0;
    a1->f0xfec_64 = 0;
    a1->f0xff4_32 = 0;
    sub_1413361f0(((struct s_140724e30_0 *)(local_80)));
    v28 = *(ptr_u *)&local_80[24];
    if (v28 != NULL) {
        v29 = atomic_add32((uint64_t)v28, 0xffffffff);
        if (v29 == 1) {
            v30 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v30->vt->vf12__purecall(v30, v28);
        }
    }
    return;
}

void sub_14455be40(void *a1, struct s_14455bef0_0 *a2)
{
    sub_14455bef0(a2, ((struct s_14455bef0_1 *)(((char *)(a1)) + 40))); return;
}

void sub_14455be50(struct s_14455be50_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v4, v7;
    struct class_14663bde0 *v3;
    struct class_14663bde0 *v5;
    struct class_14663bde0 *v6;
    uint8_t local_18[4];
    uint32_t local_14;

    v1 = a1->f0x18_64;
    if (v1 <= a2) {
        v2 = a1->f0x20_64;
        if (v2 == 0) {
            v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v4 = v3->vt->vf14__purecall(v3, a1, 128, local_18, 2);
        } else {
            v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v4 = v5->vt->vf11__purecall(v5, v2, (v1 << 3) + 128);
        }
        a1->f0x20_64 = v4;
        a1->f0x18_64 = a1->f0x18_64 + 16;
    }
    v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_14 = 2;
    v7 = v6->vt->vf14__purecall(v6, a1, 1792, &local_14);
    *(uint64_u *)(a1->f0x20_64 + (a2 << 3)) = v7;
    a1->f0x10_64 = a1->f0x10_64 + 1;
    return;
}

struct s_14455bef0_0 *sub_14455bef0(struct s_14455bef0_0 *a1, struct s_14455bef0_1 *a2)
{
    void *v1, *v3, *v8, *v9, *v12, *v14;
    uint32_t v2, v4;
    struct class_14663bde0 *v5;
    uint8_t v6;
    uint16_t v7;
    uint64_t v10, v11, v13;

    sub_1413361f0(a1);
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_8 = a2->f0x8_8;
    a1->f0x9_8 = a2->f0x9_8;
    a1->f0xa_16 = a2->f0xa_16;
    v1 = (void *)a2->f0x18_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)v1, 1);
    }
    v3 = (void *)a1->f0x18_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)v3, 0xffffffff);
        if (v4 == 1) {
            v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v5->vt->vf12__purecall(v5, v3);
        }
    }
    a1->f0x18_64 = a2->f0x18_64;
    a1->f0x20_64 = a2->f0x20_64;
    *(uint128_u *)(((char *)((void *)a1)) + 40) = *(uint128_u *)(((char *)((void *)a2)) + 40);
    a1->f0x38_64 = a2->f0x38_64;
    if ((a2->f0x8_8 & 2) != 0) {
        v6 = a1->f0x8_8;
        a1->f0x8_8 = v6 & 0xfd;
        sub_14455a530(a1, a1->f0x0_32, a1->f0x9_8, v6 & 1);
        v7 = a2->f0xa_16;
        if (v7 != 0) {
            v8 = (void *)a2->f0x10_64;
            v9 = (void *)a1->f0x10_64;
            v10 = (uint32_t)v7 << 5;
            v11 = 0;
            do {
                v12 = ((char *)(v8)) + v11;
                v13 = *(uint64_u *)(((char *)(v12)) + 24);
                v14 = ((char *)(v9)) + v11;
                *(uint64_u *)v14 = *(uint64_u *)v12;
                *(uint128_u *)(((char *)(v14)) + 8) = *(uint128_u *)(((char *)(v12)) + 8);
                *(uint64_u *)(((char *)(v14)) + 24) = v13;
                v11 = v11 + 32;
            } while (v10 != v11);
        }
    } else {
        a1->f0x10_64 = (uint64_t)&a1->f0x20_64;
    }
    return a1;
}

void sub_14455bfe0(struct s_14455bfe0_0 *a1, uint64_t a2, uint32_t a3)
{
    void *v1, *v2;

    if (a1->f0x4_32 == 1) {
        v1 = (void *)a1->f0x58_64;
        v2 = (void *)VCALL(v1, 21)(v1, a1->f0x8_64);
        if (v2 != NULL) {
            VCALL(v2, 19)(v2, a2, a3, 0); return;
        }
    }
    return;
}

void *sub_14455c030(struct s_14455c030_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3;

    v1 = (void *)a1->f0x140_64;
    VCALL(v1, 2)(v1);
    v2 = a2;
    v3 = a3;
    v4 = (void *)sub_14455c090(((struct s_140723e30_0 *)(a1)), v2, v3, 0);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = (void *)a1->f0x140_64;
        VCALL(v5, 3)(v5);
        return ((void *)(sub_14455c090(((struct s_140723e30_0 *)(a1)), v2, v3, 1)));
    }
    return v4;
}

uint64_t sub_14455c090(struct s_14455c090_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_14455c090_32 *v1, *v11;
    void *v2, *v6, *v7, *v8, *v12, *v13, *v14, *v16, *v18, *v19, *v20;
    uint8_t v3;
    uint32_t v4, v5, v17, v22, v23, v25;
    uint64_t v9, v10, v21;
    struct s_14455c090_34 *v15;
    uint16_t v24;
    uint32_t local_44;

    v1 = (struct s_14455c090_32 *)a1->f0x50_64;
    v2 = ((char *)((void *)a1)) + 72;
    local_44 = a4;
    v3 = a4 == 0;
    if (v1 != v2) {
        v4 = lshr32(a1->f0x58_32, v3);
        v5 = 1;
        for (;;) {
            if (__builtin_expect(!!(v1->f0x48_32 == 0), 1)) {
                if (a1->f0x1c_8 == 1) {
                    v6 = (void *)v1->f0x60_64;
                    if (v6 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 4))(v6, 1)   != 0) goto L_b8;
                    }
                }
                v7 = (void *)v1->f0x60_64;
                if (v7 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 3))(v7, 1)   != 0) goto L_b12;
                }
            L_b8:
                v8 = (void *)v1->f0x60_64;
                if (v8 != NULL) {
                    VCALL(v8, 2)(v8);
                }
                v1->f0x60_64 = 0;
                if (v1->f0x44_16 >= a2) {
                    sub_144559a20(a1, v1);
                    v9 = a2;
                    v10 = a3;
                    v11 = v1;
                    return sub_1407241c0(a1, v9, v10, v11);
                }
                v11 = (struct s_14455c090_32 *)sub_14455c320(a1, v1);
                if (v11 != NULL) {
                    if (*(uint16_u *)(v11->f0x10_64 + 60) < a2) break;
                    v9 = a2;
                    v10 = a3;
                    return sub_1407241c0(a1, v9, v10, v11);
                }
            }
        L_b12:
            if (v5 > v4) break;
            v1 = (struct s_14455c090_32 *)v1->f0x8_64;
            if (v1 == v2) break;
            v5 = v5 + 1;
        }
    }
    v1 = (struct s_14455c090_32 *)a1->f0x50_64;
    for (; v1 != v2; v1 = ((struct s_140723e30_33 *)(v1->f0x8_64))) {
        if (v1->f0x48_32 != 0) continue;
        if (a1->f0x1c_8 == 1) {
            v12 = (void *)v1->f0x60_64;
            if (v12 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 4))(v12, 1)   != 0) goto L_b26;
            }
        }
        v13 = (void *)v1->f0x60_64;
        if (v13 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 3))(v13, 1)   != 0) continue;
        }
    L_b26:
        v14 = (void *)v1->f0x60_64;
        if (v14 != NULL) {
            VCALL(v14, 2)(v14);
        }
        v1->f0x60_64 = 0;
        v15 = (struct s_14455c090_34 *)v1->f0x38_64;
        v16 = ((char *)((void *)v15)) + 8;
        if (v1 == v16) continue;
        v11 = v1;
        v17 = 0;
        while (v11->f0x48_32 == 0) {
            if (a1->f0x1c_8 == 1) {
                v18 = (void *)v11->f0x60_64;
                if (v18 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 4))(v18, 1)   != 0) goto L_b36;
                }
            }
            v19 = (void *)v11->f0x60_64;
            if (v19 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 3))(v19, 1)   != 0) break;
            }
        L_b36:
            v20 = (void *)v11->f0x60_64;
            if (v20 != NULL) {
                VCALL(v20, 2)(v20);
            }
            v11->f0x60_64 = 0;
            if (a4 == 0) {
                v21 = sub_14455c4e0(a1, v11);
                if (v11 != v1 && (uint8_t)v21 == 0) break;
            }
            v22 = v11->f0x44_16;
            if (v22 >= a2) {
                sub_144559a20(a1, v11);
                v9 = a2;
                v10 = a3;
                return sub_1407241c0(a1, v9, v10, v11);
            }
            v23 = v17 + v22;
            v24 = v15->f0x6_16;
            if (v24 == 0 || v15->f0x20_64 != (uint64_t)v11) {
                v17 = v23;
            } else {
                v25 = v24 + v23;
                if (v25 < a2) {
                    v17 = v23;
                } else {
                    v15->f0x6_16 = 0;
                    v17 = v25;
                }
            }
            if (v17 >= a2) {
                sub_14455c510(a1, v1, v11, (uint16_t)v17);
                v9 = a2;
                v10 = a3;
                v11 = v1;
                return sub_1407241c0(a1, v9, v10, v11);
            }
            v11 = (struct s_14455c090_32 *)v11->f0x20_64;
            if (v11 == v16) break;
        }
    }
    return 0;
}

void *sub_14455c320(struct s_14455c320_0 *a1, struct s_14455c320_1 *a2)
{
    struct s_14455c320_32 *v1, *v4, *v13, *v14, *v18;
    struct s_14455c320_33 *v2;
    void *v3, *v8;
    struct s_14455c320_34 *v5, *v6;
    uint128_t v7;
    uint16_t v9, v10, v15;
    struct s_14455c320_36 *v11;
    struct s_14455c320_37 *v12;
    uint32_t v16;
    uint16_t v17;

    v1 = (struct s_14455c320_32 *)a2->f0x20_64;
    v2 = (struct s_14455c320_33 *)a2->f0x38_64;
    v3 = ((char *)((void *)v2)) + 8;
    if (v1 != v3) {
        v4 = v1;
    } else {
        v4 = (struct s_14455c320_32 *)a2->f0x18_64;
    }
    if (v4 == v3) {
        return NULL;
    }
    if (v4->f0x44_16 > a2->f0x44_16) {
        return NULL;
    }
    v5 = (struct s_14455c320_34 *)a2->f0x10_64;
    v6 = (struct s_14455c320_34 *)v4->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_144559a20)(a1, a2,   &v7);
    v8 = (void *)a2->f0x8_64;
    v9 = a2->f0x42_16;
    v10 = a2->f0x44_16;
    *(ptr_u *)(a2->f0x0_64 + 8) = v8;
    *(uint64_u *)v8 = a2->f0x0_64;
    *(uint128_u *)a2 = v_eq32x4(v7, v7);
    a1->f0x58_32 = a1->f0x58_32 - 1;
    if ((int16_t)a2->f0x40_16 >= 0) {
        v11 = (struct s_14455c320_36 *)a2->f0x28_64;
        v12 = (struct s_14455c320_37 *)a2->f0x30_64;
        v11->f0x30_64 = (uint64_t)v12;
        v12->f0x28_64 = (uint64_t)v11;
    }
    v13 = (struct s_14455c320_32 *)a2->f0x18_64;
    v14 = (struct s_14455c320_32 *)a2->f0x20_64;
    v13->f0x20_64 = (uint64_t)v14;
    v14->f0x18_64 = (uint64_t)v13;
    a1->f0x38_64 = (uint64_t)a2;
    a2->f0x0_64 = a1->f0x38_64;
    if (v6->f0x0_64 == 0 && v6->f0x30_64 == 0 && v6->f0x3e_16 == v2->f0x4_16) {
        if (v1 == v3) {
            v15 = v6->f0x3c_16;
            if (v6->f0x38_16 + (uint32_t)v15 != v9) goto L_14455c44f;
            v5->f0x0_64 = a1->f0xe0_64;
            a1->f0xe0_64 = (uint64_t)v5;
            v16 = v15;
        } else {
            if ((uint32_t)(v10 + (uint64_t)v9) != v6->f0x38_16) goto L_14455c44f;
            v5->f0x0_64 = a1->f0xe0_64;
            a1->f0xe0_64 = (uint64_t)v5;
            v6->f0x38_16 = v9;
            v16 = v6->f0x3c_16;
        }
        v6->f0x3c_16 = v16 + v10;
        goto L_14455c48c;
    }
L_14455c44f:
    v5->f0x28_64 = (uint64_t)v6;
    v5->f0x30_64 = 0;
    v5->f0x20_64 = (uint64_t)v4;
    v5->f0x38_64 = ((uint32_t)v2->f0x2_16 << 16) | (((uint64_t)v10 << 32) | v9 | ((uint64_t)v2->f0x4_32 << 48));
    v4->f0x10_64 = (uint64_t)v5;
L_14455c48c:
    if (v1 != v3) {
        v4->f0x42_16 = v9;
    }
    v4->f0x44_16 = v4->f0x44_16 + v10;
    v17 = v4->f0x40_16;
    if (v17 > -1) {
        return (void *)v4;
    }
    v4->f0x46_16 = 0;
    v4->f0x40_16 = v17 & 0x7fff;
    v18 = (struct s_14455c320_32 *)a1->f0x90_64;
    v4->f0x30_64 = (uint64_t)v18;
    v4->f0x28_64 = (uint64_t)a1 + 96;
    v18->f0x28_64 = (uint64_t)v4;
    a1->f0x90_64 = (uint64_t)v4;
    return (void *)v4;
}

int8_t sub_14455c4e0(void *a1, struct s_14455c4e0_1 *a2)
{
    void *v1;
    struct s_14455c4e0_1 *v2;
    bool v3;

    v1 = ((char *)(a1)) + 72;
    if (v1 == a2) {
        return 1;
    }
    v2 = a2;
    do {
        a2 = (struct s_14455c4e0_1 *)a2->f0x0_64;
        v3 = a2 == v1;
        if (v3) break;
        v2 = (struct s_14455c4e0_1 *)v2->f0x8_64;
    } while (v2 != v1);
    return v3;
}

void sub_14455c510(struct s_14455c510_0 *a1, struct s_14455c510_1 *a2, void *a3, uint16_t a4)
{
    uint128_t xmm6;
    struct s_14455c510_1 *v1, *v2, *v9;
    uint128_t v3;
    struct s_14455c510_32 *v4;
    void *v5, *v10;
    struct s_14455c510_33 *v6;
    struct s_14455c510_34 *v7;
    struct s_14455c510_35 *v8;

    v1 = a2;
    for (;;) {
        v2 = (struct s_14455c510_1 *)v1->f0x20_64;
        ((void (*)(FD_ANYARGS))sub_144559a20)(a1, v1,   &v3);
        if (v1 == a2) goto continue_14455c5b1;
        v4 = (struct s_14455c510_32 *)v1->f0x10_64;
        v4->f0x0_64 = a1->f0xe0_64;
        a1->f0xe0_64 = (uint64_t)v4;
        v5 = (void *)v1->f0x8_64;
        *(ptr_u *)(v1->f0x0_64 + 8) = v5;
        *(uint64_u *)v5 = v1->f0x0_64;
        *(uint128_u *)v1 = v_eq32x4(xmm6, xmm6);
        a1->f0x58_32 = a1->f0x58_32 - 1;
        if ((int16_t)v1->f0x40_16 >= 0) {
            v6 = (struct s_14455c510_33 *)v1->f0x28_64;
            v7 = (struct s_14455c510_34 *)v1->f0x30_64;
            v6->f0x30_64 = (uint64_t)v7;
            v7->f0x28_64 = (uint64_t)v6;
        }
        v8 = (struct s_14455c510_35 *)v1->f0x18_64;
        v9 = (struct s_14455c510_1 *)v1->f0x20_64;
        v8->f0x20_64 = (uint64_t)v9;
        v9->f0x18_64 = (uint64_t)v8;
        v1->f0x0_64 = a1->f0x38_64;
        a1->f0x38_64 = (uint64_t)v1;
    continue_14455c5b1:
        if (v1 != a3) {
            v1 = v2;
        } else {
            break;
        }
    }
    a2->f0x44_16 = a4;
    *(uint16_u *)(a2->f0x10_64 + 60) = a4;
    v10 = (void *)a2->f0x8_64;
    *(ptr_u *)(a2->f0x0_64 + 8) = v10;
    *(uint64_u *)v10 = a2->f0x0_64;
    *(uint128_u *)a2 = v_eq32x4(v3, v3);
    a2->f0x8_64 = a1->f0x50_64;
    a2->f0x0_64 = (uint64_t)a1 + 72;
    *(ptr_u *)a1->f0x50_64 = a2;
    a1->f0x50_64 = (uint64_t)a2;
    return;
}

void sub_14455c610(struct s_14455c610_0 *a1, struct s_14455c610_1 *a2, uint32_t a3)
{
    struct s_14455c610_1 *v1, *v2, *v3;

    v1 = (struct s_14455c610_1 *)sub_140724710(a1, ((struct s_1407241c0_33 *)(a2->f0x38_64)), a2->f0x42_16 + a3, a2->f0x44_16 - a3);
    a2->f0x44_16 = a3;
    *(uint16_u *)(a2->f0x10_64 + 60) = a3;
    v1->f0x8_64 = a1->f0x50_64;
    v1->f0x0_64 = (uint64_t)a1 + 72;
    *(ptr_u *)a1->f0x50_64 = v1;
    a1->f0x50_64 = (uint64_t)v1;
    a1->f0x58_32 = a1->f0x58_32 + 1;
    v2 = (struct s_14455c610_1 *)a2->f0x20_64;
    v1->f0x18_64 = (uint64_t)a2;
    v1->f0x20_64 = (uint64_t)v2;
    v2->f0x18_64 = (uint64_t)v1;
    a2->f0x20_64 = (uint64_t)v1;
    v3 = (struct s_14455c610_1 *)a1->f0x90_64;
    v1->f0x30_64 = (uint64_t)v3;
    v1->f0x28_64 = (uint64_t)a1 + 96;
    v3->f0x28_64 = (uint64_t)v1;
    a1->f0x90_64 = (uint64_t)v1;
    return;
}

void sub_14455c6a0(struct s_14455c6a0_0 *a1, struct s_14455c6a0_1 *a2, uint8_t a3, uint32_t a4)
{
    struct s_14455c6a0_32 *v1;
    uint16_t v2, v7;
    uint32_t v3;
    struct s_14455c6a0_1 *v4, *v5, *v6, *v8;

    v1 = (struct s_14455c6a0_32 *)a2->f0x10_64;
    v2 = v1->f0x38_16;
    v3 = v1->f0x3c_16 - a4;
    if (a3 == 0) {
        v4 = (struct s_14455c6a0_1 *)sub_140724710(a1, ((struct s_1407241c0_33 *)(a2->f0x38_64)), v2 + a4, v3);
        v5 = (struct s_14455c6a0_1 *)a2->f0x20_64;
        v4->f0x18_64 = (uint64_t)a2;
        v4->f0x20_64 = (uint64_t)v5;
        v5->f0x18_64 = (uint64_t)v4;
        a2->f0x20_64 = (uint64_t)v4;
    } else {
        v4 = (struct s_14455c6a0_1 *)sub_140724710(a1, ((struct s_1407241c0_33 *)(a2->f0x38_64)), v2, v3);
        v6 = (struct s_14455c6a0_1 *)a2->f0x18_64;
        v4->f0x20_64 = (uint64_t)a2;
        v4->f0x18_64 = (uint64_t)v6;
        v6->f0x20_64 = (uint64_t)v4;
        a2->f0x18_64 = (uint64_t)v4;
        v7 = a2->f0x42_16 + (uint16_t)v3;
        a2->f0x42_16 = v7;
        v1->f0x38_16 = v7;
    }
    v1->f0x3c_16 = a4;
    a2->f0x44_16 = a2->f0x44_16 - (uint16_t)v3;
    v4->f0x0_64 = (uint64_t)a1 + 72;
    v4->f0x8_64 = a1->f0x50_64;
    *(ptr_u *)a1->f0x50_64 = v4;
    a1->f0x50_64 = (uint64_t)v4;
    a1->f0x58_32 = a1->f0x58_32 + 1;
    v8 = (struct s_14455c6a0_1 *)a1->f0x90_64;
    v4->f0x30_64 = (uint64_t)v8;
    v4->f0x28_64 = (uint64_t)a1 + 96;
    v8->f0x28_64 = (uint64_t)v4;
    a1->f0x90_64 = (uint64_t)v4;
    return;
}

void class_1466313e0::vf1()
{
    struct class_1466313e0 *self = this;
    uint64_t v1, v3, v5, v7;
    void *v2, *v4;
    struct class_14663bde0 *v6, *v8;

    *(v256_u *)(((char *)((void *)self)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 104) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)self)) + 144) = 0;
    *(v256_u *)(((char *)((void *)self)) + 168) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)self)) + 208) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 232) = 0;
    v1 = self->f0x30_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)self->f0x20_64;
        v3 = v1 - 1;
        self->f0x30_64 = v3;
        v4 = ((char *)(v2)) + v1 * 24 - 24;
        do {
            v5 = *(uint64_u *)v4;
            if (__builtin_expect(!!(v5 != 0), 0)) {
                v6 = (struct class_14663bde0 *)self->f0x10_64;
                v6->vt->vf12__purecall(v6, v5);
                v7 = self->f0x30_64;
            } else {
                v7 = v3;
            }
            v3 = v7 - 1;
            self->f0x30_64 = v3;
            v4 = ((char *)(v4)) - 24;
        } while (v7 != 0);
        v8 = (struct class_14663bde0 *)self->f0x10_64;
        v8->vt->vf12__purecall(v8, self->f0x20_64);
    }
    *(uint128_u *)&self->f0x20_64 = 0;
    self->f0x30_64 = 0;
    return;
}

void sub_14455c850(struct s_14455c850_0 *a1, uint128_t a2, uint128_t a3)
{
    uint64_t v1, v2, v3, v4, v7, v8, v9, v10, v13;
    struct s_1453a36d0_0 *v5;
    void *v6, *v12;
    struct s_1453a36d0_0 *v11;
    uint128_t v14;

    v1 = a1->f0x40_64;
    v2 = a1->f0x68_32;
    v3 = v1 >> 2;
    if (v3 >= a1->f0x48_64) {
        v4 = a1->f0x50_64;
        if (v4 <= v3) {
            v5 = (struct s_1453a36d0_0 *)a1->f0x38_64;
            if (a1->f0x58_64 == 0) {
                a1->f0x50_64 = 4;
                a1->f0x58_64 = ((uint64_t)(sub_1453a36d0(v5, 32)));
            } else {
                v6 = (void *)sub_1453a36d0(v5, v4 << 4);
                memcpy(v6, ((void *)(a1->f0x58_64)), a1->f0x48_64 << 3);
                a1->f0x58_64 = (uint64_t)v6;
                a1->f0x50_64 = a1->f0x50_64 << 1;
            }
        }
        v7 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x38_64)), 32)));
        *(uint64_u *)(a1->f0x58_64 + (v3 << 3)) = v7;
        a1->f0x48_64 = a1->f0x48_64 + 1;
        v1 = a1->f0x40_64;
    }
    *(uint64_u *)(*(uint64_u *)(a1->f0x58_64 + (v3 << 3)) + ((uint64_t)((uint32_t)v1 & 3) << 3)) = v2 | 0x100000000;
    a1->f0x40_64 = a1->f0x40_64 + 1;
    v8 = a1->f0x68_64;
    v9 = v8 >> 4;
    if (v9 >= a1->f0x70_64) {
        v10 = a1->f0x78_64;
        if (v10 <= v9) {
            v11 = (struct s_1453a36d0_0 *)a1->f0x60_64;
            if (a1->f0x80_64 == 0) {
                a1->f0x78_64 = 16;
                a1->f0x80_64 = ((uint64_t)(sub_1453a36d0(v11, 128)));
            } else {
                v12 = (void *)sub_1453a36d0(v11, v10 << 4);
                memcpy(v12, ((void *)(a1->f0x80_64)), a1->f0x70_64 << 3);
                a1->f0x80_64 = (uint64_t)v12;
                a1->f0x78_64 = a1->f0x78_64 << 1;
            }
        }
        v13 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x60_64)), 64)));
        *(uint64_u *)(a1->f0x80_64 + (v9 << 3)) = v13;
        a1->f0x70_64 = a1->f0x70_64 + 1;
        v8 = a1->f0x68_64;
    }
    v14 = (uint64_t)v_shuffle32x4(a2, a3, 0, 4, 2, 3);
    *(uint32_u *)(*(uint64_u *)(a1->f0x80_64 + (v9 << 3)) + ((uint64_t)((uint32_t)v8 & 0xf) << 2)) = (uint16_t)f32_to_i32_trunc(as_f32((uint32_t)a2)) | (f32_to_i32_trunc(as_f32((uint32_t)a3)) << 16);
    a1->f0x68_64 = a1->f0x68_64 + 1;
    *(uint128_u *)(((char *)((void *)a1)) + 272) = v_shuffle64x2(v14, v14, 0, 0);
    return;
}

uint64_t sub_14455ca00(struct s_14455ca00_0 *a1, float a2, float a3)
{
    uint64_t v1, v4, v5, v7, v8, v10, v11, v12;
    void *v2, *v9;
    int32_t v3;
    int16_t v6;

    v1 = a1->f0x68_64;
    v2 = (void *)a1->f0x80_64;
    v3 = f32_to_i32_trunc(a3);
    v4 = v1 - 1;
    v5 = *(uint64_u *)(((char *)(v2)) + (v4 >> 4 << 3)) + ((uint64_t)((uint32_t)v4 & 0xf) << 2);
    v6 = f32_to_i32_trunc(a2);
    if (*(uint16_u *)v5 != v6 || *(uint16_u *)(v5 + 2) != (uint16_t)v3) {
        v7 = v1 >> 4;
        if (v7 >= a1->f0x70_64) {
            v8 = a1->f0x78_64;
            if (v8 <= v7) {
                v9 = (void *)sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x60_64)), v8 << 4);
                memcpy(v9, ((void *)(a1->f0x80_64)), a1->f0x70_64 << 3);
                a1->f0x80_64 = (uint64_t)v9;
                a1->f0x78_64 = a1->f0x78_64 << 1;
            }
            v10 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x60_64)), 64)));
            *(uint64_u *)(a1->f0x80_64 + (v7 << 3)) = v10;
            a1->f0x70_64 = a1->f0x70_64 + 1;
            v2 = (void *)a1->f0x80_64;
            v1 = a1->f0x68_64;
        }
        *(uint32_u *)(*(uint64_u *)(((char *)(v2)) + (v7 << 3)) + ((uint64_t)((uint32_t)v1 & 0xf) << 2)) = v6 | (uint32_t)(v3 << 16);
        a1->f0x68_64 = a1->f0x68_64 + 1;
        v11 = a1->f0x40_64 - 1;
        v1 = (uint32_t)v11 & 3;
        v12 = *(uint64_u *)(a1->f0x58_64 + (v11 >> 2 << 3)) + (v1 << 3) + 4;
        *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
    }
    a1->f0x118_f32 = a2;
    a1->f0x11c_f32 = a3;
    return v1;
}

uint128_t class_1466313e0::vf5()
{
    float v1, v2, v3, v4;

    v1 = this->f0x110_f32;
    v2 = this->f0x118_f32;
    if (v2 != v1) {
        return sub_14455ca00(this, v1, this->f0x114_32);
    }
    v3 = this->f0x114_f32;
    v4 = this->f0x11c_f32;
    if (v4 != v3) {
        return sub_14455ca00(this, v1, v3);
    }
    return (uint128_t)as_u32(v4);
}

void sub_14455cb80(struct s_14455cb80_0 *a1, int32_t a2, uint32_t a3, uint32_t a4)
{
    int32_t v1, v2, v4;
    uint32_t v3;

    a1->f0x104_32 = 1;
    v1 = a1->f0x8_32;
    if (a2 == 0) {
        a1->f0x108_32 = 1;
        a1->f0x10c_32 = v1;
    } else {
        v2 = v1 / a2;
        a1->f0x108_32 = v2;
        a1->f0x10c_32 = v1 - v1 % v2;
        ((void (*)(FD_ANYARGS))sub_14455cc50)(a1, __noarg, __noarg);
        sub_14455ccf0(a1, __noarg, __noarg, __noarg);
        if ((int16_t)a1->f0xfe_16 > (int16_t)a1->f0xfa_16) {
            sub_14455cea0(a1);
            v3 = (int16_t)a1->f0xfa_16;
            v4 = (int16_t)a1->f0xfe_16 - v3;
            sub_14455d110(a1, a1->f0x108_32, mulhi_s32((uint32_t)v4, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v4 * 1431655766) >> 63) + v3, a3, a4);
        }
    }
    return;
}

void sub_14455cc50(struct s_14455cc50_0 *a1)
{
    uint64_t v1, v4, v5, v10, v11;
    void *v2, *v3, *v6;
    uint32_t v7, v8, v9;

    v1 = a1->f0x40_64;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x58_64;
    v3 = (void *)a1->f0x80_64;
    v4 = 0;
    do {
        v5 = *(uint64_u *)(((char *)(v2)) + (v4 >> 2 << 3)) + ((uint64_t)((uint32_t)v4 & 3) << 3);
        v6 = (void *)(v5 + 4);
        v7 = *(uint32_u *)v6;
        if (v7 < 3) goto continue_14455ccda;
        v8 = *(uint32_u *)v5;
        v9 = v7 + (uint64_t)v8 - 1;
        v10 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)(v8 >> 4) << 3)) + ((uint64_t)(v8 & 0xf) << 2);
        v11 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)(v9 >> 4) << 3)) + ((uint64_t)(v9 & 0xf) << 2);
        if (*(uint16_u *)v10 == *(uint16_u *)v11 && *(uint16_u *)(v10 + 2) == *(uint16_u *)(v11 + 2)) {
            *(uint32_u *)v6 = v7 - 1;
        }
    continue_14455ccda:
        v4 = v4 + 1;
    } while (v1 > (uint32_t)v4);
    return;
}

void sub_14455ccf0(struct s_14455ccf0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r10;
    uint64_t v1, v4, v13, v15, v17, v21, v22;
    void *v2, *v3;
    uint32_t v5, v6, v7, v8, v14, v16, v20, v25, v26, v27, v28;
    int16_t v9, v10, v11, v12, v18, v19, v23, v24;
    int32_t v29;

    a1->f0xf8_64 = 0x800180017fff7fff;
    v1 = a1->f0x40_64;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x58_64;
    v3 = (void *)a1->f0x80_64;
    v4 = 0;
    v5 = (rdi & 0xffffffffffff0000) | 0x7fff;
    v6 = (a4 & 0xffffffffffff0000) | 0x7fff;
    v7 = (rsi & 0xffffffffffff0000) | 0x8001;
    v8 = (r10 & 0xffffffffffff0000) | 0x8001;
    v9 = 0x7fff;
    v10 = 0x7fff;
    v11 = 0x8001;
    v12 = 0x8001;
    do {
        v13 = *(uint64_u *)(((char *)(v2)) + (v4 >> 2 << 3)) + ((uint64_t)((uint32_t)v4 & 3) << 3);
        v14 = *(uint32_u *)(v13 + 4);
        if (v14 < 3) goto continue_b8;
        v15 = *(uint32_u *)v13;
        v16 = v14 + v15 - 1;
        v17 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)(v16 >> 4) << 3)) + ((uint64_t)(v16 & 0xf) << 2);
        v18 = *(uint16_u *)(v17 + 2);
        v19 = *(uint16_u *)v17;
        v20 = 0;
        v21 = v14;
        do {
            v22 = *(uint64_u *)(((char *)(v3)) + (v15 >> 4 << 3)) + ((uint64_t)((uint32_t)v15 & 0xf) << 2);
            v23 = *(uint16_u *)v22;
            v24 = *(uint16_u *)(v22 + 2);
            v25 = v23 < (int16_t)v5 ? (uint32_t)v23 : v5;
            v26 = v24 < (int16_t)v6 ? (uint32_t)v24 : v6;
            v27 = v23 > (int16_t)v7 ? (uint32_t)v23 : v7;
            v28 = v24 > (int16_t)v8 ? (uint32_t)v24 : v8;
            v29 = v20 - v18 * (int32_t)v23 + v19 * (int32_t)v24;
            v15 = v15 + 1;
            v18 = v24;
            v19 = v23;
            v5 = v25;
            v6 = v26;
            v7 = v27;
            v8 = v28;
            v20 = v29;
            v21 = v21 - 1;
        } while (v21 != 0);
        if ((((int16_t)v28 > v12) | ((int16_t)v27 > v11) | (((int16_t)v26 < v10) | ((int16_t)v25 < v9))) == 1) {
            a1->f0xf8_16 = v25;
            a1->f0xfa_16 = v26;
            a1->f0xfc_16 = v27;
            a1->f0xfe_16 = v28;
            a1->f0x100_32 = (uint32_t)(v29 > 0) + 1;
            v9 = v25;
            v10 = v26;
            v11 = v27;
            v12 = v28;
        }
        v5 = v25;
        v6 = v26;
        v7 = v27;
        v8 = v28;
    continue_b8:
        v4 = v4 + 1;
    } while (v4 != v1);
    return;
}

void sub_14455cea0(struct s_14455cea0_0 *a1)
{
    uint16_t v1, v19, v20, v22, v23, v26, v27;
    uint64_t v2, v5, v6, v7, v18, v21, v31, v33, v35, v37;
    void *v3, *v4, *v8, *v14, *v24, *v25;
    uint32_t v9, v10, v11, v12, v13, v15, v16, v17, v38;
    uint8_t v28, v30;
    int32_t v29, v32, v34, v36;

    v1 = a1->f0xfa_16;
    v2 = (int16_t)a1->f0xfe_16 - (int64_t)v1 + 1;
    if (a1->f0x90_64 >= v2) {
        v3 = (void *)a1->f0x98_64;
    } else {
        v3 = (void *)sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x88_64)), v2);
        memset(v3, 0, v2);
        v4 = (void *)a1->f0x98_64;
        if (v4 != NULL) {
            v5 = a1->f0x90_64;
            if (v5 != 0) {
                memcpy(v3, v4, v5);
            }
        }
        a1->f0x98_64 = (uint64_t)v3;
    }
    a1->f0x90_64 = v2;
    memset(v3, 0, v2);
    if (a1->f0x40_32 == 0) {
        return;
    }
    v6 = 0;
    do {
        v7 = *(uint64_u *)(a1->f0x58_64 + (v6 >> 2 << 3)) + ((uint64_t)((uint32_t)v6 & 3) << 3);
        v8 = (void *)(v7 + 4);
        if (*(uint32_u *)v8 < 3) goto continue_14455d0e9;
        *(uint8_t *)a1->f0x98_64 = 3;
        v9 = *(uint32_u *)v8;
        if (v9 == 0) goto continue_14455d0e9;
        v10 = 0;
        v11 = v9;
        do {
            v12 = v10 + 1;
            v13 = *(uint32_u *)v7;
            v14 = (void *)a1->f0x80_64;
            v15 = v10 + v13;
            v16 = (v12 == v11 ? 0 : v12) + v13;
            v17 = (v10 + 2) % v11 + v13;
            v18 = *(uint64_u *)(((char *)(v14)) + ((uint64_t)(v15 >> 4) << 3)) + ((uint64_t)(v15 & 0xf) << 2);
            v19 = *(uint16_u *)v18;
            v20 = *(uint16_u *)(v18 + 2);
            v21 = *(uint64_u *)(((char *)(v14)) + ((uint64_t)(v16 >> 4) << 3)) + ((uint64_t)(v16 & 0xf) << 2);
            v22 = *(uint16_u *)v21;
            v23 = *(uint16_u *)(v21 + 2);
            v24 = *(ptr_u *)(((char *)(v14)) + ((uint64_t)(v17 >> 4) << 3));
            v25 = ((char *)(v24)) + ((uint64_t)(v17 & 0xf) << 2);
            v26 = *(uint16_u *)v25;
            v27 = *(uint16_u *)(((char *)(v25)) + 2);
            if (v20 < v23 || v27 < v23) {
                if (v20 > v23 || v27 > v23) {
                    v28 = 0;
                    goto L_b21;
                }
                v24 = NULL;
            }
            v29 = v23 - (int32_t)v1;
            v30 = (v22 <= v26) & (v19 <= v22);
            v28 = v30;
            if (__builtin_expect(!!(v30 == 1), 1)) {
                v31 = a1->f0x98_64 + v29;
                *(uint8_t *)v31 = *(uint8_t *)v31 | ((a1->f0x100_32 == 1) + 1);
            }
            if (v19 >= v22) {
                if (v22 >= v26) {
                    v32 = v29;
                    v33 = a1->f0x98_64 + v32;
                    *(uint8_t *)v33 = *(uint8_t *)v33 | (2 - (a1->f0x100_32 == 1));
                    goto continue_14455d0d6;
                }
            }
        L_b21:
            if (v20 != v23 || v28 != 0) goto continue_14455d0d6;
            v34 = v23 - (int32_t)v1;
            if (v19 < v22) {
                v35 = a1->f0x98_64 + v34;
                *(uint8_t *)v35 = *(uint8_t *)v35 | ((a1->f0x100_32 == 1) + 1);
            }
            if (v19 > v22) {
                v36 = v34;
                v37 = a1->f0x98_64 + v36;
                *(uint8_t *)v37 = *(uint8_t *)v37 | (2 - (a1->f0x100_32 == 1));
            }
        continue_14455d0d6:
            v38 = *(uint32_u *)v8;
            v10 = v12;
            v11 = v38;
        } while (v10 < v11);
    continue_14455d0e9:
        v6 = v6 + 1;
    } while (v6 < a1->f0x40_32);
    return;
}

void sub_14455d110(struct s_14455d110_0 *a1, int32_t a2, uint32_t a3, int32_t a4, uint32_t a5)
{
    int32_t v1, v8, v14, v15, v19, v21, v22, v23, v34, v39, v62, v94, v95;
    uint32_t v2, v3, v9, v10, v13, v20, v24, v25, v26, v27, v28, v31, v32, v33, v35, v38, v45, v55, v61,
        v69, v72, v89, v90, v91, v93, v96, v99;
    struct s_1453a36d0_0 *v4, *v51, *v58, *v66, *v75;
    void *v5, *v40, *v43, *v46, *v52, *v54, *v59, *v67, *v70, *v76, *v81, *v82, *v84, *v86;
    uint64_t v6, v7, v11, v12, v17, v18, v29, v30, v37, v41, v42, v44, v47, v48, v49, v50, v53, v56, v57,
        v60, v63, v64, v65, v68, v71, v73, v74, v77, v78, v79, v80, v83, v85, v88, v97;
    int16_t v16, v92, v98;
    uint8_t v36;
    struct s_14455d110_32 *v87;

    v1 = a5;
    a1->f0xa8_64 = 0;
    v2 = a1->f0x10c_32;
    v3 = v2 * 0xfffc;
    if (a1->f0xb0_64 == 0) {
        if (a1->f0xb8_64 == 0) {
            v4 = (struct s_1453a36d0_0 *)a1->f0xa0_64;
            if (a1->f0xc0_64 == 0) {
                a1->f0xb8_64 = 16;
                a1->f0xc0_64 = ((uint64_t)(sub_1453a36d0(v4, 128)));
            } else {
                v5 = (void *)sub_1453a36d0(v4, 0);
                memcpy(v5, ((void *)(a1->f0xc0_64)), a1->f0xb0_64 << 3);
                a1->f0xc0_64 = (uint64_t)v5;
                a1->f0xb8_64 = a1->f0xb8_64 << 1;
            }
        }
        v6 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0xa0_64)), 64)));
        *(uint64_u *)a1->f0xc0_64 = v6;
        a1->f0xb0_64 = a1->f0xb0_64 + 1;
        v7 = (uint32_t)a1->f0xa8_64 & 0xf;
        v8 = a3;
    } else {
        v7 = 0;
        v8 = a3;
    }
    v9 = a4 + a2;
    v10 = v1 + a2;
    *(uint32_u *)(*(uint64_u *)a1->f0xc0_64 + (v7 << 2)) = (v3 & 0xfffc) - (v2 << 18);
    v11 = a1->f0x90_64;
    v12 = a1->f0xa8_64 + 1;
    a1->f0xa8_64 = v12;
    v13 = a1->f0x10c_32;
    v14 = (int32_t)(v9 + v13) % a2;
    v15 = (int32_t)(v10 + v13) % a2;
    v16 = a1->f0xfa_16;
    v17 = (uint32_t)v16;
    if (v11 == 0) {
        v18 = v13;
    } else {
        v19 = v9 - v14;
        v20 = a2 + 1;
        v21 = v10 - v15;
        v22 = v20 + v1;
        v23 = v20 + a4;
        v24 = v19 << 16;
        v25 = v21 << 16;
        v26 = a2 / 2 + v16;
        v27 = a2 + v16;
        v28 = (uint16_t)v16;
        v29 = 1;
        v30 = 0;
        v31 = 0xffff8001;
        v32 = v27 << 16;
        v33 = (v26 << 16) + 0x10000;
        do {
            v34 = v17 + v29 - 1;
            v35 = v34;
            v36 = *(uint8_t *)(a1->f0x98_64 + v30);
            if (v34 <= v8) {
                if ((v36 & 1) == 0) {
                    v35 = v31;
                    goto continue_b63;
                }
                if (v34 <= (int32_t)(v20 + v31)) {
                    v35 = v31;
                    goto continue_b63;
                }
                v38 = v26 + v29;
                v37 = v12 - 1;
                v39 = (int32_t)(a1->f0x10c_32 + v38) % a2;
                v40 = (void *)a1->f0xc0_64;
                if (__builtin_expect(!!(v38 - v39 == (uint32_t)*(int16_u *)(*(uint64_u *)(((char *)(v40)) + (v37 >> 4 << 3)) + ((uint64_t)((uint32_t)v37 & 0xf) << 2) + 2)), 0)) {
                    v8 = a3;
                    goto continue_b63;
                }
                v41 = v12 >> 4;
                if (__builtin_expect(!!(v41 >= a1->f0xb0_64), 1)) {
                    v42 = a1->f0xb8_64;
                    if (__builtin_expect(!!(v42 <= v41), 0)) {
                        v43 = (void *)sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0xa0_64)), v42 << 4);
                        memcpy(v43, ((void *)(a1->f0xc0_64)), a1->f0xb0_64 << 3);
                        a1->f0xc0_64 = (uint64_t)v43;
                        a1->f0xb8_64 = a1->f0xb8_64 << 1;
                    }
                    v44 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0xa0_64)), 64)));
                    *(uint64_u *)(a1->f0xc0_64 + (v41 << 3)) = v44;
                    a1->f0xb0_64 = a1->f0xb0_64 + 1;
                    v40 = (void *)a1->f0xc0_64;
                    v12 = a1->f0xa8_64;
                }
                v45 = (uint16_t)v28 + v33 - (v39 << 16);
                v46 = *(ptr_u *)(((char *)(v40)) + (v41 << 3));
                v47 = (uint32_t)v12 & 0xf;
                v8 = a3;
                *(uint32_u *)(((char *)(v46)) + (v47 << 2)) = v45;
            } else {
                if ((v36 & 2) == 0) {
                    v35 = v31;
                    goto continue_b63;
                }
                if (v1 != 0) {
                    if (!(((v34 < v22) & (v34 >= v1)) != 1)) {
                        if (v34 <= (int32_t)(v31 + v20) || (v56 = v12 - 1, *(int16_u *)(*(uint64_u *)(a1->f0xc0_64 + (v56 >> 4 << 3)) + ((uint64_t)((uint32_t)v56 & 0xf) << 2) + 2) + a2 >= v21)) {
                            if (__builtin_expect(!!(v12 != 0), 0)) {
                                v12 = v12 - 1;
                                a1->f0xa8_64 = v12;
                            }
                        }
                        v49 = v12 >> 4;
                        if (v49 >= a1->f0xb0_64) {
                            v57 = a1->f0xb8_64;
                            if (__builtin_expect(!!(v57 <= v49), 1)) {
                                v58 = (struct s_1453a36d0_0 *)a1->f0xa0_64;
                                if (a1->f0xc0_64 == 0) {
                                    a1->f0xb8_64 = 16;
                                    a1->f0xc0_64 = ((uint64_t)(sub_1453a36d0(v58, 128)));
                                } else {
                                    v59 = (void *)sub_1453a36d0(v58, v57 << 4);
                                    memcpy(v59, ((void *)(a1->f0xc0_64)), a1->f0xb0_64 << 3);
                                    a1->f0xc0_64 = (uint64_t)v59;
                                    a1->f0xb8_64 = a1->f0xb8_64 << 1;
                                }
                            }
                            v60 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0xa0_64)), 64)));
                            *(uint64_u *)(a1->f0xc0_64 + (v49 << 3)) = v60;
                            a1->f0xb0_64 = a1->f0xb0_64 + 1;
                            v12 = a1->f0xa8_64;
                            v8 = a3;
                        }
                        v54 = (void *)a1->f0xc0_64;
                        v55 = (uint16_t)v34 | v25;
                    } else {
                        if (((v34 < v23) & (v34 >= a4)) != 1) goto L_14455d55e;
                        if (v34 <= (int32_t)(v31 + v20) || (v48 = v12 - 1, *(int16_u *)(*(uint64_u *)(a1->f0xc0_64 + (v48 >> 4 << 3)) + ((uint64_t)((uint32_t)v48 & 0xf) << 2) + 2) + a2 >= v19)) {
                            if (__builtin_expect(!!(v12 != 0), 0)) {
                                v12 = v12 - 1;
                                a1->f0xa8_64 = v12;
                            }
                        }
                        v49 = v12 >> 4;
                        if (v49 >= a1->f0xb0_64) {
                            v50 = a1->f0xb8_64;
                            if (v50 <= v49) {
                                v51 = (struct s_1453a36d0_0 *)a1->f0xa0_64;
                                if (a1->f0xc0_64 == 0) {
                                    a1->f0xb8_64 = 16;
                                    a1->f0xc0_64 = ((uint64_t)(sub_1453a36d0(v51, 128)));
                                } else {
                                    v52 = (void *)sub_1453a36d0(v51, v50 << 4);
                                    memcpy(v52, ((void *)(a1->f0xc0_64)), a1->f0xb0_64 << 3);
                                    a1->f0xc0_64 = (uint64_t)v52;
                                    a1->f0xb8_64 = a1->f0xb8_64 << 1;
                                }
                            }
                            v53 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0xa0_64)), 64)));
                            *(uint64_u *)(a1->f0xc0_64 + (v49 << 3)) = v53;
                            a1->f0xb0_64 = a1->f0xb0_64 + 1;
                            v12 = a1->f0xa8_64;
                            v8 = a3;
                        }
                        v54 = (void *)a1->f0xc0_64;
                        v55 = (uint16_t)v34 | v24;
                    }
                    *(uint32_u *)(*(uint64_u *)(((char *)(v54)) + (v49 << 3)) + ((uint64_t)((uint32_t)v12 & 0xf) << 2)) = v55;
                    v11 = a1->f0x90_64;
                    v12 = a1->f0xa8_64 + 1;
                    a1->f0xa8_64 = v12;
                    goto continue_b63;
                }
            L_14455d55e:
                v61 = v27 + v29;
                v62 = (int32_t)(a1->f0x10c_32 + (uint64_t)v61 - 1) % a2;
                if (__builtin_expect(!!(v34 > (int32_t)(v31 + v20)), 1)) {
                    v63 = v12 - 1;
                    if (*(int16_u *)(*(uint64_u *)(a1->f0xc0_64 + (v63 >> 4 << 3)) + ((uint64_t)((uint32_t)v63 & 0xf) << 2) + 2) + a2 < (int32_t)(~v62 + v61)) goto L_b37;
                }
                if (__builtin_expect(!!(v12 != 0), 0)) {
                    v12 = v12 - 1;
                    a1->f0xa8_64 = v12;
                }
            L_b37:
                v64 = v12 >> 4;
                if (v64 >= a1->f0xb0_64) {
                    v65 = a1->f0xb8_64;
                    if (__builtin_expect(!!(v65 <= v64), 1)) {
                        v66 = (struct s_1453a36d0_0 *)a1->f0xa0_64;
                        if (a1->f0xc0_64 == 0) {
                            a1->f0xb8_64 = 16;
                            a1->f0xc0_64 = ((uint64_t)(sub_1453a36d0(v66, 128)));
                        } else {
                            v67 = (void *)sub_1453a36d0(v66, v65 << 4);
                            memcpy(v67, ((void *)(a1->f0xc0_64)), a1->f0xb0_64 << 3);
                            a1->f0xc0_64 = (uint64_t)v67;
                            a1->f0xb8_64 = a1->f0xb8_64 << 1;
                        }
                    }
                    v68 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0xa0_64)), 64)));
                    *(uint64_u *)(a1->f0xc0_64 + (v64 << 3)) = v68;
                    a1->f0xb0_64 = a1->f0xb0_64 + 1;
                    v12 = a1->f0xa8_64;
                    v8 = a3;
                }
                v69 = (uint16_t)v28 + v32 - (v62 << 16);
                v70 = *(ptr_u *)(a1->f0xc0_64 + (v64 << 3));
                v71 = (uint32_t)v12 & 0xf;
                *(uint32_u *)(((char *)(v70)) + (v71 << 2)) = v69;
            }
            v11 = a1->f0x90_64;
            v12 = a1->f0xa8_64 + 1;
            a1->f0xa8_64 = v12;
        continue_b63:
            v30 = (uint32_t)v29;
            v28 = v28 + 1;
            v29 = (uint32_t)v29 + 1;
            v31 = v35;
            v32 = v32 + 0x10000;
            v33 = v33 + 0x10000;
        } while (v11 > v30);
        v18 = a1->f0x10c_32;
    }
    v72 = v18 << 2;
    v73 = v12 >> 4;
    if (v73 >= a1->f0xb0_64) {
        v74 = a1->f0xb8_64;
        if (v74 <= v73) {
            v75 = (struct s_1453a36d0_0 *)a1->f0xa0_64;
            if (a1->f0xc0_64 == 0) {
                a1->f0xb8_64 = 16;
                a1->f0xc0_64 = ((uint64_t)(sub_1453a36d0(v75, 128)));
            } else {
                v76 = (void *)sub_1453a36d0(v75, v74 << 4);
                memcpy(v76, ((void *)(a1->f0xc0_64)), a1->f0xb0_64 << 3);
                a1->f0xc0_64 = (uint64_t)v76;
                a1->f0xb8_64 = a1->f0xb8_64 << 1;
            }
        }
        v77 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0xa0_64)), 64)));
        *(uint64_u *)(a1->f0xc0_64 + (v73 << 3)) = v77;
        a1->f0xb0_64 = a1->f0xb0_64 + 1;
        v12 = a1->f0xa8_64;
    }
    *(uint32_u *)(*(uint64_u *)(a1->f0xc0_64 + (v73 << 3)) + ((uint64_t)((uint32_t)v12 & 0xf) << 2)) = ((uint32_t)v18 << 18) | (v72 & 0xfffc);
    a1->f0xa8_64 = a1->f0xa8_64 + 1;
    v78 = a1->f0x90_64;
    if (a1->f0xe8_64 >= v78) {
        v79 = v78;
    } else {
        v80 = v78 << 1;
        v81 = (void *)sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0xe0_64)), v80);
        memset(v81, 0, v80);
        v82 = (void *)a1->f0xf0_64;
        if (v82 != NULL) {
            v83 = a1->f0xe8_64;
            if (v83 != 0) {
                memcpy(v81, v82, v83 << 1);
            }
        }
        a1->f0xf0_64 = (uint64_t)v81;
        v79 = a1->f0x90_64;
    }
    a1->f0xe8_64 = v78;
    if (v79 == 0) {
        return;
    }
    v84 = (void *)a1->f0xc0_64;
    v85 = a1->f0xa8_64;
    v86 = (void *)a1->f0xf0_64;
    v87 = ((struct s_1410e79b0_0 *)(*(ptr_u *)v84));
    v88 = 0;
    v89 = v87->f0x4_16;
    v90 = 2;
    v91 = v87->f0x6_16;
    v92 = v87->f0x0_16;
    v93 = v87->f0x2_16;
    do {
        v94 = v17 + v88;
        v95 = (int16_t)v89;
        if (v94 < v95) {
            v96 = v95;
            goto continue_b81;
        }
        if (v85 <= v90) {
            v96 = v95;
        } else {
            v97 = *(uint64_u *)(((char *)(v84)) + ((uint64_t)(v90 >> 4) << 3)) + ((uint64_t)(v90 & 0xf) << 2);
            v98 = *(uint16_u *)v97;
            v92 = v89;
            v93 = v91;
            v91 = *(uint16_u *)(v97 + 2);
            v96 = v98;
            v89 = (uint16_t)v98;
            v90 = v90 + 1;
        }
    continue_b81:
        v99 = v92;
        *(uint16_u *)(((char *)(v86)) + (v88 << 1)) = v93 - v16 + (int32_t)(((int16_t)v91 - (int32_t)(int16_t)v93) * (v94 - v99)) / (int32_t)(v96 - v99);
        v88 = v88 + 1;
    } while (v79 > (uint32_t)v88);
    return;
}

int32_t sub_14455db20(void *a1, uint64_t a2)
{
    uint32_t v1, v2;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, a2);
    if (v1 == -1) {
        v2 = 0;
    } else {
        VCALL(a1, 7)(a1, v1, local_28);
        v2 = f32_to_i32_trunc(as_f32((uint32_t)((uint128_t)*(uint32_u *)&local_28[4] ^ u128(0x8000000080000000, 0x8000000080000000))));
    }
    return v2;
}

void sub_14455db80(struct s_14455db80_0 *a1)
{
    if (a1->f0x1a95_8 == 1) {
        a1->f0x1a95_8 = 0;
    }
    return;
}
