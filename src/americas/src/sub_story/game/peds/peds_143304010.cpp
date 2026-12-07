#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143304010.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_141cce0d0.h"
#include "americas/src/sub_story/game/peds/peds_143303f90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void class_1463f52f0::vf1(struct s_143304480_0 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = (uint32_t)v1 << 2;
        v4 = 0;
        do {
            sub_143304480(a2, *(uint32_u *)(((char *)(v2)) + v4), this->f0x8_32, this->f0xc_32, this->f0x10_32, this->f0x14_32, 0, this->f0x18_32, 0);
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    return;
}

uint64_t class_1463f52f0::vf2(struct s_140123730_33 *a2)
{
    uint64_t v1;
    void *v2;

    v1 = this->vt->vf5(this);
    if ((uint8_t)v1 == 0) {
        v2 = (void *)this->f0x20_64;
        return sub_141cce760(a2, a2->f0x0_64, v2, ((char *)(v2)) + ((uint64_t)this->f0x28_16 << 2));
    }
    return v1;
}

int8_t class_1463f52f0::vf3(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = this->f0x28_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = (void *)this->f0x20_64;
    v3 = v2;
    v4 = (uint32_t)v1 << 2;
    while (*(uint32_u *)v3 != a2) {
        if (v4 == 4) {
            return 0;
        }
        v3 = ((char *)(v3)) + 4;
        v4 = v4 - 4;
    }
    return (uint32_t)(~((uint64_t)v3 - (uint64_t)v2) >> 2) != 0;
}

int8_t class_1463f52f0::vf5()
{
    return this->f0x8_32 == 0x994edfe1;
}

