#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411d95f0.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000a690.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1405c8050.h"
#include "unsorted/1408ce590.h"
#include "unsorted/1408ce720.h"
#include "unsorted/141042590.h"
#include "unsorted/142092290.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fe37f0.h"

void sub_1411d95f0(struct s_1411d95f0_0 *a1)
{
    uint32_t v1, v7, v8, v9, v10, v11, v14, v15, v18, v19, v20, v21, v25, v27, v28, v30, v32, v46, v47,
        v51;
    struct s_1411d95f0_32 *v2, *v5;
    struct s_1405c8050_0 *v3, *v49;
    uint64_t v4, v24, v26, v31, v33, v34, v35, v37, v38, v42, v43, v44, v45, v48;
    struct s_1411d95f0_33 *v6;
    void *v12, *v16, *v36, *v50;
    uint128_t v13, v17;
    struct s_1411d95f0_35 *v22;
    uint16_t v23;
    struct s_1400746e0_0 *v29;
    v256_t v39, v40;
    struct s_1405c8050_0 *v41;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a1->f0x494_32;
    v2 = (struct s_1411d95f0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != 0) {
        v3 = (struct s_1405c8050_0 *)a1->f0x498_64;
        v4 = (uint64_t)v1 * 1200;
        do {
            sub_1405c8050(v3);
            v3 = (void *)v3 + 1200;
            v4 = v4 - 1200;
        } while (v4 != 0);
        v5 = (struct s_1411d95f0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    } else {
        v5 = v2;
    }
    a1->f0x494_32 = 0;
    a1->f0x48d_8 = 0;
    v6 = (struct s_1411d95f0_33 *)sub_144fe37f0(v5->f0x9c_32);
    v7 = v6->f0x30_32;
    if (v7 == 0) {
        return;
    }
    local_68 = (uint64_t)&a1->f0x490_32;
    v8 = *(uint32_u *)(*(uint64_u *)&g_146c4b5c8 + 104);
    v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
    v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
    v11 = (v10 >> 16) ^ v10;
    v12 = (void *)v6->f0x38_64;
    v13 = (uint8_t)v11 & 0x7f;
    v14 = v11 >> 7;
    for (;;) {
        v15 = v14 & (v7 - 1);
        v16 = v12 + (uint64_t)v15 * 144;
        v17 = *(uint128_t *)v16;
        v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v18 != 0) {
            v19 = (uint16_t)v18;
            do {
                v20 = ctz32(v19);
                if (*(uint32_u *)(v16 + ((uint64_t)v20 << 3) + 16) != v8) goto continue_1411d96ce;
                v21 = (v15 << 4) | v20;
                if (v21 == -1) {
                    return;
                }
                v22 = *(ptr_u *)(v6->f0x28_64 + ((uint64_t)*(uint32_u *)(v12 + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20) << 3));
                if (v22 == NULL) {
                    return;
                }
                v23 = v22->f0xf0_16;
                if (v23 == 0) {
                    return;
                }
                v24 = 0;
                v25 = 0;
                do {
                    v26 = v22->f0xe8_64 + v24;
                    if ((*(uint32_u *)v26 & 0xfffffffd) != 0) {
                        v27 = 1;
                        goto continue_b14;
                    }
                    v28 = *(uint32_u *)(v26 + 4);
                    *(uint32_u *)local_78 = v28;
                    if (v28 != 0) {
                        v29 = (struct s_1400746e0_0 *)VCALL(v2, 21)(v2);
                        if ((uint8_t)sub_1400746e0(v29, *(uint32_u *)local_78, local_58) != 0) {
                            v27 = 1;
                            goto continue_b14;
                        }
                    }
                    v27 = 0;
                continue_b14:
                    v30 = v25 + v27;
                    v24 = v24 + 80;
                    v25 = v30;
                } while ((uint64_t)((uint32_t)v23 << 4) * 5 != v24);
                if (v30 == 0) {
                    return;
                }
                if (*(uint32_u *)local_68 < v30) {
                    v31 = sub_144d9c140(16, (uint64_t)v30 * 1200);
                    v32 = a1->f0x494_32;
                    if (v32 != 0) {
                        v33 = a1->f0x498_64;
                        v34 = (uint64_t)v32 * 1200;
                        *(uint64_u *)local_78 = v31;
                        local_70 = v33;
                        local_60 = v33 + 1136;
                        v35 = 0;
                        do {
                            v36 = (void *)(*(uint64_u *)local_78 + v35);
                            if (v36 != NULL) {
                                v37 = local_60 + v35;
                                memcpy(v36, v37 - 1136, 1056);
                                v38 = *(uint64_u *)local_78 + v35;
                                *(uint128_t *)(v38 + 1056) = *(uint128_t *)(v37 - 80);
                                *(uint128_t *)(v38 + 1072) = *(uint128_t *)(v37 - 64);
                                v39 = *(v256_u *)(v37 - 48);
                                *(v256_u *)(v38 + 1104) = *(v256_u *)(v37 - 32);
                                *(v256_u *)(v38 + 1088) = v39;
                                v40 = *(v256_u *)(v37 + 17);
                                *(v256_u *)(v38 + 1136) = *(v256_u *)v37;
                                *(v256_u *)(v38 + 1153) = v40;
                            }
                            v35 = v35 + 1200;
                        } while (v34 != v35);
                        do {
                            v41 = (struct s_1405c8050_0 *)local_70;
                            sub_1405c8050(v41);
                            v31 = *(uint64_u *)local_78;
                            local_70 = (uint64_t)v41 + 1200;
                            v34 = v34 - 1200;
                        } while (v34 != 0);
                    }
                    v42 = a1->f0x498_64;
                    if (v42 != 0) {
                        sub_144d9c130(v42);
                    }
                    a1->f0x498_64 = v31;
                    a1->f0x490_32 = v30;
                }
                v43 = 0;
                v44 = v23;
                for (;;) {
                    v45 = v22->f0xe8_64 + v43;
                    if ((*(uint32_u *)v45 & 0xfffffffd) == 0) {
                        v46 = *(uint32_u *)(v45 + 4);
                        if (v46 == 0) goto continue_b26;
                        if ((uint8_t)sub_1400746e0(VCALL(v2, 21)(v2), v46, local_58) == 0) goto continue_b26;
                    }
                    v47 = a1->f0x494_32;
                    if (v47 == a1->f0x490_32) {
                        sub_142092290(local_68, (v47 > 1 ? v47 >> 1 : 1) + v47);
                        v48 = a1->f0x494_32;
                    } else {
                        v48 = v47;
                    }
                    v49 = (struct s_1405c8050_0 *)a1->f0x498_64;
                    a1->f0x494_32 = v48 + 1;
                    v50 = (void *)v49 + (uint64_t)(uint32_t)v48 * 1200;
                    if (v49 != NULL) {
                        sub_1408ce720(v50);
                    }
                    *(ptr_u *)local_58 = v2;
                    *(uint64_u *)&local_58[8] = 0;
                    *(uint8_t *)&local_58[16] = 3;
                    sub_1408ce590(v50, v22->f0xe8_64 + v43, local_58);
                continue_b26:
                    if (v44 == 1) {
                        return;
                    }
                    v43 = v43 + 80;
                    v44 = v44 - 1;
                }
            continue_1411d96ce:
                v51 = (v19 - 1) & v19;
                v19 = v51;
            } while (v19 != 0);
        }
        if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
        v14 = v15 + 1;
    }
    return;
}
