#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145177d50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/streaming/streaming_1401be7e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a9810.h"
#include "americas/src/sub_story/game/physics/physics_1402a9b90.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a9c50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa230.h"
#include "americas/src/sub_story/game/physics/physics_1444313c0.h"
#include "americas/src/sub_story/game/physics/physics_144432120.h"

void *sub_145177d50(struct s_145177d50_0 *a1, void *a2, struct s_145177d50_2 *a3, uint32_t a4)
{
    uint64_t rbx;
    struct s_145177d50_32 *v1;
    uint16_t v2;
    void *v3, *v8, *v9, *v15, *v39, *v43;
    uint64_t v4, v5, v7, v10, v11, v13, v14, v40, v41, v42;
    uint8_t v6, v19, v23, v24, v29, v30, v35;
    int32_t v12, v17, v26, v28, v34, v36, v38, v44, v45;
    struct s_145177d50_33 *v16, *v18, *v20, *v33;
    int8_t v21, v25, v31, v32;
    uint32_t v22, v27, v37;
    struct s_145177d50_35 *v46;
    uint64_t local_1f0;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint64_t local_188;

    v1 = ((struct s_145177d50_32 *)(*(ptr_u *)a2));
    v2 = a3->f0xc_16;
    v4 = a4 | (((uint64_t)v2 << 32) | ((uint64_t)v1->f0xc_32 << 48));
    v3 = (void *)a1->f0x20_64;
    while (v3 != NULL) {
        v5 = *(uint64_u *)v3;
        if (__builtin_expect(!!(v5 == v4), 0)) {
            return v3;
        }
        v3 = *(ptr_u *)(((char *)(v3)) + ((uint64_t)(v5 <= v4) << 3) + 8);
    }
    v6 = a3->f0xe_8;
    v7 = a1->f0x0_64;
    local_1f0 = v1->f0x40_64;
    if (((v7 + 15) & 0xfffffffffffffff0) + (uint64_t)v6 * 496 + 56 > a1->f0x10_64) {
        v7 = a1->f0x8_64;
        a1->f0x20_64 = 0;
    }
    v3 = (void *)((v7 + 7) & 0xfffffffffffffff8);
    a1->f0x0_64 = (uint64_t)v3 + 40;
    *(uint64_u *)v3 = v4;
    local_188 = (uint64_t)&a1->f0x20_64;
    v8 = (void *)a1->f0x20_64;
    if (v8 == NULL) {
        v9 = ((char *)((void *)a1)) + 32;
        v10 = (uint64_t)&local_188;
    } else {
        v10 = (uint64_t)&local_188;
        do {
            v11 = *(uint64_u *)v8;
            if (v11 > v4) {
                v12 = 0xffffffff;
                v13 = 8;
            } else {
                if (v11 >= v4) goto L_b19;
                v12 = 1;
                v13 = 16;
            }
            *(uint32_u *)(v10 + 8) = v12;
            v9 = ((char *)(v8)) + v13;
            v10 = v10 + 16;
            *(ptr_u *)v10 = v9;
            v8 = *(ptr_u *)v9;
        } while (v8 != NULL);
    }
    *(uint8_t *)(((char *)(v3)) + 24) = 0;
    *(uint128_u *)(((char *)(v3)) + 8) = 0;
    *(ptr_u *)v9 = v3;
    while (v10 > (uint64_t)&local_188) {
        v14 = v10 - 16;
        v15 = *(ptr_u *)v14;
        v16 = ((struct s_145177d50_33 *)(*(ptr_u *)v15));
        v17 = (int8_t)v16->f0x18_8 + *(uint32_u *)(v10 - 8);
        v16->f0x18_8 = v17;
        if (__builtin_expect(!!(v17 == 2), 1)) {
            v18 = (struct s_145177d50_33 *)v16->f0x10_64;
            v19 = v18->f0x18_8;
            if (__builtin_expect(!!(v19 == 255), 0)) {
                v20 = (struct s_145177d50_33 *)v18->f0x8_64;
                v18->f0x8_64 = v20->f0x10_64;
                v20->f0x10_64 = (uint64_t)v18;
                v21 = v20->f0x18_8;
                v22 = -(int32_t)v21;
                v23 = ~(v22 >> 31) & v22;
                v18->f0x18_8 = v23;
                v20->f0x18_8 = v23 + v21 + 1;
                v16->f0x10_64 = (uint64_t)v20;
                v16 = ((struct s_145177d50_33 *)(*(ptr_u *)v15));
                v18 = (struct s_145177d50_33 *)v16->f0x10_64;
                v24 = v18->f0x18_8;
                v25 = v16->f0x18_8;
            } else {
                v24 = v19;
                v25 = 2;
            }
            v16->f0x10_64 = v18->f0x8_64;
            v26 = v25;
            v18->f0x8_64 = (uint64_t)v16;
            v27 = (int8_t)~(uint8_t)((int8_t)v24 < 1 ? 0 : (uint32_t)v24) + v26;
            v16->f0x18_8 = v27;
            v28 = (v27 >> 31) & v27;
            v29 = (uint8_t)v28 + v24 - 1;
            rbx = v26;
        } else {
            if (v17 != -2) {
                v29 = v17;
                goto continue_b14;
            }
            v18 = (struct s_145177d50_33 *)v16->f0x8_64;
            v30 = v18->f0x18_8;
            v31 = v30;
            if (__builtin_expect(!!(v30 != 1), 0)) {
                v32 = 254;
            } else {
                v33 = (struct s_145177d50_33 *)v18->f0x10_64;
                v18->f0x10_64 = v33->f0x8_64;
                v33->f0x8_64 = (uint64_t)v18;
                v34 = v33->f0x18_32;
                v35 = (int8_t)v34 < 1 ? 0 : v34;
                v18->f0x18_8 = -v35;
                v33->f0x18_8 = ~v35 + (uint8_t)v34;
                v16->f0x8_64 = (uint64_t)v33;
                v16 = ((struct s_145177d50_33 *)(*(ptr_u *)v15));
                v18 = (struct s_145177d50_33 *)v16->f0x8_64;
                v31 = v18->f0x18_8;
                v32 = v16->f0x18_8;
            }
            v36 = v31;
            v37 = -v36;
            v16->f0x8_64 = v18->f0x10_64;
            v18->f0x10_64 = (uint64_t)v16;
            v38 = (uint32_t)v32 + (uint64_t)(uint32_t)(~(v37 >> 31) & v37) + 1;
            v16->f0x18_8 = v38;
            v29 = v31 + (uint8_t)(~((int32_t)v38 >> 31) & v38) + 1;
            rbx = v38;
        }
        v18->f0x18_8 = v29;
        *(ptr_u *)v15 = v18;
    continue_b14:
        if (v29 == 0) break;
        v10 = v14;
    }
L_b19:
    v39 = ((char *)(v3)) + 32;
    if (v6 != 0) {
        v40 = v6 + (uint32_t)v2;
        v41 = (uint32_t)v2 << 4;
        v42 = v2;
        do {
            v43 = (void *)(*(uint64_u *)(local_1f0 + 136) + v41);
            v44 = (uint32_t)*(uint8_t *)(((char *)(v43)) + 3) & 7;
            if (__builtin_expect(!!(v44 != 0), 0)) {
                v45 = v44 - 1;
                if (v45 > 3) {
                    v46 = NULL;
                } else {
                    switch ((uint64_t)v45) {
                    case 0:
                        v46 = (struct s_145177d50_35 *)((a1->f0x0_64 + 15) & 0xfffffffffffffff0);
                        a1->f0x0_64 = (uint64_t)v46 + 400;
                        v46->f0x0_64 = (uint64_t)&g_146622bb0;
                        local_198 = *(uint128_u *)a2;
                        sub_1444313c0(((struct s_1444313c0_0 *)(v46)), ((struct s_1444313c0_1 *)(&local_198)), *(uint16_u *)v43, *(uint32_u *)(((char *)(v43)) + 4), (uint16_t)v42);
                        break;
                    case 1:
                        v46 = (struct s_145177d50_35 *)((a1->f0x0_64 + 15) & 0xfffffffffffffff0);
                        a1->f0x0_64 = (uint64_t)v46 + 496;
                        v46->f0x0_64 = (uint64_t)&g_146622be0;
                        local_1a8 = *(uint128_u *)a2;
                        sub_1402aa230(((struct s_1402aa230_0 *)(v46)), ((struct s_1402aa230_1 *)(&local_1a8)), ((struct s_1402a9c50_2 *)(v43)), (uint16_t)v42);
                        break;
                    case 2:
                        v46 = (struct s_145177d50_35 *)((a1->f0x0_64 + 15) & 0xfffffffffffffff0);
                        a1->f0x0_64 = (uint64_t)v46 + 448;
                        v46->f0x0_64 = (uint64_t)&g_146622c10;
                        local_1c8 = *(uint128_u *)a2;
                        local_1e8 = *(uint64_u *)(((char *)(v43)) + 4);
                        sub_1451784f0(((struct s_1451784f0_0 *)(v46)), ((struct s_1451784f0_1 *)(&local_1c8)), &local_1e8, (uint16_t)v42);
                        break;
                    case 3:
                        v46 = (struct s_145177d50_35 *)((a1->f0x0_64 + 15) & 0xfffffffffffffff0);
                        a1->f0x0_64 = (uint64_t)v46 + 496;
                        v46->f0x0_64 = (uint64_t)&g_146622c40;
                        local_1d8 = *(uint128_u *)a2;
                        sub_1402a9c50(((struct s_1402a9c50_0 *)(v46)), ((struct s_1402a9c50_1 *)(&local_1d8)), ((struct s_1402a9c50_2 *)(v43)), (uint16_t)v42);
                        break;
                    default:
                        __unreachable();
                    }
                }
            } else {
                v46 = (struct s_145177d50_35 *)((a1->f0x0_64 + 15) & 0xfffffffffffffff0);
                a1->f0x0_64 = (uint64_t)v46 + 464;
                v46->f0x0_64 = (uint64_t)&g_146622b80;
                local_1b8 = *(uint128_u *)a2;
                sub_1451781e0(((struct s_1402a9810_0 *)(v46)), &local_1b8, v43, (uint16_t)v42);
            }
            *(ptr_u *)v39 = v46;
            v39 = ((char *)((void *)v46)) + 16;
            v42 = v42 + 1;
            v41 = v41 + 16;
        } while (v42 < v40);
    }
    *(uint64_u *)v39 = 0;
    return v3;
}