void *sub_143304120(struct s_143304120_0 *a1, int32_t a2, int32_t a3)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    void *v1, *v6, *v15, *v16, *v25, *v34, *v42, *v43, *v44, *v45, *v46;
    uint64_t v2, v4, v5, v8, v9, v11, v12, v14, v17, v26, v27, v30, v32, v33;
    uint16_t v3;
    uint32_t v7, v24;
    v256_t v10, v13, v18, v19, v20, v21, v28, v29, v31, v35, v36, v37, v38, v39, v41;
    uint128_t v22, v23, v40;
    uint32_t local_a4;
    uint64_t local_a0;

    v1 = (void *)a1->f0x0_64;
    v2 = a2;
    if (a3 < 1) {
        return ((char *)(v1)) + (v2 << 2);
    }
    v3 = a1->f0x8_16;
    v4 = (uint32_t)a3;
    v5 = v2 << 2;
    v6 = ((char *)(v1)) + v5;
    v7 = v3 + v4;
    if (v7 <= a1->f0xa_16) {
        v8 = (uint32_t)v3 << 2;
        v9 = v8 - v5;
        if (v8 != v5) {
            v10 = concat256_128(ymm4h, xmm4);
            v11 = v9 - 4;
            v12 = ((v11 >> 2) + 8) & 0xfffffffffffffff8;
            v13 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v14 = 0;
            v15 = ((char *)(v1)) + v8 - 32;
            v16 = ((char *)(v6)) + (v4 << 2) + v9 - 32;
            do {
                v17 = v14 + 8;
                v18 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
                v19 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)));
                v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v_eq32x8(v10, v10));
                v21 = v_shl32x8(v_zext16to32x8(pshufb(((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20)), u128(0x20008000a, 0x40006000c000e))), 31);
                __unknown("unlifted vpmaskmovd mem=read",   v15,   trunc128_256(v21),   extract128_256(v21, 128),   &v22,   &v23);
                v15 = ((char *)(v15)) - 32;
                __unknown("unlifted vpmaskmovd mem=rw",   v16,   trunc128_256(v21),   v23,   extract128_256(v21, 128),   v22);
                v14 = v17;
                v16 = ((char *)(v16)) - 32;
            } while (v12 != v14);
            v1 = (void *)a1->f0x0_64;
        }
    } else {
        v24 = v7 & 0xffff;
        if (v24 == 0) {
            v25 = NULL;
        } else {
            v26 = v24 << 2;
            local_a4 = v7;
            local_a0 = v2;
            v25 = (void *)sub_144d9c140(4, v26);
            v27 = v26 - 4;
            v28 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v29 = v_eq32x8(v28, v28);
            v30 = ((v27 >> 2) + 8) & 0xfffffffffffffff8;
            v31 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v32 = 0;
            v33 = 0;
            do {
                v34 = ((char *)(v25)) + v32;
                v32 = v32 + 32;
                v35 = v_shuffle64x4(zext256_64(v33), zext256_64(v33), 0, 0, 0, 0);
                v36 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v34 + 24), (uint128_t)((uint64_t)v34 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v34 + 16), (uint128_t)((uint64_t)v34 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v34 + 8), (uint128_t)((uint64_t)v34 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)((uint64_t)v34 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v37 = xor256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), v29);
                v38 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v35, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v35, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)));
                v39 = xor256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), v29);
                v40 = (((uint128_t)v_truncsats32to16x4(extract128_256(v39, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v39))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v37, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v37)));
                v41 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v40, v40, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v33,   v25,   0,   trunc128_256(v41),   0,   extract128_256(v41, 128));
                v33 = v33 + 8;
            } while (v30 != v33);
            v1 = (void *)a1->f0x0_64;
        }
        if (v1 != v6) {
            v42 = v25;
            do {
                v43 = ((char *)(v1)) + 4;
                *(uint32_u *)v42 = *(uint32_u *)v1;
                v1 = v43;
                v42 = ((char *)(v42)) + 4;
            } while (v1 != v6);
            v1 = (void *)a1->f0x0_64;
        }
        v44 = ((char *)(v1)) + ((uint64_t)a1->f0x8_16 << 2);
        if (v6 != v44) {
            v45 = ((char *)(v25)) + v5 + (v4 << 2);
            do {
                v46 = ((char *)(v6)) + 4;
                *(uint32_u *)v45 = *(uint32_u *)v6;
                v6 = v46;
                v45 = ((char *)(v45)) + 4;
            } while (v6 != v44);
            v1 = (void *)a1->f0x0_64;
        }
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        a1->f0x0_64 = (uint64_t)v25;
        a1->f0xa_16 = v7;
        v1 = v25;
    }
    a1->f0x8_16 = a1->f0x8_16 + (uint16_t)a3;
    return ((char *)(v1)) + (v2 << 2);
}

