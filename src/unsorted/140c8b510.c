#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c8b510.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140058e00.h"
#include "unsorted/140058e40.h"
#include "unsorted/140469a20.h"
#include "unsorted/1407a03d0.h"
#include "unsorted/14120e120.h"
#include "unsorted/1435a1af0.h"
#include "unsorted/144db6ef0.h"

uint64_t sub_140c8b510(struct s_140c8b510_0 *a1, void *a2, uint32_t a3)
{
    if (a1 == NULL) {
        *(uint32_u *)a2 = *(uint32_u *)&g_148d47530;
    } else {
        a2 = (void *)sub_140c8b560(a2, a1->f0x7c_32, a1->f0x80_64, a1->f0x8_32, a1->f0x28_32, 0xf574261b, a3);
    }
    return (uint64_t)a2;
}

int32_t sub_140c8b560(void *a1, uint32_t a2, struct s_140c8b560_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v10, v14, v17, v18, v21, v22, v23, v24, v25, v27, v28, v29, v30, v32;
    uint8_t v3, v9;
    uint64_t v4, v6, v7, v31;
    struct s_140c8b560_2 *v5;
    void *v8, *v15, *v19, *v26;
    struct s_140c8b560_32 *v11;
    struct s_141212300_0 *v12;
    struct s_140c8b560_33 *v13;
    uint128_t v16, v20;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = a7;
    v2 = a6;
    local_58 = (uint64_t)a1;
    local_50 = a4;
    v3 = (uint8_t)sub_144db6ef0(0);
    sub_1435ad670(local_4c, v2, 0xffffffff, v1, v3);
    v4 = a2;
    if (a2 == 0) {
        v5 = a3;
    } else {
        v6 = v4;
        v5 = a3;
        do {
            v7 = v6 >> 1;
            v8 = (void *)v5 + ((v7 + (v6 & 0xfffffffffffffffe)) << 2);
            v9 = (uint8_t)sub_1435ad6b0(v8, local_4c);
            v6 = v9 == 0 ? v7 : ~v7 + v6;
            v5 = (struct s_140c8b560_2 *)(v9 != 0 ? (uint64_t)v8 + 12 : (uint64_t)v5);
        } while ((int64_t)v6 > 0);
    }
    v10 = a6;
    if ((uint64_t)v5 == (uint64_t)a3 + v4 * 12 || v5->f0x0_32 != v10 || v5->f0x8_8 != a7 || v5->f0x9_8 != v3) {
        v11 = *(ptr_u *)&g_148d47538;
        v12 = (struct s_141212300_0 *)sub_140058e40(v11->f0x10_32, v11->f0x18_64, local_50);
        if (v12 == NULL) {
            v13 = *(ptr_u *)&g_148d47520;
            v14 = v13->f0x10_32;
            if (v14 == 0) {
                v15 = (void *)v13->f0x18_64;
            } else {
                v15 = (void *)v13->f0x18_64;
                v16 = (uint8_t)v10 & 0x7f;
                v17 = v10 >> 7;
                for (;;) {
                    v18 = v17 & (v14 - 1);
                    v19 = v15 + (uint64_t)v18 * 144;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v21 != 0) {
                        v22 = (uint16_t)v21;
                        do {
                            v23 = ctz32(v22);
                            if (*(uint32_u *)(v19 + ((uint64_t)v23 << 3) + 16) != v10) goto continue_140c8b6df;
                            v24 = v23 | (v18 << 4);
                            if (v24 == -1) {
                                v25 = v14 << 4;
                                v26 = (void *)local_58;
                                v27 = *(uint32_u *)(v15 + (uint64_t)(v25 >> 4) * 144 + ((uint64_t)(v25 & 0xf) << 3) + 20);
                                *(uint32_u *)v26 = v27;
                                return (uint64_t)v27;
                            }
                            v28 = v14 << 4;
                            if (v24 == v28) {
                                v25 = v24;
                                v26 = (void *)local_58;
                                v27 = *(uint32_u *)(v15 + (uint64_t)(v25 >> 4) * 144 + ((uint64_t)(v25 & 0xf) << 3) + 20);
                                *(uint32_u *)v26 = v27;
                                return (uint64_t)v27;
                            }
                            v25 = v24;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v25 >> 4) * 144 + (v25 & 0xf)))) {
                                    v26 = (void *)local_58;
                                    v27 = *(uint32_u *)(v15 + (uint64_t)(v25 >> 4) * 144 + ((uint64_t)(v25 & 0xf) << 3) + 20);
                                    *(uint32_u *)v26 = v27;
                                    return (uint64_t)v27;
                                }
                                v29 = v25 + 1;
                                v25 = v29;
                            } while (v28 != v25);
                            v25 = v28;
                            v26 = (void *)local_58;
                            v27 = *(uint32_u *)(v15 + (uint64_t)(v25 >> 4) * 144 + ((uint64_t)(v25 & 0xf) << 3) + 20);
                            *(uint32_u *)v26 = v27;
                            return (uint64_t)v27;
                        continue_140c8b6df:
                            v30 = (v22 - 1) & v22;
                            v22 = v30;
                        } while (v22 != 0);
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                    v17 = v18 + 1;
                }
            }
            v25 = v14 << 4;
            v26 = (void *)local_58;
            v27 = *(uint32_u *)(v15 + (uint64_t)(v25 >> 4) * 144 + ((uint64_t)(v25 & 0xf) << 3) + 20);
            *(uint32_u *)v26 = v27;
            return (uint64_t)v27;
        }
        v31 = sub_141212300(v12, local_58, v10, a5, a7);
    } else {
        v32 = v5->f0x4_32;
        *(uint32_u *)local_58 = v32;
        v31 = v32;
    }
    return v31;
}
