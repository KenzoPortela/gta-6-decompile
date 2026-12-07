#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14225fcc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14198c780.h"

void sub_14225fcc0(struct s_14225fcc0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v16, v18, v22, v26;
    void *v2, *v7, *v14, *v15, *v23, *v25;
    uint128_t v4, v8;
    uint16_t v13, v17, v21;
    uint64_t v19, v20, v24;

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 144;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + ((uint64_t)v11 << 3) + 16) != a2) goto continue_14225fd20;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return;
                }
                v13 = *(uint16_u *)(v2 + (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v11 & 0xf) << 3) + 20);
                v14 = (void *)a1->f0x20_64;
                v15 = v14 + ((uint64_t)((uint32_t)v13 >> 5) << 2);
                *(uint32_u *)v15 = (*(uint32_u *)v15 & ~((uint32_t)1 << ((uint32_t)v13 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v13 & 0x1f)) & -(uint32_t)a3);
                v16 = a1->f0x30_32;
                v17 = a1->f0x28_16;
                if (v17 == 0) {
                    v18 = 0xffffffff;
                    v19 = v17;
                } else {
                    v20 = 0;
                    for (;;) {
                        if (*(uint32_u *)(v14 + (v20 << 2)) == 0) goto continue_14225fdb2;
                        v21 = a1->f0x8_16;
                        if (v21 == 0) {
                            sub_14198c780(a1); return;
                        }
                        v18 = 0;
                        for (;;) {
                            if ((*(uint32_u *)(v14 + ((uint64_t)(v18 >> 5) << 2)) >> (v18 & 0x1f)) & 1) {
                                v19 = v21;
                                goto break_b13;
                            }
                            v22 = v18 + 1;
                            if (v21 == v22) {
                                sub_14198c780(a1); return;
                            }
                            v18 = v22;
                        }
                    continue_14225fdb2:
                        v20 = v20 + 1;
                        if (v17 == v20) {
                            v18 = 0xffffffff;
                            v19 = v17;
                            break;
                        }
                    }
                }
            break_b13:
                a1->f0x30_32 = v18;
                if (v18 == v16) {
                    sub_14198c780(a1); return;
                }
                v23 = (void *)a1->f0x58_64;
                if (v23 == NULL) {
                    sub_14198c780(a1); return;
                }
                v24 = sub_14198c7f0(a1);
                v25 = *(ptr_u *)v23;
                VTCALL(v25, 1)(v23, v24, v25, v19);
                sub_14198c780(a1); return;
            continue_14225fd20:
                v26 = (v10 - 1) & v10;
                v10 = v26;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}
