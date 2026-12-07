#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143e2cf30.h"
#include "americas/src/sub_story/game/physics/physics_1407710a0.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/stats/stats_143e2cf00.h"
#include "americas/src/sub_story/game/text/text_143e2dbb0.h"
#include "americas/src/sub_story/game/text/text_143e2dbd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"

struct class_146559780 *class_146559780::vf3()
{
    struct class_146559780 *v1;
    uint16_t v2, v10, v18, v40, v62, v69;
    uint64_t v3, v4, v5, v7, v9, v11, v12, v13, v15, v17, v20, v23, v24, v26, v27, v36, v38, v42, v45,
        v46, v48, v49, v58, v60, v63, v65, v68, v71, v72, v74, v75, v78, v79, v80;
    void *v6, *v8, *v14, *v16, *v19, *v28, *v37, *v41, *v50, *v59, *v66, *v70, *v73, *v77;
    v256_t v21, v22, v25, v29, v30, v31, v32, v33, v35, v39, v43, v44, v47, v51, v52, v53, v54, v55, v57,
        v61;
    uint128_t v34, v56;
    struct s_143e2cf30_32 *v64;
    struct s_143e2cf30_33 *v67, *v81;
    uint32_t v76;

    v1 = (struct class_146559780 *)sub_144f97130(464);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v1;
    }
    v1->vt = ((struct class_146559780_vtbl *)((void *)&g_146559780));
    v1->f0x8_64 = 0;
    v1->f0x10_32 = 0;
    v2 = this->f0x10_16;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v1->f0x10_16 = v2;
        v1->f0x12_16 = v2;
        v4 = sub_144d9c140(4, v3);
        v5 = 0;
        do {
            v6 = (void *)(v4 + v5);
            if (v6 != NULL) {
                sub_14525fbb0(v6);
            }
            v5 = v5 + 8;
        } while (v3 != v5);
        v1->f0x8_64 = v4;
        v7 = (uint32_t)v2 << 3;
        v8 = (void *)this->f0x8_64;
        v9 = 0;
        do {
            *(uint64_u *)(v4 + v9) = *(uint64_u *)(((char *)(v8)) + v9);
            v9 = v9 + 8;
        } while (v7 != v9);
    }
    v1->f0x18_64 = 0;
    v1->f0x20_32 = 0;
    v10 = this->f0x20_16;
    if (v10 != 0) {
        v11 = (uint64_t)v10 << 3;
        v1->f0x20_16 = v10;
        v1->f0x22_16 = v10;
        v12 = sub_144d9c140(4, v11);
        v13 = 0;
        do {
            v14 = (void *)(v12 + v13);
            if (v14 != NULL) {
                sub_14525fbb0(v14);
            }
            v13 = v13 + 8;
        } while (v11 != v13);
        v1->f0x18_64 = v12;
        v15 = (uint32_t)v10 << 3;
        v16 = (void *)this->f0x18_64;
        v17 = 0;
        do {
            *(uint64_u *)(v12 + v17) = *(uint64_u *)(((char *)(v16)) + v17);
            v17 = v17 + 8;
        } while (v15 != v17);
    }
    memcpy(((char *)((void *)v1)) + 48, ((char *)((void *)this)) + 48, 243);
    v1->f0x128_64 = 0;
    v1->f0x130_32 = 0;
    v18 = this->f0x130_16;
    if (v18 != 0) {
        v1->f0x130_16 = v18;
        v1->f0x132_16 = v18;
        v19 = (void *)sub_144d9c140(4, (uint64_t)v18 << 2);
        v20 = (uint64_t)v18 + 0x3fffffffffffffff;
        v21 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v22 = v_eq32x8(v21, v21);
        v23 = v20 & 0x3fffffffffffffff;
        v24 = v23 - ((uint32_t)v20 & 7) + 8;
        v25 = or256(v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v26 = 0;
        v27 = 0;
        do {
            v28 = ((char *)(v19)) + v26;
            v26 = v26 + 32;
            v29 = v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0);
            v30 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v28 + 24), (uint128_t)((uint64_t)v28 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v28 + 16), (uint128_t)((uint64_t)v28 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v28 + 8), (uint128_t)((uint64_t)v28 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v28, (uint128_t)((uint64_t)v28 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v31 = xor256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), v22);
            v32 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v29, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v29, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)));
            v33 = xor256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), v22);
            v34 = (((uint128_t)v_truncsats32to16x4(extract128_256(v33, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v33))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v31, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v31)));
            v35 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v34, v34, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v19,   v27,   0,   trunc128_256(v35),   0,   extract128_256(v35, 128));
            v27 = v27 + 8;
        } while (v24 != v27);
        v36 = (uint32_t)v18 << 2;
        v1->f0x128_64 = (uint64_t)v19;
        v37 = (void *)this->f0x128_64;
        v38 = 0;
        do {
            *(uint32_u *)(((char *)(v19)) + v38) = *(uint32_u *)(((char *)(v37)) + v38);
            v38 = v38 + 4;
        } while (v36 != v38);
    }
    v39 = *(v256_u *)(((char *)((void *)this)) + 312);
    *(v256_u *)(((char *)((void *)v1)) + 323) = *(v256_u *)(((char *)((void *)this)) + 323);
    *(v256_u *)(((char *)((void *)v1)) + 312) = v39;
    v1->f0x168_64 = 0;
    v1->f0x170_32 = 0;
    v40 = this->f0x170_16;
    if (v40 != 0) {
        v1->f0x170_16 = v40;
        v1->f0x172_16 = v40;
        v41 = (void *)sub_144d9c140(4, (uint64_t)v40 << 2);
        v42 = (uint64_t)v40 + 0x3fffffffffffffff;
        v43 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v44 = v_eq32x8(v43, v43);
        v45 = v42 & 0x3fffffffffffffff;
        v46 = v45 - ((uint32_t)v42 & 7) + 8;
        v47 = or256(v_shuffle64x4(zext256_64(v45), zext256_64(v45), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v48 = 0;
        v49 = 0;
        do {
            v50 = ((char *)(v41)) + v48;
            v48 = v48 + 32;
            v51 = v_shuffle64x4(zext256_64(v49), zext256_64(v49), 0, 0, 0, 0);
            v52 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v50 + 24), (uint128_t)((uint64_t)v50 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v50 + 16), (uint128_t)((uint64_t)v50 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v50 + 8), (uint128_t)((uint64_t)v50 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v50, (uint128_t)((uint64_t)v50 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v53 = xor256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), v44);
            v54 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v51, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v47)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v51, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v47)));
            v55 = xor256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), v44);
            v56 = (((uint128_t)v_truncsats32to16x4(extract128_256(v55, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v55))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v53, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v53)));
            v57 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v56, v56, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v41,   v49,   0,   trunc128_256(v57),   0,   extract128_256(v57, 128));
            v49 = v49 + 8;
        } while (v46 != v49);
        v1->f0x168_64 = (uint64_t)v41;
        v58 = (uint32_t)v40 << 2;
        v59 = (void *)this->f0x168_64;
        v60 = 0;
        do {
            *(uint32_u *)(((char *)(v41)) + v60) = *(uint32_u *)(((char *)(v59)) + v60);
            v60 = v60 + 4;
        } while (v58 != v60);
    }
    v61 = *(v256_u *)(((char *)((void *)this)) + 376);
    *(v256_u *)(((char *)((void *)v1)) + 404) = *(v256_u *)(((char *)((void *)this)) + 404);
    *(v256_u *)(((char *)((void *)v1)) + 376) = v61;
    v1->f0x1b8_64 = 0;
    v1->f0x1c0_32 = 0;
    v62 = this->f0x1c0_16;
    if (v62 == 0) {
        return v1;
    }
    v63 = (uint32_t)v62 << 8;
    v1->f0x1c0_16 = v62;
    v1->f0x1c2_16 = v62;
    v64 = (struct s_143e2cf30_32 *)sub_144d9c140(16, v63);
    v65 = 0;
    do {
        v66 = ((char *)((void *)v64)) + v65;
        if (v66 != NULL) {
            sub_143e2d640(((struct s_143e2d640_0 *)(v66)));
        }
        v65 = v65 + 256;
    } while (v63 != v65);
    v1->f0x1b8_64 = (uint64_t)v64;
    v67 = (struct s_143e2cf30_33 *)this->f0x1b8_64;
    v68 = v63 + (uint64_t)v67;
    do {
        memcpy(v64, v67, 196);
        if ((void *)v64 == v67) goto continue_143e2d5da;
        if (v64->f0xd0_16 != v67->f0xd0_16) {
            v69 = v64->f0xd2_16;
            if (v69 != 0) {
                v70 = (void *)v64->f0xc8_64;
                v71 = (uint64_t)((uint32_t)v69 << 4) * 3;
                v72 = 0;
                do {
                    v73 = ((char *)(v70)) + v72;
                    if (*(uint16_u *)(((char *)(v73)) + 42) != 0) {
                        v74 = *(uint64_u *)(((char *)(v73)) + 32);
                        if (v74 != 0) {
                            sub_144d9c130(v74);
                        }
                    }
                    if (*(uint16_u *)(((char *)(v73)) + 26) == 0) goto continue_b41;
                    v75 = *(uint64_u *)(((char *)(v73)) + 16);
                    if (v75 != 0) {
                        sub_144d9c130(v75);
                    }
                continue_b41:
                    v72 = v72 + 48;
                } while (v71 != v72);
                if (v70 != NULL) {
                    sub_144d9c130(((uint64_t)(v70)));
                }
            }
        }
        sub_143e2d6e0(((struct s_143e2d6e0_0 *)(((char *)((void *)v64)) + 200)), ((struct s_143e2d6e0_1 *)(((char *)((void *)v67)) + 200)));
        v64->f0xdc_32 = 0;
        v76 = v67->f0xdc_32;
        if (v76 == 0) goto continue_143e2d5da;
        v77 = (void *)v67->f0xe0_64;
        v78 = (uint64_t)v76 << 6;
        if (v64->f0xd8_32 < v76) {
            v79 = v64->f0xe0_64;
            if (v79 != 0) {
                sub_144d9c130(v79);
            }
            v64->f0xe0_64 = 0;
            v64->f0xd8_32 = 0;
            v80 = sub_144d9c140(16, v78);
            v64->f0xe0_64 = v80;
            if (v80 == 0) {
                __trap("bp");
            }
            v64->f0xd8_32 = v76;
        }
        memcpy(((void *)(v64->f0xe0_64)), v77, v78);
        v64->f0xdc_32 = v76;
    continue_143e2d5da:
        v81 = ((struct s_143e2cf30_33 *)(((char *)((void *)v67)) + 256));
        *(uint128_t *)(((char *)((void *)v64)) + 240) = *(uint128_t *)(((char *)((void *)v67)) + 240);
        v64 = ((struct s_143e2cf30_32 *)(((char *)((void *)v64)) + 256));
        v67 = v81;
    } while ((uint64_t)v67 != v68);
    return v1;
}

