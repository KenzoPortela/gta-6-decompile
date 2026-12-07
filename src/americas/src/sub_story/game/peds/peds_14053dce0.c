#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/peds/peds_14013fd50.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a600.h"
#include "americas/src/sub_story/game/script/script_14074b200.h"
#include "americas/src/sub_story/game/camera/camera_142bd0ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f9a670.h"
#include "americas/src/sub_story/game/peds/peds_145423820.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14053dce0(struct s_14053dce0_0 *a1, struct s_14053dce0_1 *a2, void *a3, uint128_t a4)
{
    struct s_14053dce0_33 *v1;
    uint32_t v2, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v34, v35, v38, v40, v41, v44,
        v46, v47, v48, v50, v51, v52, v54, v55, v56, v59, v60, v63, v64, v65, v66, v68, v69, v70, v71,
        v72, v74, v75, v77, v78, v81, v83, v84, v85, v87, v88, v89, v93, v94;
    uint64_t v3, v21, v49, v92;
    struct s_14053dce0_34 *v4;
    uint8_t v5, v6, v36;
    struct s_14053dce0_35 *v7;
    uint16_t v20, v32;
    uint128_t v22, v23, v24, v28, v29, v30, v39, v43, v57, v58, v62, v76, v80;
    v256_t v25, v26, v27;
    float v31;
    struct s_14053dce0_36 *v33;
    void *v37, *v42, *v45, *v53, *v61, *v67, *v73, *v79, *v82, *v90, *v91;
    bool v86;

    v1 = (struct s_14053dce0_33 *)sub_145423820(a1);
    a1->f0x1f0_32 = a2->f0x0_32;
    a1->f0x1f4_32 = a2->f0x4_32;
    *(uint128_u *)((void *)a1 + 472) = *(uint128_u *)a3;
    v2 = v1->f0xcc_32;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v3 = a2->f0x8_32;
    }
    v4 = (struct s_14053dce0_34 *)sub_14053e410(v3);
    a1->f0x1b8_64 = (uint64_t)v4;
    sub_14053e560(a1, v4->f0x54_32);
    v5 = a1->f0x213_8;
    if (__builtin_expect(!!((int8_t)a2->f0x10_8 > -1), 0)) {
        v6 = v5 | 0x80;
    } else {
        v6 = v5 & 0x7f;
    }
    a1->f0x213_8 = v6;
    v7 = (struct s_14053dce0_35 *)sub_14053e4c0(a2->f0x4_32);
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v7 = (struct s_14053dce0_35 *)&g_147bdff58;
    }
    sub_14053e3d0(a1, v7->f0x15_8);
    sub_14053e460(a1, v7->f0x16_8, v7->f0x17_8, v7->f0x18_8, v7->f0x14_8);
    sub_14053e3e0(a1, v7->f0x19_8);
    sub_144f9b690(a1, 4096, v7->f0x1a_8);
    sub_144f9b690(a1, 2048, a2->f0x13_8 & 1);
    if (__builtin_expect(!!((v1->f0x25_8 & 2) != 0), 0)) {
        v8 = v1->f0x114_32;
        v9 = v1->f0x11c_32;
        v10 = v1->f0x110_32;
        v11 = v1->f0x118_32 * 0x19660d;
        v12 = v8 * 0x19660d;
        v13 = v9 * 0x19660d;
        v14 = v10 * 0x19660d + 0x3c6ef35f + (v13 + 0x3c6ef35f) * (v12 + 0x3c6ef35f);
        v15 = (v11 + 0x3c6ef35f) * v14 + (uint64_t)v12 + 0x3c6ef35f;
        v16 = v15 * v14 + (uint64_t)v11 + 0x3c6ef35f;
        v18 = (v15 >> 16) ^ v15;
        v17 = v16 * v15 + (uint64_t)v13 + 0x3c6ef35f;
        v19 = ((v17 >> 16) ^ v17) * v18 + ((v14 >> 16) ^ v14);
        v20 = v1->f0xf0_16;
        v21 = ((uint64_t)((v19 << 16) | v20) << 32) | (((v16 >> 16) ^ v16) * v19 + v18);
        __unknown("unlifted vcvtph2ps",   v20,   &v22);
        a1->f0x1c8_64 = v21 + (v21 == 0);
        v23 = pshufb(v_shuffle8x16((uint128_t)v1->f0x117_64, insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)(v10 >> 8), (uint8_t)v10, 8, 8), (uint8_t)(v10 >> 16), 16, 8), (uint8_t)(v10 >> 24), 24, 8), (uint8_t)v8, 32, 8), (uint8_t)(v8 >> 8), 40, 8), (uint8_t)(v8 >> 16), 48, 8), 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), u128(0xe0c0a08060402, 0xd0b0907050301));
        v24 = insert128(v23, (uint8_t)(v9 >> 24), 120, 8);
        v25 = zext256_32(as_u32(as_f32((uint32_t)v22) * 0.003921569f));
        v26 = v_shuffle32x8(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0);
        v27 = v_fadd32x8(v_fmax_x86_32x8(v_fmul32x8(v26, v_sitof32x8(v_zext8to32x8((uint64_t)v23))), v256(0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd)), v_fmax_x86_32x8(v_fmul32x8(v26, v_sitof32x8(v_zext8to32x8((uint64_t)v_shuffle32x4(v24, v24, 2, 3, 2, 3)))), v256(0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd)));
        v28 = v_fadd32x4(trunc128_256(v27), extract128_256(v27, 128));
        v29 = v_fadd32x4(v28, v_shuffle64x2(v28, v28, 1, 2));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = as_f32((uint32_t)v30) * 2.4509804f;
        v32 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v31 < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x477fff00, as_u32(f32_fma(f32_min_x86(1.0f, v31), 65535.0f, 0.5f)), 0, 32))));
    } else {
        a1->f0x1c8_64 = (uint64_t)v7->f0x0_32 | 0xecfca49200000000;
        v33 = (struct s_14053dce0_36 *)((void * (*)(FD_ANYARGS))sub_14074b200)(v7->f0x4_32, 0);
        if (v33 == NULL) {
            v33 = (struct s_14053dce0_36 *)&g_147bdfc00;
        }
        v32 = v33->f0x194_16;
    }
    a1->f0x208_16 = v32;
    a1->f0x1c0_64 = 0;
    v34 = a2->f0xc_32;
    if (__builtin_expect(!!(v34 != 0), 0)) {
        v35 = *(uint32_u *)&g_147c174d8;
        if (v35 != 0) {
            v36 = a2->f0x12_8;
            v37 = *(ptr_u *)&g_147c174e0;
            v38 = v35 - 1;
            v39 = (uint8_t)v34 & 0x7f;
            v40 = v34 >> 7;
            for (;;) {
                v41 = v40 & v38;
                v42 = v37 + (uint64_t)v41 * 528;
                v43 = *(uint128_t *)v42;
                v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v44 != 0) {
                    v45 = v42 + 16;
                    v46 = (uint16_t)v44;
                    do {
                        v47 = ctz32(v46);
                        if (*(uint32_u *)(v45 + (v47 << 5)) != v34) goto continue_14053e177;
                        v48 = (v41 << 4) | v47;
                        if (v48 == -1) goto break_b9;
                        v49 = ((v47 & 0xf) << 5) + ((uint64_t)v37 + (uint64_t)(v48 >> 4) * 528);
                        v50 = *(uint32_u *)(v49 + 32);
                        if (v50 == 0) goto break_b9;
                        v51 = (uint32_t)v36 * 0x85ebca6b;
                        v52 = v50 - 1;
                        v53 = *(ptr_u *)(v49 + 40);
                        v54 = ((v51 >> 13) ^ v51) * 0xc2b2ae35;
                        v55 = (v54 >> 16) ^ v54;
                        v56 = v55 >> 7;
                        v57 = (uint8_t)v55 & 0x7f;
                        v58 = v_shuffle8x16(v57, v57, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                        v59 = v56;
                        for (;;) {
                            v60 = v59 & v52;
                            v61 = v53 + (uint64_t)v60 * 144;
                            v62 = *(uint128_t *)v61;
                            v63 = movemask8x16(v_eq8x16(v62, v58));
                            if (v63 != 0) {
                                v64 = (uint16_t)v63;
                                do {
                                    v65 = ctz32(v64);
                                    if (*(uint32_u *)(v61 + ((uint64_t)v65 << 3) + 16) != v36) goto continue_14053e23f;
                                    if ((v65 | (v60 << 4)) == -1) goto break_b9;
                                    for (;;) {
                                        v66 = v56 & v52;
                                        v67 = v53 + (uint64_t)v66 * 144;
                                        v68 = movemask8x16(v_eq8x16(v58, *(uint128_u *)v67));
                                        if (v68 == 0) goto continue_14053e2a0;
                                        v69 = (uint16_t)v68;
                                        do {
                                            v70 = ctz32(v69);
                                            if (*(uint32_u *)(v67 + ((uint64_t)v70 << 3) + 16) != v36) goto continue_14053e299;
                                            v71 = *(uint32_u *)(v53 + (uint64_t)(((v66 << 4) | v70) >> 4) * 144 + ((uint64_t)(v70 & 0xf) << 3) + 20);
                                            if (v71 == 0) goto break_b9;
                                            v72 = *(uint32_u *)&g_147c17508;
                                            v73 = *(ptr_u *)&g_147c17510;
                                            if (v72 == 0) {
                                                v74 = 0xffffffff;
                                            } else {
                                                v75 = v72 - 1;
                                                v76 = (uint8_t)v71 & 0x7f;
                                                v77 = v71 >> 7;
                                                for (;;) {
                                                    v78 = v77 & v75;
                                                    v79 = v73 + (uint64_t)v78 * 784;
                                                    v80 = *(uint128_t *)v79;
                                                    v81 = movemask8x16(v_eq8x16(v80, v_shuffle8x16(v76, v76, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                    if (v81 != 0) {
                                                        v82 = v79 + 16;
                                                        v83 = (uint16_t)v81;
                                                        do {
                                                            v84 = ctz32(v83);
                                                            if (*(uint32_u *)(v82 + v84 * 48) == v71) {
                                                                v74 = v84 | (v78 << 4);
                                                                goto break_b48;
                                                            }
                                                            v85 = (v83 - 1) & v83;
                                                            v83 = v85;
                                                        } while (v83 != 0);
                                                    }
                                                    if (movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0)) != 0) {
                                                        v74 = 0xffffffff;
                                                        break;
                                                    }
                                                    v77 = v78 + 1;
                                                }
                                            }
                                        break_b48:
                                            v86 = v74 == -1;
                                            a1->f0x1c0_64 = v86 ? 0 : (v86 ? 0 : (v74 & 0xf) * 48 + ((uint64_t)v73 + (uint64_t)(v74 >> 4) * 784) + 16) + 8;
                                            goto break_b9;
                                        continue_14053e299:
                                            v87 = (v69 - 1) & v69;
                                            v69 = v87;
                                        } while (v69 != 0);
                                    continue_14053e2a0:
                                        v56 = v66 + 1;
                                    }
                                continue_14053e23f:
                                    v88 = (v64 - 1) & v64;
                                    v64 = v88;
                                } while (v64 != 0);
                            }
                            if (movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0)) != 0) goto break_b9;
                            v59 = v60 + 1;
                        }
                    continue_14053e177:
                        v89 = (v46 - 1) & v46;
                        v46 = v89;
                    } while (v46 != 0);
                }
                if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) break;
                v40 = v41 + 1;
            }
        }
    }