void sub_1451781e0(struct s_1402a9810_0 *a1, void *a2, void *a3, uint16_t a4)
{
    uint128_t xmm8;
    struct s_1451781e0_33 *v1;
    uint128_t v2, v3, v9, v10, v11, v14, v18;
    void *v4, *v5, *v8, *v13;
    double v6, v7, v12, v15;
    v256_t v16, v17;
    uint64_t v19, v21;
    uint32_t v20;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((struct s_140096f50_49 *)(*(ptr_u *)(*(uint64_u *)a2 + 64)));
    *(uint128_t *)local_a8 = *(uint128_u *)a3;
    sub_1451783b0(((struct s_140006c10_32 *)(&local_58)), local_a8);
    *(uint128_t *)(((char *)((void *)a1)) + 448) = local_58;
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 144);
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 160);
    v4 = (void *)v1->f0xb0_64;
    v5 = ((char *)(v4)) + (uint64_t)*(uint16_u *)&local_a8[4] * 6;
    v6 = (double)as_f32((uint32_t)v2);
    v7 = (double)as_f32((uint32_t)v3);
    v8 = ((char *)(v4)) + (uint64_t)*(uint16_u *)&local_a8[6] * 6;
    v9 = insert128((uint128_t)*(uint32_u *)v5, *(uint16_u *)(((char *)(v5)) + 4), 32, 16);
    v10 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v2, v2, 1, 2, 6, 7));
    v11 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v3, v3, 1, 2, 6, 7));
    v12 = f64_fma(v6, (double)(int32_t)*(int16_u *)v8, v7);
    v13 = ((char *)(v4)) + (uint64_t)*(uint16_u *)&local_a8[8] * 6;
    v14 = insert128(insert128(__clobbered_xmm1, as_u64(v12), 0, 64), as_u32((float)v12), 0, 32);
    v15 = f64_fma(v6, (double)(int32_t)*(int16_u *)v13, v7);
    v16 = v_shuffle64x4(v_shuffle64x4(zext256_128(v10), zext256_128(v10), 0, 0, 1, 3), zext256_128(insert128(v2, as_u64(v6), 0, 64)), 4, 1, 2, 3);
    v17 = v_shuffle64x4(v_shuffle64x4(zext256_128(v11), zext256_128(v11), 0, 0, 1, 3), zext256_128(insert128(v3, as_u64(v7), 0, 64)), 4, 1, 2, 3);
    v18 = insert128(insert128(xmm8, as_u64(v15), 0, 64), as_u32((float)v15), 0, 32);
    v19 = v_fconvert64to32x2(v_fmuladd64x2(v10, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v8)) + 2))), v11));
    v20 = *(uint32_u *)(((char *)(v13)) + 2);
    local_88 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v9, v9, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v16, v16, 0, 1, 2, 0), v_shuffle64x4(v17, v17, 0, 1, 2, 0)));
    local_78 = v_shuffle32x4(v_shuffle32x4(insert128(v14, v19, 64, 64), (uint128_t)v19, 0, 2, 5, 7), v14, 0, 1, 2, 4);
    v21 = v_fconvert64to32x2(v_fmuladd64x2(v10, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)v20)), v11));
    local_68 = v_shuffle32x4(v_shuffle32x4(insert128(v18, v21, 64, 64), (uint128_t)v21, 0, 2, 5, 7), v18, 0, 1, 2, 4);
    local_98 = *(uint128_u *)a2;
    sub_1402a9810(a1, ((struct s_1402a9810_1 *)(&local_98)), ((struct s_140005a50_0 *)(&local_88)), &local_78, ((uint64_t)(&local_68)), a4);
    return;
}