uint64_t sub_143304480(struct s_143304480_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    uint128_t xmm7;
    uint32_t v1, v2, v4, v5, v6, v7, v10, v15, v20, v24, v25, v26, v28, v30, v32, v33, v34, v57, v59;
    uint64_t v3, v9, v14, v17, v21, v22, v29, v31, v36, v41, v45, v46, v49, v51, v52, v55, v60;
    struct s_143304480_32 *v8, *v18, *v27, *v35, *v56, *v58;
    uint8_t v11, v12;
    void *v13, *v23, *v42, *v62;
    uint128_t v16, v39, v47;
    bool v19;
    v256_t v37, v38, v40, v43, v44, v48, v50, v53, v54;
    struct s_143304480_34 *v61;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    v6 = a1->f0x0_32;
    if (((a2 == 0) | (v6 == 0)) == 0) {
        v7 = v6 - 1;
        v8 = (struct s_143304480_32 *)a1->f0x8_64;
        v9 = v7 & a2;
        v10 = *(uint32_u *)(((char *)((void *)v8)) + (v9 << 4));
        v11 = v10 != 0;
        if (((v10 != a2) & v11) != 1) {
            v12 = v11;
        } else {
            v13 = ((char *)((void *)v8)) + 16;
            do {
                v9 = (uint32_t)(((v9 << 4) + (uint64_t)v13 - (uint64_t)v8) >> 4) & v7;
                v14 = v9 << 4;
                v15 = *(uint32_u *)(((char *)((void *)v8)) + v14);
                v12 = v15 != 0;
            } while (v15 != 0 && v15 != a2);
        }
        if (v12 != 0) {
            return (uint64_t)v8;
        }
    }
    v8 = (struct s_143304480_32 *)sub_144f97130(40);
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        return (uint64_t)v8;
    }
    v16 = v_eq32x4(xmm7, xmm7);
    v8->f0x0_32 = a2;
    *(uint32_u *)(((char *)((void *)v8)) + 4) = a3;
    *(uint32_u *)&v8->f0x8_64 = a4;
    *(uint32_u *)(((char *)((void *)v8)) + 12) = v1;
    *(uint32_u *)(((char *)((void *)v8)) + 16) = v2;
    *(uint64_u *)(((char *)((void *)v8)) + 24) = v3;
    *(uint32_u *)(((char *)((void *)v8)) + 32) = v4;
    *(uint32_u *)(((char *)((void *)v8)) + 36) = v5;
    v17 = v6;
    for (;;) {
        v18 = (struct s_143304480_32 *)a1->f0x8_64;
        v19 = (uint32_t)v17 == 0;
        if (__builtin_expect(!!(!v19), 1)) {
            v20 = v17 - 1;
            v21 = v20 & a2;
            v22 = v21 << 4;
            v23 = ((char *)((void *)v18)) + v22;
            v24 = *(uint32_u *)v23;
            if (__builtin_expect(!!(v24 != a2), 0)) {
                v25 = v24;
                while (v25 != 0) {
                    v21 = (uint32_t)(((uint64_t)v23 - (uint64_t)v18 + 16) >> 4) & v20;
                    v23 = ((char *)((void *)v18)) + (v21 << 4);
                    v26 = *(uint32_u *)v23;
                    if (v26 == a2) {
                        v22 = (uint64_t)v23;
                        goto L_b46;
                    }
                    v25 = v26;
                }
                if (a1->f0x4_32 == (uint32_t)v17 * 75 / 100) goto L_b15;
                *(uint32_u *)v23 = a2;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v27 = (struct s_143304480_32 *)a1->f0x8_64;
                v28 = a1->f0x0_32;
                v29 = (uint64_t)v23 - (uint64_t)v27;
                v30 = v29 >> 4;
                if (v28 != (uint32_t)(v29 >> 4)) {
                    do {
                        if (*(uint32_u *)(((char *)((void *)v27)) + ((uint64_t)v30 << 4)) != 0) {
                            v31 = (uint64_t)v30 << 4;
                            *(ptr_u *)(((char *)((void *)v27)) + v31 + 8) = v8;
                            return v31;
                        }
                        v32 = v30 + 1;
                        v30 = v32;
                    } while (v28 != v30);
                    v30 = v28;
                }
                v31 = (uint64_t)v30 << 4;
                *(ptr_u *)(((char *)((void *)v27)) + v31 + 8) = v8;
                return v31;
            }
        L_b46:
            if ((uint32_t)v17 == (uint32_t)v21) {
                return v22;
            }
            for (;;) {
                v8 = (struct s_143304480_32 *)((uint64_t)(uint32_t)v21 << 4);
                if (*(uint32_u *)(((char *)((void *)v18)) + (uint64_t)v8) != 0) {
                    return (uint64_t)v8;
                }
                v8 = (struct s_143304480_32 *)(uint64_t)(uint32_t)(v21 + 1);
                if (v20 == (uint32_t)v21) {
                    return (uint64_t)v8;
                }
                v21 = (uint64_t)v8;
            }
        }
    L_b15:
        v33 = v17 << 1;
        v34 = v33 < 33 ? 32 : v33;
        v35 = (struct s_143304480_32 *)sub_144d9c140(8, (uint64_t)v34 << 4);
        a1->f0x8_64 = (uint64_t)v35;
        a1->f0x0_32 = v34;
        v36 = ((uint64_t)v34 + 7) & 0xfffffffffffffff8;
        v37 = zext256_64((uint64_t)v34 - 1);
        v38 = v_shuffle64x4(v37, v37, 0, 0, 0, 0);
        v39 = trunc128_256(v38) ^ u128(0x8000000000000000, 0x8000000000000000);
        v40 = xor256(v38, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v41 = 0;
        v42 = ((char *)((void *)v35)) + 112;
        do {
            v43 = v_shuffle64x4(zext256_64(v41), zext256_64(v41), 0, 0, 0, 0);
            v44 = or256(v43, v256(0x3, 0x2, 0x1, 0x0));
            v45 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v44) ^ u128(0x8000000000000000, 0x8000000000000000), v39));
            v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v16);
            if (((uint8_t)v46 & 1) != 0) {
                *(uint32_u *)(((char *)(v42)) - 112) = 0;
            }
            if (((uint8_t)(v46 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v42)) - 96) = 0;
            }
            v47 = v_truncsats32to16x8(zext256_128(v39));
            v48 = concat256_128(v47, v_truncsats32to16x8(v_sgt64x4(xor256(v44, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v40)));
            v49 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), 128) ^ v16);
            if (((uint8_t)v49 & 1) != 0) {
                *(uint32_u *)(((char *)(v42)) - 80) = 0;
            }
            if (((uint8_t)(v49 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v42)) - 64) = 0;
            }
            v50 = or256(v43, v256(0x7, 0x6, 0x5, 0x4));
            v51 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v50) ^ u128(0x8000000000000000, 0x8000000000000000), v39));
            v52 = v_truncsats32to16x4((((uint128_t)v51 << 64) | v51) ^ v16);
            if (((uint8_t)(v52 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v42)) - 48) = 0;
            }
            if (((uint8_t)(v52 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v42)) - 32) = 0;
            }
            v53 = v_sgt64x4(xor256(v50, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v40);
            v54 = concat256_128(v_truncsats32to16x8(v53), v47);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 128) ^ v16) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v42)) - 16) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v53, v53, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v16) >> 48) & 1) != 0) {
                *(uint32_u *)v42 = 0;
            }
            v41 = v41 + 8;
            v42 = ((char *)(v42)) + 128;
        } while (v36 != v41);
        if (!v19) {
            v55 = ((uint64_t)(uint32_t)v17 << 4) + (uint64_t)v18;
            v56 = v18;
            do {
                v57 = v56->f0x0_32;
                if (v57 == 0) goto continue_b42;
                v58 = (struct s_143304480_32 *)a1->f0x8_64;
                v59 = a1->f0x0_32 - 1;
                v60 = v59 & v57;
                v61 = ((struct s_140057970_32 *)(((char *)((void *)v58)) + (v60 << 4)));
                if (v61->f0x0_32 != 0) {
                    v62 = ((char *)((void *)v58)) + 16;
                    do {
                        v60 = (uint32_t)(((v60 << 4) + (uint64_t)v62 - (uint64_t)v58) >> 4) & v59;
                        v61 = ((struct s_140057970_32 *)(((char *)((void *)v58)) + (v60 << 4)));
                    } while (v61->f0x0_32 != 0);
                }
                v61->f0x0_32 = v57;
                v61->f0x8_64 = v56->f0x8_64;
                v56->f0x0_32 = 0;
            continue_b42:
                v56 = ((struct s_140057970_32 *)(((char *)((void *)v56)) + 16));
            } while ((uint64_t)v56 != v55);
        }
        if (v18 != NULL) {
            sub_144d9c130(((uint64_t)(v18)));
        }
        v17 = a1->f0x0_32;
    }
}

void sub_143304910(uint64_t a1, struct class_1463f52b0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463f52b0_vtbl *)((void *)&g_1463f52b0));
        a2->f0x8_32 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 32) = 0;
    }
    return;
}

uint64_t class_1463f52b0::vf1(struct s_143304480_0 *a2)
{
    return sub_143304480(a2, this->f0x8_32, this->f0xc_32, this->f0x10_32, this->f0x14_32, this->f0x18_32, this->f0x20_64, this->f0x28_32, this->f0x2c_32);
}