break_b9:
    v90 = (void *)sub_14053e510(v1->f0xc8_32);
    if (__builtin_expect(!!(v90 == NULL), 0)) {
        v90 = (void *)&g_147be0208;
    }
    a1->f0x212_8 = *(uint8_t *)(v90 + 35);
    sub_14053e490(a1, *(uint8_t *)(v90 + 32), *(uint8_t *)(v90 + 33), *(uint8_t *)(v90 + 34));
    sub_14053e5b0(v90 + 16, (void *)a1 + 392, __noarg, a4);
    sub_14053e6a0(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v91 = (void *)&g_14abce29c;
    } else {
        v91 = *(ptr_u *)&g_14abce2a8;
    }
    a1->f0x1fc_32 = *(uint32_u *)v91 - 255;
    a1->f0x213_8 = a1->f0x213_8 | 0x40;
    v92 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_149f361d0 + 40) + 24) - *(uint64_u *)&g_14a943aa8;
    a1->f0x130_32 = (uint32_t)sub_14053e3f0(a1);
    v93 = a1->f0x1dc_32;
    v94 = a1->f0x1e0_32;
    a1->f0x128_32 = v93 != 0 ? v93 : (uint32_t)(v92 >> 5);
    a1->f0x12c_32 = v94;
    a1->f0x124_32 = a1->f0x1e4_32;
    return;
}