void sub_1451783b0(struct s_1451783b0_0 *a1, void *a2)
{
    uint8_t v1, v2, v8;
    bool v3;
    uint32_t v4, v9, v13;
    uint128_t v5, v6, v7, v10, v11, v12, v14, v15, v16, v17;

    v1 = *(uint8_t *)a2;
    v2 = *(uint8_t *)(((char *)(a2)) + 1);
    v3 = v1 != 255;
    v4 = v3 ? (uint32_t)v1 : 0;
    if (__builtin_expect(!!((int8_t)v4 < 0), 0)) {
        v5 = *(uint32_u *)(g_146622980 + ((uint64_t)(uint8_t)~(uint8_t)v4 << 2));
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v7 = *(uint32_u *)(g_146622980 + ((uint64_t)v4 << 2));
        v6 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    }
    v8 = *(uint8_t *)(((char *)(a2)) + 2);
    v9 = v2 == 255 ? 0 : (uint32_t)v2;
    if (__builtin_expect(!!((int8_t)v9 < 0), 0)) {
        v10 = *(uint32_u *)(g_146622980 + ((uint64_t)(uint8_t)~(uint8_t)v9 << 2));
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v12 = *(uint32_u *)(g_146622980 + ((uint64_t)v9 << 2));
        v11 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    }
    v13 = v8 == 255 ? 0 : (uint32_t)v8;
    if ((int8_t)v13 < 0) {
        v14 = *(uint32_u *)(g_146622980 + ((uint64_t)(uint8_t)~(uint8_t)v13 << 2));
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v16 = *(uint32_u *)(g_146622980 + ((uint64_t)v13 << 2));
        v15 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    }
    v17 = v_shuffle32x4(v_shuffle32x4(v6, v15, 0, 4, 1, 5), v11, 0, 4, 1, 5);
    *(uint128_t *)a1 = v17;
    a1->f0xc_32 = v3 + ((uint64_t)(v2 != 255) << 1) + ((uint64_t)(v8 != 255) << 2) + ((uint64_t)movemask32x4(v_fcmp_oeq32x4(v17, u128(0x3f8000003f800000, 0x3f8000003f800000))) << 3);
    return;
}

