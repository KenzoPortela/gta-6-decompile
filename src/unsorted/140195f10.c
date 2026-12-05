#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140195f10.h"
#include "unsorted/1407c2e40.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140d60ae0.h"
#include "unsorted/140f29d30.h"
#include "unsorted/14129c590.h"
#include "unsorted/144d9a260.h"

void sub_140195f10(struct s_140195f10_0 *a1, uint32_t a2)
{
    uint128_t xmm6;
    bool v1;
    void *v2, *v3, *v7, *v18, *v20, *v34, *v36, *v41, *v42, *v43, *v46;
    uint64_t v4, v5, v8, v15, v16, v17, v19, v23, v35, v37;
    int32_t v6, v32, v33;
    struct s_140195f10_32 *v9;
    uint32_t v10, v11, v13, v38, v39, v44, v45;
    struct s_140195f10_33 *v12;
    struct s_140d60ae0_3 *v14;
    v256_t v21, v22, v24, v25, v27, v28, v29, v31;
    uint128_t v26, v30;
    struct s_140195f10_34 *v40;
    struct s_140195f10_35 *v47, *v48;
    uint64_t local_70;
    uint8_t local_64[4];
    uint64_t local_60;

    v1 = a2 != 0;
    if (!v1) {
        v2 = (void *)a1 + ((int64_t)*(int32_u *)&g_149e38b98 << 4);
        v3 = v2 + 20;
        if (*(uint32_u *)v3 != 0) {
            v4 = 0;
            v5 = 0;
            do {
                sub_14129c590(a1, *(uint64_u *)(v2 + 24) + v4);
                v5 = v5 + 1;
                v4 = v4 + 4;
            } while (v5 < *(uint32_u *)v3);
        }
        *(uint32_u *)v3 = 0;
    }
    v6 = a1->f0x48_32;
    if (v6 < 1) {
        return;
    }
    v7 = (void *)a1->f0x40_64;
    v8 = 0;
    for (;;) {
        v9 = *(ptr_u *)(v7 + (v8 << 3));
        if (v9 != NULL) break;
        v8 = v8 + 1;
        if ((uint64_t)v6 == v8) {
            return;
        }
    }
    local_70 = 0;
    *(uint32_u *)local_64 = 0;
    v10 = v6;
    v11 = 0;
    do {
        v12 = (struct s_140195f10_33 *)v9->f0x8_64;
        if (!v1) {
            v13 = v12->f0x10_32;
            v14 = (struct s_140d60ae0_3 *)sub_14129c780(v13);
            if (v14 != NULL) {
                sub_140d60ae0(a1->f0x40_64, v10, v13, v14);
            }
        }
        if ((uint32_t)VCALL(v12, 3)(v12)   != a2) {
            v15 = __clobbered_rdx;
        } else {
            local_60 = 0xffffffff00000000;
            v16 = sub_140f29d30(v12);
            sub_1409a0d60((void *)v12 + 16, (uint32_t)v16, &local_60);
            if ((uint32_t)v16 != 5) {
                v15 = __clobbered_rdx;
            } else {
                v17 = (uint16_t)v11;
                if ((uint16_t)v11 != *(uint16_u *)local_64) {
                    v18 = (void *)local_70;
                    v15 = __clobbered_rdx;
                } else {
                    v19 = v17 << 2;
                    v18 = (void *)sub_144d9c140(4, v19 + 64);
                    if ((uint16_t)v11 != 0) {
                        memcpy(v18, local_70, v19);
                    }
                    v20 = v18 + v19;
                    v21 = concat256_128(__clobbered_ymm6h, xmm6);
                    v22 = v_eq32x8(v21, v21);
                    v15 = (uint64_t)v20 + 36;
                    v23 = local_70;
                    v24 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v20 + 24), (uint128_t)((uint64_t)v20 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v20 + 16), (uint128_t)((uint64_t)v20 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v20 + 8), (uint128_t)((uint64_t)v20 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v20, (uint128_t)((uint64_t)v20 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v22);
                    v26 = ((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25));
                    v27 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v26, v26, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v18,   v17,   trunc128_256(v27),   0,   extract128_256(v27, 128),   0);
                    v28 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v20 + 56), (uint128_t)((uint64_t)v20 + 60), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v20 + 48), (uint128_t)((uint64_t)v20 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v20 + 40), (uint128_t)((uint64_t)v20 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v20 + 32), (uint128_t)v15, 0, 2)), v256(0, 0, 0, 0))));
                    v29 = xor256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), v22);
                    v30 = ((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v29));
                    v31 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v30, v30, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v18,   v17,   trunc128_256(v31),   0,   extract128_256(v31, 128),   0);
                    if (v23 != 0) {
                        sub_144d9c130(v23);
                        v15 = __clobbered_rdx;
                    }
                    local_70 = (uint64_t)v18;
                    *(uint32_u *)local_64 = (uint32_t)(uint16_t)v11 + 16;
                    xmm6 = trunc128_256(v22);
                }
                *(uint32_u *)(v18 + (v17 << 2)) = v9->f0x0_32;
                v11 = v11 + 1;
            }
        }
        v32 = a1->f0x48_32;
        v9 = (struct s_140195f10_32 *)v9->f0x10_64;
        if (v9 != NULL) goto continue_b28;
        v33 = v8 + 1;
        if (v33 >= v32) {
            v15 = (uint32_t)v33;
            goto continue_b28;
        }
        v34 = (void *)a1->f0x40_64;
        v35 = (int64_t)v33 + 1;
        for (;;) {
            v9 = *(ptr_u *)(v34 + (v35 << 3) - 8);
            if (v9 != NULL) {
                v15 = v35;
                break;
            }
            v15 = v35 + 1;
            if ((int64_t)v35 < v32) {
                v35 = v15;
            } else {
                break;
            }
        }
        v8 = v35 - 1;
    continue_b28:
        v10 = v32;
    } while (v9 != NULL);
    v36 = (void *)local_70;
    if ((uint16_t)v11 != 0) {
        v37 = 0;
        do {
            v38 = a1->f0x48_32;
            if (v38 != 0) {
                v39 = *(uint32_u *)(v36 + (v37 << 2));
                v15 = v39 % v38;
                v40 = *(ptr_u *)(a1->f0x40_64 + (v15 << 3));
                for (; v40 != NULL; v40 = v40->f0x10_64) {
                    if (v40->f0x0_32 == v39) {
                        v41 = (void *)v40 + 8;
                        goto L_b39;
                    }
                }
            }
            v41 = NULL;
        L_b39:
            v42 = *(ptr_u *)v41;
            VCALL(v42, 1)(v42, v15, v38);
            v43 = *(ptr_u *)v41;
            if (v43 != NULL) {
                VCALL(v43, 0)(v43, 1);
            }
            v44 = a1->f0x48_32;
            if (v44 == 0) {
                v15 = __clobbered_rdx;
                goto continue_b46;
            }
            v45 = *(uint32_u *)(v36 + (v37 << 2));
            v15 = v45 % v44;
            v46 = (void *)(a1->f0x40_64 + (v15 << 3));
            v47 = *(ptr_u *)v46;
            if (v47 == NULL) goto continue_b46;
            if (v47->f0x0_32 != v45) {
                for (;;) {
                    v48 = (struct s_140195f10_35 *)v47->f0x10_64;
                    if (v48 == NULL) {
                        v36 = (void *)local_70;
                        goto continue_b46;
                    }
                    if (v48->f0x0_32 == v45) {
                        v46 = (void *)v47 + 16;
                        v36 = (void *)local_70;
                        v47 = v48;
                        break;
                    }
                    v47 = v48;
                }
            }
            *(uint64_u *)v46 = v47->f0x10_64;
            sub_144d9c130(v47);
            a1->f0x50_32 = a1->f0x50_32 - 1;
            v15 = __clobbered_rdx;
        continue_b46:
            v37 = v37 + 1;
        } while (v37 != (uint16_t)v11);
    }
    if (*(uint16_u *)local_64 != 0 && v36 != NULL) {
        sub_144d9c130(v36);
    }
    return;
}