struct s_143e2d640_0 *sub_143e2d640(struct s_143e2d640_0 *a1)
{
    *(uint64_u *)a1 = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0xbf800000bf800000;
    a1->f0x10_32 = 0xbf800000;
    a1->f0x14_8 = 1;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    sub_143e2dbd0(((struct s_143e2dbd0_0 *)(((char *)((void *)a1)) + 80)));
    sub_143e2dbd0(((struct s_143e2dbd0_0 *)(((char *)((void *)a1)) + 108)));
    sub_143e2dbd0(((struct s_143e2dbd0_0 *)(((char *)((void *)a1)) + 136)));
    sub_143e2dbd0(((struct s_143e2dbd0_0 *)(((char *)((void *)a1)) + 164)));
    a1->f0xc0_32 = 0;
    a1->f0xc8_64 = 0;
    a1->f0xd0_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 216) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 240) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 248) = 0x3f8000003f800000;
    return a1;
}

void sub_143e2d6e0(struct s_143e2d6e0_0 *a1, struct s_143e2d6e0_1 *a2)
{
    uint128_t xmm9;
    uint16_t v1, v2, v7, v10, v11, v12, v13, v35, v36, v37, v38;
    int64_t v3, v5, v9, v14, v18, v19, v20, v22, v23, v33, v34, v39, v43, v44, v45, v47, v48, v58, v59;
    struct s_143e2d6e0_32 *v4;
    void *v6, *v15, *v24, *v32, *v40, *v49, *v57;
    struct s_143e2d6e0_33 *v8;
    v256_t v16, v17, v21, v25, v26, v27, v28, v29, v31, v41, v42, v46, v50, v51, v52, v53, v54, v56;
    uint128_t v30, v55;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (__builtin_expect(!!(v1 != v2), 1)) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = (uint64_t)((uint32_t)v2 << 4) * 3;
        v4 = (struct s_143e2d6e0_32 *)sub_144d9c140(16, v3);
        v5 = 0;
        do {
            v6 = ((char *)((void *)v4)) + v5;
            if (v6 != NULL) {
                sub_143e2dbb0(((struct s_140308c10_34 *)(v6)));
            }
            v5 = v5 + 48;
        } while (v3 != v5);
        a1->f0x0_64 = (uint64_t)v4;
        v7 = a1->f0x8_16;
    } else {
        v7 = v1;
        v4 = (struct s_143e2d6e0_32 *)a1->f0x0_64;
    }
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_143e2d6e0_33 *)a2->f0x0_64;
    v9 = ((uint32_t)((uint64_t)v7 * 3) << 4) + (uint64_t)v8;
    do {
        *(uint128_t *)v4 = *(uint128_t *)v8;
        if ((void *)v4 == v8) goto continue_b41;
        v10 = v4->f0x18_16;
        v11 = v8->f0x18_16;
        if (v10 == v11 || v4->f0x1a_16 == 0) {
            v12 = v10;
            v13 = v11;
        } else {
            v14 = v4->f0x10_64;
            if (v14 == 0) {
                v12 = v10;
                v13 = v11;
            } else {
                sub_144d9c130(v14);
                v12 = v4->f0x18_16;
                v13 = v8->f0x18_16;
            }
        }
        if (__builtin_expect(!!(v12 != v13), 0)) {
            v4->f0x18_16 = v13;
            v4->f0x1a_16 = v13;
            if (v13 == 0) {
                v4->f0x10_64 = 0;
                goto L_b26;
            }
            v15 = (void *)sub_144d9c140(4, (uint32_t)v13 << 2);
            v16 = concat256_128(__clobbered_ymm9h, xmm9);
            v17 = v_eq32x8(v16, v16);
            v18 = (uint64_t)v13 + 0x3fffffffffffffff;
            v19 = v18 & 0x3fffffffffffffff;
            v20 = v19 - ((uint32_t)v18 & 7) + 8;
            v21 = or256(v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v22 = 0;
            v23 = 0;
            do {
                v24 = ((char *)(v15)) + v22;
                v22 = v22 + 32;
                v25 = v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0);
                v26 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v24 + 24), (uint128_t)((uint64_t)v24 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v24 + 16), (uint128_t)((uint64_t)v24 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v24 + 8), (uint128_t)((uint64_t)v24 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v24, (uint128_t)((uint64_t)v24 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v27 = xor256(v17, v_shuffle64x4(v26, v26, 0, 2, 1, 3));
                v28 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)));
                v29 = xor256(v17, v_shuffle64x4(v28, v28, 0, 2, 1, 3));
                v30 = (((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v29))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27)));
                v31 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v30, v30, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v15,   v23,   trunc128_256(v31),   0,   extract128_256(v31, 128),   0);
                v23 = v23 + 8;
            } while (v20 != v23);
            v4->f0x10_64 = (uint64_t)v15;
            v13 = v4->f0x18_16;
            xmm9 = trunc128_256(v17);
        } else {
            v15 = (void *)v4->f0x10_64;
        }
        if (v13 != 0) {
            v32 = (void *)v8->f0x10_64;
            v33 = (uint32_t)v13 << 2;
            v34 = 0;
            do {
                *(uint32_u *)(((char *)(v15)) + v34) = *(uint32_u *)(((char *)(v32)) + v34);
                v34 = v34 + 4;
            } while (v33 != v34);
        }
    L_b26:
        v35 = v4->f0x28_16;
        v36 = v8->f0x28_16;
        if (__builtin_expect(!!(v35 == v36 || v4->f0x2a_16 == 0), 0)) {
            v37 = v35;
            v38 = v36;
        } else {
            v39 = v4->f0x20_64;
            if (v39 == 0) {
                v37 = v35;
                v38 = v36;
            } else {
                sub_144d9c130(v39);
                v37 = v4->f0x28_16;
                v38 = v8->f0x28_16;
            }
        }
        if (v37 != v38) {
            v4->f0x28_16 = v38;
            v4->f0x2a_16 = v38;
            if (v38 == 0) {
                v4->f0x20_64 = 0;
                goto continue_b41;
            }
            v40 = (void *)sub_144d9c140(4, (uint32_t)v38 << 2);
            v41 = concat256_128(__clobbered_ymm9h, xmm9);
            v42 = v_eq32x8(v41, v41);
            v43 = (uint64_t)v38 + 0x3fffffffffffffff;
            v44 = v43 & 0x3fffffffffffffff;
            v45 = v44 - ((uint32_t)v43 & 7) + 8;
            v46 = or256(v_shuffle64x4(zext256_64(v44), zext256_64(v44), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v47 = 0;
            v48 = 0;
            do {
                v49 = ((char *)(v40)) + v47;
                v47 = v47 + 32;
                v50 = v_shuffle64x4(zext256_64(v48), zext256_64(v48), 0, 0, 0, 0);
                v51 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v49 + 24), (uint128_t)((uint64_t)v49 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v49 + 16), (uint128_t)((uint64_t)v49 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v49 + 8), (uint128_t)((uint64_t)v49 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v49, (uint128_t)((uint64_t)v49 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v52 = xor256(v42, v_shuffle64x4(v51, v51, 0, 2, 1, 3));
                v53 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v50, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v46)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v50, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v46)));
                v54 = xor256(v42, v_shuffle64x4(v53, v53, 0, 2, 1, 3));
                v55 = (((uint128_t)v_truncsats32to16x4(extract128_256(v54, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v54))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v52, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v52)));
                v56 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v55, v55, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v40,   v48,   trunc128_256(v56),   0,   extract128_256(v56, 128),   0);
                v48 = v48 + 8;
            } while (v45 != v48);
            v4->f0x20_64 = (uint64_t)v40;
            v38 = v4->f0x28_16;
            xmm9 = trunc128_256(v42);
        } else {
            v40 = (void *)v4->f0x20_64;
        }
        if (v38 == 0) goto continue_b41;
        v57 = (void *)v8->f0x20_64;
        v58 = (uint32_t)v38 << 2;
        v59 = 0;
        do {
            *(uint32_u *)(((char *)(v40)) + v59) = *(uint32_u *)(((char *)(v57)) + v59);
            v59 = v59 + 4;
        } while (v58 != v59);
    continue_b41:
        v8 = ((struct s_140771180_32 *)(((char *)((void *)v8)) + 48));
        v4 = ((struct s_1410d76a0_0 *)(((char *)((void *)v4)) + 48));
    } while ((uint64_t)v8 != v9);
    return;
}