void sub_14053e3d0(struct s_14053e3d0_0 *a1, uint8_t a2)
{
    a1->f0x8d_8 = a2;
    return;
}

void sub_14053e3e0(struct s_14053e3e0_0 *a1, uint8_t a2)
{
    a1->f0x97_8 = a2;
    return;
}

int32_t sub_14053e3f0(struct s_14053e3f0_0 *a1)
{
    return *(uint32_u *)((int8_t)a1->f0x213_8 < 0 ? (uint64_t)a1 + 304 : (uint64_t)a1 + 472);
}

void *sub_14053e410(uint32_t a1)
{
    uint32_t v1;
    struct s_14053e410_32 *v2;
    void *v3;

    if (a1 == 0) {
        return (void *)&g_147c178ec;
    }
    v1 = *(uint32_u *)&g_147be0030;
    if (v1 == 0) {
        return (void *)&g_147c178ec;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_147be0028 + ((uint64_t)(a1 % v1) << 3));
    for (;;) {
        if (v2 == NULL) {
            v3 = (void *)&g_147c178ec;
            break;
        }
        if (v2->f0x0_32 == a1) {
            v3 = (void *)v2 + 4;
            break;
        }
        v2 = (struct s_14053e410_32 *)v2->f0x68_64;
    }
    return v3;
}

