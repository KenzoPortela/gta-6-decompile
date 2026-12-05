#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141102390.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056a20.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/14041cd20.h"
#include "unsorted/140cba630.h"
#include "unsorted/140cfaf50.h"
#include "unsorted/140cfb0c0.h"
#include "unsorted/14355d380.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144fa7ab0.h"
#include "unsorted/14525c1e0.h"
#include "unsorted/1452d22e0.h"
#include "unsorted/1455db8cc.h"

void sub_141102390(void)
{
    sub_1411023a0(); return;
}

void sub_1411023a0(void)
{
    void *v1, *v30, *v32, *v33, *v34, *v35, *v36, *v37, *v39, *v40;
    uint64_t v2, v11, v12, v13, v17, v18, v19, v24, v26, v29, v31, v38;
    struct s_1411023a0_36 *v3;
    struct s_1411023a0_37 *v4, *v14;
    uint8_t v5, v16;
    uint16_t v6, v7, v9, v10, v15, v22, v23;
    struct s_1411023a0_35 *v8;
    struct s_1411023a0_41 *v20;
    struct s_1411023a0_42 *v21;
    struct s_1411023a0_43 *v25;
    struct s_1411023a0_44 *v27, *v28;
    struct s_1411023a0_45 *v41;
    struct s_1411023a0_46 *v42;
    uint32_t local_c0;
    uint16_t local_bc;
    uint8_t local_b8[48];

    if ((uint8_t)sub_1401d9900() == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1452d22e0(*(uint64_u *)v2, 1);
    v3 = (struct s_1411023a0_36 *)sub_14525c1e0();
    v4 = (struct s_1411023a0_37 *)v3->f0x8_64;
    v5 = v3->f0x12_8;
    v6 = v4->f0x38_16;
    v7 = v4->f0x3a_16;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(ptr_u *)v2;
    *(uint128_t *)&local_b8[32] = 0;
    sub_14355d380(local_b8);
    *(uint64_u *)local_b8 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v3->f0x8_64 + 56), (uint64_t)(((uint32_t)v3->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))));
    *(uint64_u *)&local_b8[16] = v_fdiv32x4(u128(0x409a818c409a818c, 0x409a818c409a818c), (uint128_t)*(uint64_u *)&g_14ab4b82c);
    v9 = *(uint16_u *)&g_148769d20;
    if (v9 != 0) {
        sub_144da8e20(v8, v9, sub_144e3d460(v8, v9, local_b8, 128));
        *(uint16_u *)((void *)v8 + ((uint64_t)((uint32_t)v9 >> 2) << 1) + 0x70c0) = 0;
    }
    sub_140cfaf50();
    sub_140cfb0c0();
    v10 = *(uint16_u *)&g_148769cea;
    if (v10 != 0) {
        v11 = (uint32_t)v10 >> 2;
        v12 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d59c50 + 8) + 40);
        v13 = (uint64_t)v8 + (v11 << 3) + 64;
        if (*(uint64_u *)v13 != v12) {
            *(uint64_u *)v13 = v12;
            v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(v8, v10, 0);
            *(uint16_u *)((void *)v8 + (v11 << 1) + 0x6200) = 0;
        }
    }
    v14 = (struct s_1411023a0_37 *)v3->f0x8_64;
    if ((uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_b8[4] = v3->f0x1c_16;
        *(uint32_u *)local_b8 = v3->f0x18_32;
        v8->f0x121a4_8 = 1;
        sub_144dbce00(v8, 0, v14, local_b8, 259);
        v14 = (struct s_1411023a0_37 *)v3->f0x8_64;
    }
    v15 = *(uint16_u *)&g_148769cf6;
    v16 = (v5 >> 1) & 0xf;
    if (v15 != 0) {
        v17 = v14->f0x28_64;
        v18 = (uint32_t)v15 >> 2;
        v19 = (uint64_t)v8 + (v18 << 3) + 64;
        if (*(uint64_u *)v19 != v17) {
            *(uint64_u *)v19 = v17;
            v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)1 << ((uint8_t)v15 & 3));
            sub_144d9dcb0(v8, v15, 0);
            *(uint16_u *)((void *)v8 + (v18 << 1) + 0x6200) = 0;
        }
    }
    v20 = *(ptr_u *)&g_148d59c58;
    local_bc = v20->f0x16_16;
    local_c0 = v20->f0x12_32;
    v21 = (struct s_1411023a0_42 *)v20->f0x8_64;
    if (v21 != NULL && (uint16_t)(v21->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v8->f0x121a4_8 = 1;
        v22 = local_bc;
        *(uint32_u *)local_b8 = local_c0;
        *(uint16_u *)&local_b8[4] = v22;
        sub_144dbce00(v8, 1, v21, local_b8, 261);
        v20 = *(ptr_u *)&g_148d59c58;
    }
    v23 = *(uint16_u *)&g_148769d1a;
    if (v23 != 0) {
        v24 = (uint64_t)v8 + ((uint64_t)((uint32_t)v23 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v24 != (uint64_t)v20) {
            *(ptr_u *)v24 = v20;
            v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)16 << ((uint8_t)v23 & 3));
        }
    }
    v25 = *(ptr_u *)&g_148769ce0;
    v26 = v25->f0xc70_64 + (uint64_t)((*(uint32_u *)(v25->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148769ce9 << 2)) >> 15) & 0x1ff) * 24;
    v8->f0x12298_64 = v26 + 288;
    v27 = *(ptr_u *)(v25->f0xc60_64 + ((uint64_t)*(uint8_t *)(v26 + 293) << 3));
    v28 = (struct s_1411023a0_44 *)v8->f0x10_64;
    if (v28 != v27) {
        if (v27 == NULL || v28 == NULL) {
            v29 = 0x700002f0ff;
        } else {
            v30 = (void *)v28->f0xe8_64;
            if (v30 == NULL) {
                v31 = 4113;
            } else {
                v32 = (void *)v27->f0xe8_64;
                if (v32 == NULL) {
                    v31 = 4113;
                } else if (*(uint64_u *)v30 != *(uint64_u *)v32) {
                    v31 = 4113;
                } else if (v27->f0x108_8 != v28->f0x108_8) {
                    v31 = 4113;
                } else {
                    v31 = 0;
                }
            }
            v33 = (void *)v28->f0xf0_64;
            if (v33 == NULL) {
                v31 = v31 | 0x2022;
            } else {
                v34 = (void *)v27->f0xf0_64;
                if (v34 == NULL) {
                    v31 = v31 | 0x2022;
                } else if (*(uint64_u *)v33 != *(uint64_u *)v34) {
                    v31 = v31 | 0x2022;
                } else if (v27->f0x109_8 != v28->f0x109_8) {
                    v31 = v31 | 0x2022;
                }
            }
            v35 = (void *)v28->f0xf8_64;
            if (v35 == NULL) {
                v31 = v31 | 0x4044;
            } else {
                v36 = (void *)v27->f0xf8_64;
                if (v36 == NULL) {
                    v31 = v31 | 0x4044;
                } else if (*(uint64_u *)v35 != *(uint64_u *)v36) {
                    v31 = v31 | 0x4044;
                } else if (v27->f0x10a_8 != v28->f0x10a_8) {
                    v31 = v31 | 0x4044;
                }
            }
            v37 = (void *)v28->f0x100_64;
            if (v37 == NULL) {
                v38 = v31 | 0x8088;
                v29 = v38 | 0x20000;
            } else {
                v39 = (void *)v27->f0x100_64;
                if (v39 == NULL) {
                    v31 = v31 | 0x8088;
                } else if (*(uint64_u *)v37 != *(uint64_u *)v39) {
                    v31 = v31 | 0x8088;
                } else if (v27->f0x10b_8 != v28->f0x10b_8) {
                    v31 = v31 | 0x8088;
                }
                v29 = v31 | 0x20000;
            }
        }
        v8->f0x10_64 = (uint64_t)v27;
        v8->f0x20_64 = v8->f0x20_64 | v29;
    }
    v8->f0x121a4_8 = 1;
    sub_140056a20(v8, ((lshr32((uint32_t)v6, v16) >> 1) + 7) >> 3, ((lshr32((uint32_t)v7, v16) >> 1) + 7) >> 3, 1);
    if ((*(uint32_u *)v8->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v8) != 0) {
            v40 = (void *)v8->f0x12198_64;
            while ((*(uint32_u *)v40 & 0xe000000) != 0x2000000) {
                sub_140037a50(v40, 0, 1);
            }
            sub_140056cb0(v8, __noarg, __noarg);
        }
    }
    v41 = *(ptr_u *)&g_148d59c58;
    v42 = (struct s_1411023a0_46 *)v41->f0x8_64;
    if ((v42->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v42->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            sub_144fa7ab0(v8);
            return;
        }
        v8->f0x121a4_8 = 1;
        *(uint32_u *)local_b8 = 0xffffffff;
        *(uint16_u *)&local_b8[4] = 0xffff;
    } else {
        if ((uint16_t)(v42->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            sub_144fa7ab0(v8);
            return;
        }
        *(uint16_u *)&local_b8[4] = v41->f0x16_16;
        *(uint32_u *)local_b8 = v41->f0x12_32;
        v8->f0x121a4_8 = 1;
    }
    sub_144dbce00(v8, 0, v42, local_b8, 259);
    sub_144fa7ab0(v8);
    return;
}