void sub_1451784f0(struct s_1451784f0_0 *a1, struct s_1451784f0_1 *a2, void *a3, uint16_t a4)
{
    uint128_t xmm14;
    uint128_t xmm2;
    uint128_t v1, v4, v5, v9, v10, v11, v15, v17, v20, v24, v25, v27, v29, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v91, v92, v95, v96,
        v97, v98, v99, v100, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111;
    void *v2, *v6, *v12, *v13, *v14, *v18, *v90, *v93, *v101;
    struct s_1451784f0_33 *v3;
    double v7, v8, v16, v19, v21;
    v256_t v22, v23, v112, v113, v114;
    uint64_t v26, v28, v30;
    struct s_1451784f0_32 *v94;
    uint128_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = v_eq32x4(xmm14, xmm14);
    v2 = ((char *)((void *)a1)) + 256;
    v3 = ((struct s_1451784f0_33 *)(*(ptr_u *)(a2->f0x0_64 + 64)));
    v4 = *(uint128_t *)(((char *)((void *)v3)) + 144);
    v5 = *(uint128_t *)(((char *)((void *)v3)) + 160);
    v6 = (void *)v3->f0xb0_64;
    v7 = (double)as_f32((uint32_t)v4);
    v8 = (double)as_f32((uint32_t)v5);
    v9 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v4, v4, 1, 2, 6, 7));
    v10 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v5, v5, 1, 2, 6, 7));
    v11 = v_mul32x4(v_zext16to32x4(*(uint64_u *)a3), u128(0x600000006, 0x600000006));
    v12 = ((char *)(v6)) + (uint32_t)(v11 >> 32);
    v13 = ((char *)(v6)) + (uint32_t)v11;
    v14 = ((char *)(v6)) + (uint32_t)(v11 >> 64);
    v15 = insert128((uint128_t)*(uint32_u *)v13, *(uint16_u *)(((char *)(v13)) + 4), 32, 16);
    v16 = f64_fma(v7, (double)(int32_t)*(int16_u *)v12, v8);
    v17 = insert128(insert128(xmm2, as_u64(v16), 0, 64), as_u32((float)v16), 0, 32);
    v18 = ((char *)(v6)) + (uint32_t)(v11 >> 96);
    v19 = f64_fma(v7, (double)(int32_t)*(int16_u *)v14, v8);
    v20 = insert128((uint128_t)as_u64(v19), as_u32((float)v19), 0, 32);
    v21 = f64_fma(v7, (double)(int32_t)*(int16_u *)v18, v8);
    v22 = v_shuffle64x4(v_shuffle64x4(zext256_128(v9), zext256_128(v9), 0, 0, 1, 3), zext256_128(insert128(v4, as_u64(v7), 0, 64)), 4, 1, 2, 3);
    v23 = v_shuffle64x4(v_shuffle64x4(zext256_128(v10), zext256_128(v10), 0, 0, 1, 3), zext256_128(insert128(v5, as_u64(v8), 0, 64)), 4, 1, 2, 3);
    v24 = insert128((uint128_t)as_u64(v21), as_u32((float)v21), 0, 32);
    v25 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v15, v15, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v22, v22, 0, 1, 2, 0), v_shuffle64x4(v23, v23, 0, 1, 2, 0)));
    v26 = v_fconvert64to32x2(v_fmuladd64x2(v9, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v12)) + 2))), v10));
    v27 = v_shuffle32x4(v_shuffle32x4(insert128(v17, v26, 64, 64), (uint128_t)v26, 0, 2, 5, 7), v17, 0, 1, 2, 4);
    v28 = v_fconvert64to32x2(v_fmuladd64x2(v9, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v14)) + 2))), v10));
    v29 = v_shuffle32x4(v_shuffle32x4(insert128(v20, v28, 64, 64), (uint128_t)v28, 0, 2, 5, 7), v20, 0, 1, 2, 4);
    v30 = v_fconvert64to32x2(v_fmuladd64x2(v9, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v18)) + 2))), v10));
    v31 = v_shuffle32x4(v_shuffle32x4(insert128(v24, v30, 64, 64), (uint128_t)v30, 0, 2, 5, 7), v24, 0, 1, 2, 4);
    v32 = v_fadd32x4(v_fsub32x4(v27, v_fadd32x4(v29, v25)), v31);
    v33 = v_fadd32x4(v_fsub32x4(v25, v_fadd32x4(v27, v29)), v31);
    v34 = v_fadd32x4(v31, v29);
    v35 = v_fadd32x4(v27, v25);
    v36 = v_fsub32x4(v34, v35);
    local_f8 = v34;
    local_e8 = v35;
    v37 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))));
    v44 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))));
    v45 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))));
    *(uint128_t *)local_108 = v44;
    *(uint128_t *)local_118 = v45;
    v46 = v_shuffle32x4(v_shuffle32x4(v43, v44, 0, 4, 1, 5), v45, 0, 4, 1, 5);
    v47 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
    v48 = v_fcmp_olt32x4(v47, v46);
    v49 = v_fcmp_uge32x4(v47, v46);
    v50 = v_shuffle32x4(v49, v49, 2, 0, 5, 7);
    v51 = v48 & v50;
    v52 = v50 | v48;
    v53 = v52 ^ v1;
    v54 = v_shuffle32x4(v51, v51, 2, 2, 6, 6);
    v55 = v_shuffle32x4(v51, v51, 1, 1, 5, 5);
    v56 = (uint32_t)v53;
    local_128 = v54;
    v57 = v_shuffle32x4(v52, v_shuffle32x4(v56, v56, 0, 0, 0, 0) ^ v_shuffle32x4(v53, v53, 2, 2, 7, 7), 0, 5, 2, 3);
    v58 = v_shuffle32x4(v51, v51, 2, 3, 6, 7) ^ v55;
    v59 = v58 ^ v1;
    v60 = (uint32_t)v59;
    v61 = (v_shuffle32x4(v60, v60, 0, 0, 0, 0) & v32) | ((v33 & v55) | (v36 & v54));
    v62 = ~v_shuffle32x4(v51, v59, 4, 1, 2, 3) & v57;
    v63 = (uint32_t)v62;
    v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
    v65 = v_shuffle32x4(v62, v62, 1, 1, 5, 5);
    v66 = v_shuffle32x4(v62, v62, 2, 2, 6, 6);
    v67 = (v64 & v32) | (v65 & v33) | (v66 & v36);
    v68 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = rsqrtps(v70);
    v72 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v70, v_fmul32x4(v71, v71)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v61);
    v73 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
    v74 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
    *(uint128_t *)&a1->f0x170_32 = v72;
    v75 = v_fmuladd32x4(v_fneg32x4(v74), v_shuffle32x4(v67, v67, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v67, v67, 2, 0, 5, 7), v73));
    v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v79 = rsqrtps(v78);
    v80 = v_fmul32x4(v75, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79));
    v81 = ~v57 & v46;
    v82 = *(uint32_u *)local_118;
    v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
    v84 = (uint32_t)v43;
    *(uint128_t *)&a1->f0x180_32 = v_fmuladd32x4(v_fneg32x4(v73), v_shuffle32x4(v80, v80, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v80, v80, 1, 2, 4, 7), v74));
    *(uint128_t *)&a1->f0x190_32 = v80;
    v85 = *(uint32_u *)local_108;
    v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
    v87 = v86 & local_128;
    *(uint128_t *)&a1->f0x1a0_32 = v_fmul32x4(v_fadd32x4(local_f8, local_e8), u128(0x3e8000003e800000, 0x3e8000003e800000));
    v88 = v_fmax_x86_32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v_shuffle32x4(v87 | (v55 & v83) | (~v58 & v43), v_shuffle32x4(v81, v81, 2, 3, 6, 7) | v_shuffle32x4(v81, v81, 1, 1, 5, 5) | v81, 0, 4, 1, 5), (v66 & v86) | ((v64 & v_shuffle32x4(v84, v84, 0, 0, 0, 0)) | (v65 & v83)), 0, 4, 1, 5)), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717));
    v89 = (uint32_t)v88;
    v90 = ((char *)((void *)a1)) + 432;
    *(uint128_t *)v90 = v88;
    v91 = v3->f0x2c_32;
    v92 = v_fmin_x86_32x4(v_fmul32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_shuffle32x4(v88, v88, 1, 1, 5, 5)), v_shuffle32x4(v88, v88, 2, 2, 6, 6)), u128(0x3e0000003e000000, 0x3e0000003e000000)), v_shuffle32x4(v91, v91, 0, 0, 0, 0));
    local_d8 = *(uint128_t *)v90;
    ((struct class_14667b090 *)((struct class_14667b090 *)v2))->ctor(&local_d8);
    if (__builtin_expect(!!(v_fcmp_ole32x4(0, v92) == 0), 0)) {
        a1->f0x12c_32 = 0x3d23d70a;
    } else {
        v93 = ((char *)((void *)a1)) + 288;
        *(uint128_t *)v93 = v_shuffle32x4(v92, *(uint128_u *)v93, 4, 5, 6, 3);
    }
    a1->f0x112_16 = a4;
    v94 = (struct s_1451784f0_32 *)a2->f0x0_64;
    v95 = a1->f0x170_32;
    v96 = a1->f0x174_32;
    v97 = a1->f0x178_32;
    v98 = a1->f0x188_32;
    v99 = a1->f0x198_32;
    v100 = a1->f0x1a8_32;
    v101 = (void *)a2->f0x8_64;
    v102 = *(uint128_t *)v94;
    v103 = *(uint128_t *)(((char *)((void *)v94)) + 16);
    v104 = *(uint128_t *)(((char *)((void *)v94)) + 32);
    v105 = a1->f0x180_32;
    v106 = a1->f0x184_32;
    v107 = a1->f0x190_32;
    v108 = a1->f0x194_32;
    v109 = a1->f0x1a0_32;
    v110 = v_fmuladd32x4(v102, v_shuffle32x4(v109, v109, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v94)) + 48));
    v111 = a1->f0x1a4_32;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v_fmuladd32x4(v104, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmuladd32x4(v103, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmul32x4(v102, v_shuffle32x4(v95, v95, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)((void *)a1)) + 48) = v_fmuladd32x4(v104, v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_fmuladd32x4(v103, v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_fmul32x4(v102, v_shuffle32x4(v105, v105, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v_fmuladd32x4(v104, v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_fmuladd32x4(v103, v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_fmul32x4(v102, v_shuffle32x4(v107, v107, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v_fmuladd32x4(v104, v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_fmuladd32x4(v103, v_shuffle32x4(v111, v111, 0, 0, 0, 0), v110));
    a1->f0x60_64 = (uint64_t)v2;
    a1->f0x2c_32 = (uint16_t)(v102 >> 96);
    a1->f0x3c_32 = a4;
    a1->f0x4c_32 = (uint32_t)(v104 >> 96) & 1;
    *(uint128_u *)(((char *)((void *)a1)) + 104) = v_eq32x4(v102, v102);
    a1->f0x78_64 = (uint64_t)v3;
    a1->f0x5c_32 = 0xbf800000;
    v112 = *(v256_u *)(((char *)(v101)) + 32);
    v113 = *(v256_u *)(((char *)(v101)) + 64);
    v114 = *(v256_u *)(((char *)(v101)) + 96);
    *(v256_u *)(((char *)((void *)a1)) + 128) = *(v256_u *)v101;
    *(v256_u *)(((char *)((void *)a1)) + 160) = v112;
    *(v256_u *)(((char *)((void *)a1)) + 192) = v113;
    *(v256_u *)(((char *)((void *)a1)) + 224) = v114;
    return;
}