void sub_14053e460(struct s_14053e460_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint32_t a5)
{
    a1->f0x88_32 = (a5 << 24) | (((uint32_t)a4 << 16) | (((uint32_t)a3 << 8) | a2));
    return;
}

void sub_14053e490(struct s_14053e490_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    a1->f0x148_32 = ((uint32_t)a4 << 24) | (((uint32_t)a3 << 16) | (((uint32_t)a2 << 8) | a1->f0x148_8));
    return;
}

void *sub_14053e4c0(uint32_t a1)
{
    uint32_t v1;
    struct s_14053e4c0_32 *v2;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_147bdff48;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_147bdff40 + ((uint64_t)(a1 % v1) << 3));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_14053e4c0_32 *)v2->f0x20_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return (void *)v2 + 4;
}

void *sub_14053e510(uint32_t a1)
{
    uint32_t v1;
    struct s_14053e510_32 *v2;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_147be01f8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_147be01f0 + ((uint64_t)(a1 % v1) << 3));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_14053e510_32 *)v2->f0x30_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return (void *)v2 + 8;
}

void sub_14053e560(struct s_14053e560_0 *a1, uint128_t a2)
{
    float v1;

    v1 = as_f32((uint32_t)a2) * 0.0625f;
    a1->f0x117_8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, v1), 255.0f, 0.5f)), 0, 32))));
    return;
}

