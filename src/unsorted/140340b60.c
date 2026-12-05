#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140340b60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14005b720.h"
#include "unsorted/14442ff60.h"
#include "unsorted/144430010.h"
#include "unsorted/144435b60.h"
#include "unsorted/144438c00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144daa230.h"
#include "unsorted/144df2420.h"
#include "unsorted/145598b00.h"
#include "unsorted/145647140.h"

void sub_140340b60(struct s_140340b60_0 *a1)
{
    void *v1, *v4, *v15, *v19, *v35;
    struct s_140340b60_32 *v2;
    struct s_140340b60_33 *v3;
    uint32_t v5, v6, v7, v8, v9, v10, v13, v14, v20, v23, v26, v30, v32;
    bool v11, v27, v33;
    uint64_t v12, v24, v25, v29, v31, v34, v36;
    struct s_140340b60_35 *v16;
    struct s_140340b60_36 *v17;
    struct s_140340b60_37 *v18;
    struct s_140340b60_39 *v21;
    struct s_140340b60_40 *v22, *v28;
    uint32_t local_40e8;
    uint8_t local_40e4[12];
    uint8_t local_40d8[40];
    uint8_t local_40a8[40];
    uint8_t local_4080[16384];
    uint8_t local_80[40];

    __chkstk();
    v1 = *(ptr_u *)&g_14abbf348;
    *(uint64_u *)&local_80[32] = 0;
    *(uint8_t *)&local_80[24] = 0;
    *(ptr_u *)&local_80[8] = local_4080;
    *(ptr_u *)&local_80[16] = local_80;
    *(ptr_u *)local_80 = local_4080;
    v2 = (struct s_140340b60_32 *)a1->f0x88_64;
    v3 = (struct s_140340b60_33 *)a1->f0xa0_64;
    *(uint32_u *)local_40e4 = 0;
    v4 = v1 + 0x14180;
    *(ptr_u *)&local_40e4[4] = v1;
    for (;;) {
    break_b1:
        if (v2->f0x4_32 == v2->f0x8_32) {
            if (a1->f0x9c_32 == 0) break;
            if ((uint8_t)sub_144daa230(local_40e4, 2, 10) == 0) break;
        } else {
            v5 = v2->f0x0_32;
            v6 = v5 - 1;
            do {
                v7 = v2->f0x4_32;
                v8 = v7 + 1;
                v9 = *(uint32_u *)(v2->f0x10_64 + ((uint64_t)(v7 & v6) << 2));
                if (v9 != v8) continue;
                v10 = v2->f0x4_32;
                v11 = v7 == v10;
                v2->f0x4_32 = v11 ? v8 : v10;
                if (!v11) continue;
                v12 = (uint64_t)((uint32_t)(v11 ? (uint64_t)v7 : (uint64_t)v10) & v6) << 2;
                v13 = *(uint32_u *)(v2->f0x18_64 + v12);
                *(uint32_u *)(v2->f0x10_64 + v12) = v7 + v5;
                *(uint32_u *)local_40e4 = 0;
                v14 = v13 >> 16;
                v15 = *(ptr_u *)(*(uint64_u *)&local_40e4[4] + 40);
                v16 = *(ptr_u *)(v15 + ((((uint16_t)(v13 >> 16) >= (uint16_t)v13 ? v13 : v14) & 0xffff) << 4));
                v17 = *(ptr_u *)(v15 + ((((uint16_t)(v13 >> 16) > (uint16_t)v13 ? v14 : v13) & 0xffff) << 4));
                v18 = (struct s_140340b60_37 *)sub_14442ff60(v4, v16->f0x10_32, v17->f0x10_32);
                if (v18 == NULL) break;
                *(uint128_t *)local_40a8 = 0;
                *(uint16_u *)&local_40a8[16] = 0;
                *(uint128_u *)&local_40a8[24] = 0;
                *(v256_u *)local_40d8 = v256(0, 0, 0, 0);
                *(uint16_u *)&local_40d8[32] = 0xffff;
                *(uint8_t *)&local_40d8[34] = 0;
                sub_144e089a0(&local_40e8);
                if ((uint8_t)sub_144437270(local_40a8, v16, v17, local_4080, local_40d8, &local_40e8, v18, a1) == 0) {
                    v18->f0x68_8 = v18->f0x68_8 & 0xfb;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)&local_40a8[32] + 34) != 0 || *(uint16_u *)*(uint64_u *)&local_40a8[24] != 0xffff) {
                        v19 = (void *)v18 + 8;
                        v18->f0x28_64 = *(uint64_u *)&local_40d8[32];
                        *(v256_u *)v19 = *(v256_u *)local_40d8;
                        v20 = local_40e8;
                        *(v256_u *)local_40d8 = v256(0, 0, 0, 0);
                        *(uint16_u *)&local_40d8[32] = 0xffff;
                        *(uint8_t *)&local_40d8[34] = 0;
                        v18->f0x48_32 = v20;
                        *(ptr_u *)&local_40a8[32] = v19;
                        *(ptr_u *)&local_40a8[24] = (void *)v18 + 72;
                        local_40e8 = 0xffffffff;
                        v21 = (struct s_140340b60_39 *)sub_144439450(local_40a8, v18, v16, v17, a1, 1);
                        v18->f0x68_8 = v18->f0x68_8 | 4;
                        goto L_b20;
                    }
                    v18->f0x68_8 = v18->f0x68_8 | 4;
                }
                v22 = (struct s_140340b60_40 *)a1->f0xa8_64;
                v23 = v22->f0x0_32;
                v24 = v22->f0x4_32;
                for (;;) {
                    if ((uint32_t)v24 == v23) {
                        v25 = v23;
                        break;
                    }
                    v26 = v22->f0x4_32;
                    v27 = (uint32_t)v24 == v26;
                    v22->f0x4_32 = v27 ? (uint32_t)(v24 + 1) : v26;
                    v25 = v27 ? v24 : (uint64_t)v26;
                    if ((uint32_t)v24 == v26) break;
                    v24 = v25;
                }
                v28 = (struct s_140340b60_40 *)a1->f0xa8_64;
                v29 = ((uint64_t)(uint32_t)v25 << 5) + v22->f0x8_64;
                if (v29 != ((uint64_t)v28->f0x0_32 << 5) + v28->f0x8_64) {
                    *(ptr_u *)v29 = v16;
                    *(ptr_u *)(v29 + 8) = v17;
                    *(ptr_u *)(v29 + 16) = v18;
                    *(uint8_t *)(v29 + 24) = 1;
                }
                v21 = NULL;
            L_b20:
                v30 = v3->f0x0_32;
                v31 = v3->f0x4_32;
                for (;;) {
                    if ((uint32_t)v31 == v30) break;
                    v32 = v3->f0x4_32;
                    v33 = (uint32_t)v31 == v32;
                    v3->f0x4_32 = v33 ? (uint32_t)(v31 + 1) : v32;
                    v34 = v33 ? v31 : (uint64_t)v32;
                    if ((uint32_t)v31 == v32) {
                        if ((uint32_t)v34 == v30) break;
                        v35 = (void *)v3->f0x8_64;
                        sub_145598b00(v18);
                        *(ptr_u *)(v35 + ((uint64_t)(uint32_t)v34 << 3)) = v18;
                        goto break_b1;
                    }
                    v31 = v34;
                }
                if (v21 != NULL) {
                    *(uint128_u *)v21 = 0;
                    v21->f0x10_64 = 0;
                }
                sub_144430010(v4, v18);
                break;
            } while (v8 <= v9);
        }
    }
    if (*(uint8_t *)&local_80[24] == 1) {
        v36 = *(uint64_u *)&local_80[8];
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
    }
    return;
}
