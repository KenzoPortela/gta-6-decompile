#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402ed9d0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14006a390.h"
#include "unsorted/14058d380.h"
#include "unsorted/144eb14c0.h"

int8_t sub_1402ed9d0(void *a1, struct s_1402ed9d0_1 *a2, struct s_1402ed9d0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_1402ed9d0_32 *v1;
    void *v2, *v3, *v8, *v27, *v28, *v34;
    uint8_t v4, v5, v7, v25, v37;
    uint32_t v6, v10, v12, v13, v18, v21, v23, v30, v31, v32, v33, v35;
    uint64_t v9, v11, v14, v22, v26, v36;
    struct s_144eb5520_2 *v15;
    struct s_1402ed9d0_36 *v16;
    uint16_t v17;
    bool v19;
    struct s_1402ed9d0_35 *v20;
    float v24, v29;
    uint32_t local_a8;
    uint8_t local_a4[12];
    uint8_t local_98[64];

    if ((a2->f0xc_8 & 4) == 0) {
        return 0;
    }
    v1 = (struct s_1402ed9d0_32 *)sub_144eb5520(a1, a3, a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = v1->f0x1b_8;
    if (v4 != 1) {
        v5 = a2->f0x2c_8;
        if (v5 == 0) {
            if (v4 != 0) goto L_1402edb94;
            *(ptr_u *)&local_a4[4] = a4;
            v6 = 0xffffffff;
            v7 = 0;
        } else {
            v8 = *(ptr_u *)(*(uint64_u *)(a1 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16);
            v9 = (int16_t)a2->f0x26_16;
            v10 = 0;
            v11 = v5;
            do {
                v12 = v10 + *(uint8_t *)(v8 + ((uint64_t)(uint32_t)v9 << 5) + 27);
                v9 = v9 + 1;
                v10 = v12;
                v11 = v11 - 1;
            } while (v11 != 0);
            if (v12 != v4) {
                if (v5 != 4) goto L_1402edb94;
                *(uint32_u *)local_a4 = 0xffffffff;
                *(uint32_u *)local_98 = 0xffffffff;
                local_a8 = 0xffffffff;
                sub_14058e5f0(a1, a2, local_98, &local_a8, local_a4);
                v13 = local_a8;
                v14 = (uint64_t)v13 & 0xffff;
                if (v14 != 0xffff) {
                    if ((uint32_t)v14 > 4799) {
                        v15 = NULL;
                    } else {
                        v16 = *(ptr_u *)(a1 + (v14 << 3) + 3120);
                        if (v16 == NULL) {
                            v15 = NULL;
                        } else {
                            v17 = v16->f0x8_16;
                            v18 = v13 >> 16;
                            v19 = v16->f0x48_16 != 0;
                            if (v18 >= v17 || ((v17 != 0) | v19) == 0) {
                                v15 = NULL;
                            } else {
                                v15 = (struct s_144eb5520_2 *)((uint64_t)v18 * 52 + v16->f0x0_64);
                            }
                        }
                    }
                } else {
                    v15 = NULL;
                }
                v20 = (struct s_1402ed9d0_35 *)sub_144eb5520(a1, a2, v15);
                v21 = *(uint32_u *)a4;
                if (v21 != v13) {
                    if (v21 == *(uint32_u *)local_98) {
                        *(uint8_t *)v3 = 0;
                        v22 = 0;
                        *(uint8_t *)v2 = v22;
                        return 1;
                    }
                    if (v21 != *(uint32_u *)local_a4) {
                        return 0;
                    }
                    *(uint8_t *)v3 = v20->f0x1b_8 - 1;
                } else {
                    *(uint8_t *)v3 = 0;
                }
                v22 = ((uint64_t)v20 & 0xffffffffffffff00) | (uint8_t)(v20->f0x1b_8 - 1);
                *(uint8_t *)v2 = v22;
                return 1;
            }
            *(ptr_u *)&local_a4[4] = a4;
            v23 = 0;
            v24 = -3.4028235e38f;
            v7 = 0;
            v25 = v5;
            v6 = 0xffffffff;
            do {
                v26 = *(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)a2->f0x26_16 + v23) << 5);
                v27 = (void *)(v26 + 27);
                if (*(uint8_t *)v27 == 0) goto continue_b12;
                *(uint32_u *)local_98 = 0xffffffff;
                *(uint64_u *)&local_98[16] = 0;
                *(uint32_u *)&local_98[24] = 0x3f1eb852;
                local_a8 = 0;
                *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_98[4] = a3->f0x14_32;
                *(uint32_u *)&local_98[8] = a2->f0x14_32;
                v28 = (void *)(v26 + 4);
                *(uint32_u *)&local_98[12] = *(uint32_u *)v28;
                *(ptr_u *)&local_98[40] = &local_a8;
                sub_14058de00(a1, local_98);
                v29 = as_f32(local_a8);
                if (v29 > v24) {
                    v24 = v29;
                    v7 = *(uint8_t *)v27;
                    v6 = *(uint32_u *)v28;
                }
                v25 = a2->f0x2c_8;
            continue_b12:
                v30 = v23 + 1;
                v23 = v30;
            } while (v23 < v25);
        }
        v31 = *(uint32_u *)*(uint64_u *)&local_a4[4];
        v32 = v7;
        v33 = v31 != v6 ? v32 : 0;
        v34 = (void *)a6;
        *(uint8_t *)a5 = v33;
        *(uint8_t *)v34 = (uint8_t)(v31 == v6 ? v32 : (uint32_t)v4) - 1;
        v22 = v33;
        return 1;
    }
    *(uint8_t *)v3 = 0;
    v22 = 0;
    *(uint8_t *)v2 = v22;
    return 1;
L_1402edb94:
    *(uint32_u *)local_98 = 0xffffffff;
    local_a8 = 0xffffffff;
    sub_14058dc80(a1, a2, local_98, &local_a8);
    v22 = sub_14058df70(a1, a2);
    v35 = *(uint32_u *)a4;
    if ((uint8_t)v22 != 0) {
        v36 = (uint64_t)local_98;
    } else {
        v36 = (uint64_t)&local_a8;
    }
    if (*(uint32_u *)v36 == v35) {
        v37 = (uint8_t)v22 == 0 ? (uint32_t)(uint8_t)(v4 - 1) : 0;
        *(uint8_t *)v2 = v37;
        *(uint8_t *)v3 = v37;
        return 1;
    }
    *(uint8_t *)v3 = 0;
    *(uint8_t *)v2 = v4 - 1;
    return 1;
}
