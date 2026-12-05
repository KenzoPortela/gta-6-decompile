#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14040c660.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140531240.h"
#include "unsorted/1411111c0.h"
#include "unsorted/141259440.h"
#include "unsorted/141408f50.h"
#include "unsorted/141417770.h"
#include "unsorted/141ca1120.h"
#include "unsorted/141f93fb0.h"
#include "unsorted/141fdbfa0.h"
#include "unsorted/14264a7f0.h"
#include "unsorted/14264a970.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145f28aa0.h"

struct class_14665a9a0 *sub_14040c660(struct s_14040c660_0 *a1, struct s_14040c660_1 *a2)
{
    struct s_14040c660_33 *v1;
    uint32_t v2, v4, v5, v6, v7, v15, v23, v28, v30, v32, v34, v41, v42;
    uint64_t v3, v16, v17, v18, v20, v24, v29, v35, v36, v40;
    uint8_t v8, v9;
    struct s_14040c660_34 *v10;
    struct s_14040c660_35 *v11;
    struct s_14040c660_36 *v12;
    struct s_14141a350_0 *v13;
    struct s_14040c660_37 *v14;
    bool v19;
    void *v21, *v33;
    struct class_14665a9a0 *v22;
    uint128_t v25, v26, v27, v37, v38, v39;
    struct s_14040c660_38 *v31;
    uint32_t local_15c;
    uint64_t local_158;
    uint32_t local_150;
    uint8_t local_148[16];
    uint8_t local_12c[32];
    uint8_t local_108[8];
    uint8_t local_100[24];
    uint8_t local_e8[48];
    uint8_t local_b8[114];

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v3 = (uint64_t)v2 << 2;
    v4 = *(uint32_u *)(v1->f0x28_64 + v3) & 0xfffe0000;
    *(uint128_t *)local_148 = *(uint128_u *)(((char *)((void *)a2)) + 104);
    v5 = a2->f0x80_32;
    v6 = v5 != 2 ? v5 : 1;
    *(uint128_u *)&local_12c[16] = *(uint128_u *)(((char *)((void *)a2)) + 144);
    *(uint128_t *)&local_12c[4] = *(uint128_u *)(((char *)((void *)a2)) + 132);
    v7 = a2->f0xa0_32;
    local_150 = a2->f0xac_32;
    local_15c = v7;
    local_158 = a2->f0xa4_64;
    v8 = a2->f0x79_8;
    v9 = v8;
    if (v8 == 0) {
        v10 = (struct s_14040c660_34 *)sub_1450e1520(a1->f0x9c_32);
        if (v10 != NULL) {
            if (*(uint64_u *)local_148 == 0 || *(uint64_u *)&local_148[8] == 0) {
                v11 = (struct s_14040c660_35 *)v10->f0x90_64;
                if (v11 != NULL) {
                    v12 = (struct s_14040c660_36 *)v11->f0x20_64;
                    if (v12 != NULL) {
                        v13 = (struct s_14141a350_0 *)v12->f0x28_64;
                        goto L_b9;
                    }
                }
                v13 = NULL;
            } else {
                v13 = (struct s_14141a350_0 *)sub_141fdbfa0(a1, ((struct s_1401eb240_34 *)(local_148)));
            }
        L_b9:
            v9 = (uint8_t)sub_14141a350(v13);
        }
    }
    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v15 = v4 + v2;
    v16 = v14->f0x20_64;
    for (;;) {
        if ((uint32_t)v16 == 0x1fffe) break;
        v17 = (uint64_t)(uint32_t)v16 << 2;
        v18 = v14->f0x20_64;
        v19 = v16 == v18;
        v14->f0x20_64 = v19 ? (*(uint32_u *)(v14->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000) : v18;
        if (v16 == v18) {
            v14->f0x10_32 = v14->f0x10_32 + 1;
            v20 = v14->f0x28_64 + v17;
            *(uint32_u *)v20 = *(uint32_u *)v20 | v14->f0x30_32;
            v21 = (void *)v14->f0x0_64;
            if (v21 == NULL) break;
            v22 = ((struct class_14665a9a0 *)(((char *)(v21)) + v14->f0x8_32 * (uint32_t)v16));
            if (v14->f0x18_64 != 0) {
                sub_14004c030(v14, v22);
            }
            ((struct class_14665a9a0 *)(v22))->ctor_3(a2->f0x60_32, ((struct s_14048a690_39 *)(a2)));
            v23 = a2->f0x44_32;
            if (v23 != 0) {
                sub_145f28aa0(v22, v23, a2->f0x48_32);
            }
            if (v9 == 0) {
                v24 = 0;
            } else {
                v24 = a2->f0x40_32;
            }
            if ((uint32_t)v24 == 3) {
                v24 = sub_141f93fb0(a1->f0x9c_32);
            }
            *(uint32_u *)(((char *)((void *)v22)) + 1488) = v24;
            if (a2->f0x78_8 != 1) {
                v25 = *(uint128_t *)local_148;
                v26 = *(uint128_t *)&local_12c[4];
                v27 = *(uint128_u *)&local_12c[16];
                v28 = local_15c;
                v29 = local_158;
                v30 = local_150;
                *(uint32_u *)local_108 = v15;
                *(uint128_u *)local_100 = v25;
                *(uint32_u *)&local_100[16] = v24;
                *(uint32_u *)local_e8 = v6;
                *(uint128_u *)&local_e8[4] = v26;
                *(uint128_u *)&local_e8[16] = v27;
                *(uint32_u *)&local_e8[32] = v28;
                *(uint64_u *)&local_e8[36] = v29;
                *(uint32_u *)&local_e8[44] = v30;
                if (v15 == 0x1ffff) {
                    return v22;
                }
                v31 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v32 = *(uint32_u *)(v31->f0x28_64 + v3);
                if ((~v32 & v31->f0x30_32) != 0 || (v32 & 0x7fe0000) != v4) {
                    return v22;
                }
                v33 = (void *)v31->f0x0_64;
                if (v33 == NULL) {
                    return v22;
                }
                v34 = *(uint32_u *)(((char *)(v33)) + v2 * v31->f0x8_32 + 156);
                v35 = ((uint64_t)(sub_1450e1520(v34)));
                v36 = ((uint64_t)(sub_1451cada0(v34)));
                if (((v36 == 0) | (v35 == 0)) != 0) {
                    return v22;
                }
                if (*(uint64_u *)local_100 != 0 && *(uint64_u *)&local_100[8] != 0) {
                    sub_140532b80(((void *)(v35 + 16)), local_100, 0, ((struct s_140532b80_3 *)(local_e8)));
                }
                if ((uint32_t)v24 == 0) {
                    return v22;
                }
                *(uint32_u *)local_b8 = 0xaa6165ef;
                *(uint64_u *)&local_b8[96] = 0;
                *(uint32_u *)&local_b8[32] = 0;
                *(uint128_u *)&local_b8[16] = 0;
                *(uint32_u *)&local_b8[104] = v24;
                *(uint32_u *)&local_b8[108] = 6;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint8_t *)&local_b8[112] = 0;
                }
                *(uint8_t *)&local_b8[113] = 0;
                *(uint64_u *)&local_b8[8] = sub_1411111c0(0xaa6165ef);
                sub_141261f90(((struct s_140886070_0 *)(v36 + 1928)), local_12c, ((struct s_141146e20_1 *)(local_b8)));
            } else {
                v37 = *(uint128_t *)local_148;
                v38 = *(uint128_t *)&local_12c[4];
                v39 = *(uint128_u *)&local_12c[16];
                v40 = local_158;
                v41 = local_150;
                *(uint32_u *)local_b8 = v15;
                *(uint128_u *)&local_b8[8] = v37;
                *(uint32_u *)&local_b8[24] = v24;
                v42 = local_15c;
                *(uint32_u *)&local_b8[32] = v6;
                *(uint128_u *)&local_b8[36] = v38;
                *(uint128_u *)&local_b8[48] = v39;
                *(uint32_u *)&local_b8[64] = v42;
                *(uint64_u *)&local_b8[68] = v40;
                *(uint32_u *)&local_b8[76] = v41;
                *(ptr_u *)local_108 = local_b8;
                *(ptr_u *)local_100 = (void *)sub_14264a7f0;
                *(ptr_u *)&local_100[8] = (void *)sub_14264a970;
                *(ptr_u *)&local_100[16] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_108)));
            }
            return v22;
        }
        v16 = v19 ? v16 : v18;
    }
    __trap("bp");
}