void sub_14053e5b0(struct s_14053e5b0_0 *a1, void *a2, uint64_t a3, uint128_t a4)
{
    uint128_t ymm3h;
    uint32_t v1;
    uint64_t v2, v3, v4, v6, v10;
    v256_t v5, v8, v9, v11;
    void *v7;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = v1 < 6 ? v1 : 6;
        v3 = 0;
        do {
            v4 = sub_142bd0ce0(*(uint32_u *)(a1->f0x8_64 + (v3 << 2)));
            *(uint64_u *)(a2 + (v3 << 3)) = v4 == 0 ? (uint64_t)&g_147be00e8 : v4;
            v3 = v3 + 1;
        } while (v2 != v3);
        if (v1 > 5) {
            return;
        }
    }
    v5 = concat256_128(ymm3h, a4);
    v6 = (9 - (uint64_t)v1) & 0xfffffffffffffffc;
    v7 = a2 + ((uint64_t)v1 << 3);
    v8 = zext256_64(5 - (uint64_t)v1);
    v9 = xor256(v_shuffle64x4(v8, v8, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    do {
        v11 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9), v_eq32x8(v5, v5));
        __unknown("unlifted vpmaskmovq mem=rw",   v7,   v10,   u128(0x147be00e8, 0x147be00e8),   trunc128_256(v11),   u128(0x147be00e8, 0x147be00e8),   extract128_256(v11, 128));
        v10 = v10 + 4;
    } while (v6 != v10);
    return;
}

void sub_14053e6a0(struct s_14053e6a0_0 *a1)
{
    struct s_14053e6a0_32 *v1;
    struct s_14053e6a0_33 *v2;
    float v3;
    uint128_t v4, v5;

    v1 = (struct s_14053e6a0_32 *)a1->f0x190_64;
    sub_14053e7a0(a1, v1->f0x8_32);
    sub_14053e7c0(a1, v1->f0xc_32);
    sub_14053e7e0(a1, v1->f0x50_32);
    sub_14053e800(a1, v1->f0x54_32);
    sub_14053e820(a1, v1->f0x58_32);
    sub_14053e840(a1, v1->f0x5c_32);
    v2 = (struct s_14053e6a0_33 *)sub_145423820(a1);
    v3 = v1->f0x28_f32;
    __unknown("unlifted vcvtph2ps",   v2->f0xf6_16,   &v4);
    __unknown("unlifted vcvtps2ph",   f32_fma(as_f32((uint32_t)v4), v3, v1->f0x2c_f32),   &v5);
    a1->f0x152_16 = v5;
    sub_14053e860(a1, f32_fma((float)(int32_t)(uint32_t)v2->f0x124_8 * 0.003921569f, v1->f0x20_f32, v1->f0x24_f32));
    sub_14053e8a0(a1, f32_fma((float)(int32_t)(uint32_t)v2->f0x125_8 * 0.003921569f, v1->f0x10_f32, v1->f0x14_f32)); return;
}

void sub_14053e7a0(struct s_14053e7a0_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0xb8_16 = v1;
    return;
}

void sub_14053e7c0(struct s_14053e7c0_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0xba_16 = v1;
    return;
}

void sub_14053e7e0(struct s_14053e7e0_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0xbc_16 = v1;
    return;
}

void sub_14053e800(struct s_14053e800_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0xbe_16 = v1;
    return;
}

void sub_14053e820(struct s_14053e820_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0xc0_16 = v1;
    return;
}

void sub_14053e840(struct s_14053e840_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0xc2_16 = v1;
    return;
}

void sub_14053e860(struct s_14053e860_0 *a1, uint128_t a2)
{
    a1->f0xc6_8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)a2)), 255.0f, 0.5f)), 0, 32))));
    return;
}

void sub_14053e8a0(struct s_14053e8a0_0 *a1, uint128_t a2)
{
    float v1;

    v1 = as_f32((uint32_t)a2) * 0.06666667f;
    a1->f0xc7_8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, v1), 255.0f, 0.5f)), 0, 32))));
    return;
}
