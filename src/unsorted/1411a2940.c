#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411a2940.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004430.h"
#include "unsorted/140006660.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/140064f50.h"
#include "unsorted/1400c4de0.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/140204cb0.h"
#include "unsorted/14020ab20.h"
#include "unsorted/1402aa5c0.h"
#include "unsorted/1406fdbf0.h"
#include "unsorted/141d992d0.h"
#include "unsorted/141f8e280.h"
#include "unsorted/1425d7320.h"
#include "unsorted/1428f89b0.h"
#include "unsorted/143a13c80.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144f54050.h"
#include "unsorted/144f5d9d0.h"
#include "unsorted/144fd22c0.h"
#include "unsorted/145178b90.h"
#include "unsorted/14517acd0.h"
#include "unsorted/1452b8c20.h"
#include "unsorted/1455db8cc.h"

void sub_1411a2940(void *a1, struct s_1411a2950_1 *a2, struct s_1411a2950_2 *a3, uint64_t a4, uint64_t a5)
{
    sub_1411a2950(a1 + 4720, a2, a3, a4, a5); return;
}

void sub_1411a2950(struct s_1411a2950_0 *a1, struct s_1411a2950_1 *a2, struct s_1411a2950_2 *a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1, v7, v20, v23, v56, v75, v78, v79, v91, v92;
    bool v2, v25;
    uint32_t v3, v19, v26, v85;
    uint64_t v4, v10, v29, v31, v32, v35, v36, v37, v39, v41, v42, v45, v47, v48, v50, v52, v54, v55,
        v60, v61, v62, v64, v66, v68, v70, v73, v80, v81, v83, v84, v86, v87, v89, v95;
    uint128_t v5, v18;
    struct s_1411a2950_33 *v6;
    void *v8, *v16, *v74;
    struct s_1411a2950_35 *v9, *v17;
    struct s_1411a2950_42 *v11;
    struct s_1411a2950_36 *v12, *v15, *v24, *v30, *v34, *v40, *v46, *v53, *v59, *v63, *v76;
    struct s_1411a2950_38 *v13;
    struct s_1411a2950_40 *v14;
    v256_t v21;
    uint16_t v22, v27, v33, v38, v44, v49, v82, v88;
    struct s_1411a2950_48 *v28;
    struct s_1411a2950_53 *v43;
    struct s_1411a2950_55 *v51;
    struct s_1411a2950_56 *v57;
    struct s_14517acd0_3 *v58;
    struct s_1411a2950_60 *v65;
    struct s_1411a2950_62 *v67;
    struct s_1411a2950_64 *v69;
    struct s_1411a2950_66 *v71;
    struct s_1411a2950_67 *v72;
    struct s_1411a2950_70 *v77;
    struct s_1411a2950_71 *v90;
    struct s_1411a2950_72 *v93;
    struct s_1411a2950_73 *v94;
    uint8_t local_395;
    uint32_t local_394;
    uint64_t local_390;
    uint64_t local_388;
    uint64_t local_380;
    uint8_t local_378[160];
    uint8_t local_2d8[424];
    uint8_t local_118[160];

    if (a2 == NULL) {
        return;
    }
    v1 = a5;
    v2 = a3 == NULL;
    if ((v2 & (v1 ^ 1)) != 0) {
        return;
    }
    v3 = a1->f0xf0_32;
    if (v3 == 0) {
        return;
    }
    v4 = sub_1425d7320(v3);
    if (v4 == 0) {
        return;
    }
    local_380 = v4;
    v5 = sub_141d992d0();
    v6 = *(ptr_u *)&g_149aae570;
    if (v6 == NULL) {
        local_390 = 0;
    } else if (v6->f0x99e1_8 != 1 || v6->f0x99e2_8 != 1 || v6->f0x9eb0_8 != 1) {
        local_390 = 0;
    } else {
        local_390 = sub_1406fe130(v6->f0x9e48_64);
    }
    if (a4 == 0) {
        v7 = v1;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = (void *)*(uint64_t __seg_gs *)0x58;
        v9 = *(ptr_u *)v8;
        *(ptr_u *)local_2d8 = a2;
        sub_1452b8c20(v9->f0x12a8_64, 1, local_2d8, 0, 1, 0, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = a5;
        v10 = v9->f0x12a8_64 + 0x1237c;
        if (*(uint8_t *)v10 == 1) {
            *(uint8_t *)v10 = 0;
        }
    }
    *(uint8_t *)&local_378[4] = 1;
    *(uint32_u *)local_378 = 0x1010101;
    *(v256_u *)&local_378[104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_378[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_378[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_378[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_378[128] = v256(0, 0, 0, 0);
    sub_143a1add0(a1->f0xf0_32, local_378, __noarg, __noarg);
    if (*(uint64_u *)&local_378[40] != 0) {
        if ((uint8_t)sub_144fd22c0() == 0) {
            sub_1428f89b0(local_378, a1->f0x68_64);
        }
    }
    if (v7 == 0) {
        sub_1425d7330(a1, a2, a3);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = (struct s_1411a2950_42 *)a3->f0x8_64;
        if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v12 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
            *(uint16_u *)&local_2d8[4] = a3->f0x1c_16;
            *(uint32_u *)local_2d8 = a3->f0x18_32;
            v12->f0x121a4_8 = 1;
            sub_144dbce00(v12, 0, v11, local_2d8, 259);
        }
        local_394 = 0;
        v13 = NULL;
    } else {
        v13 = (struct s_1411a2950_38 *)sub_144e6b070();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_394 = 1;
        if (v13 != NULL) {
            v14 = (struct s_1411a2950_40 *)v13->f0x8_64;
            if ((uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v15 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
                *(uint16_u *)&local_2d8[4] = v13->f0x1c_16;
                *(uint32_u *)local_2d8 = v13->f0x18_32;
                v15->f0x121a4_8 = 1;
                sub_144dbce00(v15, 0, v14, local_2d8, 271);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = (void *)*(uint64_t __seg_gs *)0x58;
    v17 = *(ptr_u *)v16;
    *(ptr_u *)local_2d8 = a2;
    local_388 = (uint64_t)v13;
    sub_1452b8c20(v17->f0x12a8_64, 1, local_2d8, v13, 0, 0, 0, 0);
    v18 = *(uint32_u *)(a2->f0x8_64 + 56);
    v19 = ((uint32_t)a2->f0x12_8 >> 1) & 0xf;
    *(uint64_u *)&local_2d8[416] = 0;
    *(v256_u *)&local_2d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2d8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2d8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2d8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2d8[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2d8[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2d8[256] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2d8[288] = v256(0, 0, 0, 0);
    v20 = (uint8_t)sub_144fd22c0() ^ 1;
    memcpy(local_118, local_378, 160);
    sub_141f8e280(a1, local_2d8, local_118, v5, v20, 0);
    *(uint32_u *)&local_2d8[408] = a1->f0x54_32;
    *(uint64_u *)&local_2d8[312] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8(v18, (uint64_t)v19), u128(0x1000100010001, 0x1000100010001)))));
    v21 = *(v256_u *)((void *)a1 + 208);
    *(v256_u *)local_2d8 = *(v256_u *)((void *)a1 + 176);
    *(v256_u *)&local_2d8[32] = v21;
    if (*(uint8_t *)(*(uint64_u *)(v16 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = a1->f0x28_16;
    v23 = a5;
    if (v22 != 0) {
        v24 = (struct s_1411a2950_36 *)v17->f0x12a8_64;
        sub_144da8e20(v24, v22, sub_144e3d460(v24, v22, local_2d8, 448));
        *(uint16_u *)((void *)v24 + ((uint64_t)((uint32_t)v22 >> 2) << 1) + 0x70c0) = 0;
    }
    local_395 = a1->f0x25_8;
    v25 = v23 != 0;
    if (v25) {
        v26 = 3;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v27 = a1->f0x2c_16;
        v28 = *(ptr_u *)(*(uint64_u *)&g_148527e68 + 8);
        if (v28 == NULL) {
            v29 = 0;
        } else {
            v29 = v28->f0x28_64;
        }
        if (v27 == 0) {
            v26 = 4;
        } else {
            v30 = (struct s_1411a2950_36 *)v17->f0x12a8_64;
            v31 = (uint32_t)v27 >> 2;
            v32 = (uint64_t)v30 + (v31 << 3) + 64;
            if (*(uint64_u *)v32 == v29) {
                v26 = 4;
            } else {
                *(uint64_u *)v32 = v29;
                v30->f0x20_64 = v30->f0x20_64 | ((uint64_t)1 << ((uint8_t)v27 & 3));
                sub_144d9dcb0(v30, v27, 0);
                *(uint16_u *)((void *)v30 + (v31 << 1) + 0x6200) = 0;
                v26 = 4;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v33 = a1->f0x2a_16;
    if (v33 != 0) {
        v34 = (struct s_1411a2950_36 *)v17->f0x12a8_64;
        v35 = (uint32_t)v33 >> 2;
        v36 = *(uint64_u *)(local_380 + 40);
        v37 = (uint64_t)v34 + (v35 << 3) + 64;
        if (*(uint64_u *)v37 != v36) {
            *(uint64_u *)v37 = v36;
            v34->f0x20_64 = v34->f0x20_64 | ((uint64_t)1 << ((uint8_t)v33 & 3));
            sub_144d9dcb0(v34, v33, 0);
            *(uint16_u *)((void *)v34 + (v35 << 1) + 0x6200) = 0;
        }
    }
    if (!v25) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v38 = a1->f0x3a_16;
        if (v2) {
            v39 = 0;
        } else {
            v39 = *(uint64_u *)(a3->f0x8_64 + 40);
        }
        if (v38 != 0) {
            v40 = (struct s_1411a2950_36 *)v17->f0x12a8_64;
            v41 = (uint32_t)v38 >> 2;
            v42 = (uint64_t)v40 + (v41 << 3) + 64;
            if (*(uint64_u *)v42 != v39) {
                *(uint64_u *)v42 = v39;
                v40->f0x20_64 = v40->f0x20_64 | ((uint64_t)1 << ((uint8_t)v38 & 3));
                sub_144d9dcb0(v40, v38, 0);
                *(uint16_u *)((void *)v40 + (v41 << 1) + 0x6200) = 0;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v43 = *(ptr_u *)&g_149f361d0;
    v44 = a1->f0x3c_16;
    if (v43 == NULL) {
        v45 = 0;
    } else {
        v45 = v43->f0x28_64;
    }
    if (v44 != 0) {
        v46 = (struct s_1411a2950_36 *)v17->f0x12a8_64;
        v47 = (uint32_t)v44 >> 2;
        v48 = (uint64_t)v46 + (v47 << 3) + 64;
        if (*(uint64_u *)v48 != v45) {
            *(uint64_u *)v48 = v45;
            v46->f0x20_64 = v46->f0x20_64 | ((uint64_t)1 << ((uint8_t)v44 & 3));
            sub_144d9dcb0(v46, v44, 0);
            *(uint16_u *)((void *)v46 + (v47 << 1) + 0x6200) = 0;
        }
    }
    v49 = a1->f0x40_16;
    if (v49 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v50 = v49;
        } else {
            sub_1455db994();
            v50 = a1->f0x40_16;
        }
        v51 = (struct s_1411a2950_55 *)local_390;
        if (v51 == NULL) {
            v51 = *(ptr_u *)&g_149dd6f30;
        }
        if (v51 == NULL) {
            v52 = 0;
        } else {
            v52 = v51->f0x28_64;
        }
        if ((uint16_t)v50 != 0) {
            v53 = (struct s_1411a2950_36 *)v17->f0x12a8_64;
            v54 = (uint32_t)(uint16_t)v50 >> 2;
            v55 = (uint64_t)v53 + (v54 << 3) + 64;
            if (*(uint64_u *)v55 != v52) {
                *(uint64_u *)v55 = v52;
                v53->f0x20_64 = v53->f0x20_64 | ((uint64_t)1 << ((uint8_t)v50 & 3));
                sub_144d9dcb0(v53, v50, 0);
                *(uint16_u *)((void *)v53 + (v54 << 1) + 0x6200) = 0;
            }
        }
    }
    v56 = local_395;
    v57 = (struct s_1411a2950_56 *)a1->f0x0_64;
    v58 = (struct s_14517acd0_3 *)sub_1425d7620(a1, a2->f0x13_8, local_394, v56, v26);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14517acd0(v57->f0xc68_64, v57->f0xc70_64, v17->f0x12a8_64, v58, v56, v26);
    local_394 = (uint32_t)sub_1400c4de0(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v59 = (struct s_1411a2950_36 *)v17->f0x12a8_64;
    v60 = *(uint64_u *)&g_149dd6f38;
    if (v59->f0x12320_64 != v60) {
        v59->f0x12320_64 = v60;
        v59->f0x12522_8 = v59->f0x12522_8 | 0x80;
    }
    if (v59->f0x1237d_8 != 5) {
        v59->f0x1237d_8 = 5;
        v59->f0x12520_64 = ((uint32_t)(v59->f0x123fd_8 != 5) << 18) | (v59->f0x12520_64 & 0xfffffffffffbffff);
    }
    v61 = v59->f0x12190_32;
    v62 = v61 << 2;
    *(uint32_u *)(g_149ab3b80 + v62) = 1;
    *(uint32_u *)(g_149ab3be0 + v62) = 4;
    v59->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v61 << 3)) = sub_14517a290(v59, 4, 24, g_149ab3bb0 + v62);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v63 = (struct s_1411a2950_36 *)v17->f0x12a8_64;
    v64 = ((uint64_t)v63->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v65 = *(ptr_u *)v64;
    *(ptr_u *)v64 = (void *)v65 + 24;
    v65->f0x0_64 = 0xbf000000;
    v65->f0x8_64 = 0xffffffff3f800000;
    v65->f0x10_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v63 = (struct s_1411a2950_36 *)v17->f0x12a8_64;
    }
    v66 = ((uint64_t)v63->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v67 = *(ptr_u *)v66;
    *(ptr_u *)v66 = (void *)v67 + 24;
    v67->f0x0_64 = 0xbf000000;
    v67->f0x8_64 = 0xffffffff00000000;
    v67->f0x10_64 = 0x3f80000000000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v63 = (struct s_1411a2950_36 *)v17->f0x12a8_64;
    }
    v68 = ((uint64_t)v63->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v69 = *(ptr_u *)v68;
    *(ptr_u *)v68 = (void *)v69 + 24;
    v69->f0x0_64 = 0x3f000000;
    v69->f0x8_64 = 0xffffffff3f800000;
    v69->f0x10_64 = 0x3f800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v63 = (struct s_1411a2950_36 *)v17->f0x12a8_64;
    }
    v70 = ((uint64_t)v63->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v71 = *(ptr_u *)v70;
    *(ptr_u *)v70 = (void *)v71 + 24;
    v71->f0x0_64 = 0x3f000000;
    v71->f0x8_64 = 0xffffffff00000000;
    v71->f0x10_64 = 0x3f8000003f800000;
    v72 = (struct s_1411a2950_67 *)local_388;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v63 = (struct s_1411a2950_36 *)v17->f0x12a8_64;
    }
    v73 = (uint64_t)v63->f0x12190_32 << 2;
    sub_144f54050(v63, *(uint32_u *)(g_149ab3be0 + v73), *(uint32_u *)(g_149ab3b80 + v73), *(uint32_u *)(g_149ab3bb0 + v73));
    if ((*(uint32_u *)v63->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v63) != 0) {
            v74 = (void *)v63->f0x12198_64;
            while ((*(uint32_u *)v74 & 0xe000000) != 0x2000000) {
                sub_140037a50(v74, 0, 1);
            }
            sub_140056cb0(v63, __noarg, __noarg);
            v72 = (struct s_1411a2950_67 *)local_388;
        }
    }
    sub_14517a220(v63);
    sub_144f5da20(local_394);
    v75 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v76 = (struct s_1411a2950_36 *)v17->f0x12a8_64;
    v77 = (struct s_1411a2950_70 *)v76->f0x12748_64;
    if (v77 != NULL) {
        v78 = v77->f0xa_8;
        if ((v78 & 0xf) != 0) {
            if ((v78 & 1) != 0) {
                v79 = v76->f0x12750_8;
                if (v76->f0x1236c_8 != v79) {
                    v76->f0x1236c_8 = v79;
                    v80 = v76->f0x12520_64;
                    if (v76->f0x123ec_8 == v79) {
                        v81 = v80 & 0xfffffffffff7ffff;
                    } else {
                        v81 = v80 | 0x80000;
                    }
                    v76->f0x12520_64 = v81;
                }
            }
            if ((v78 & 2) != 0) {
                v82 = v76->f0x12752_16;
                if (v76->f0x1236e_16 != v82) {
                    v76->f0x1236e_16 = v82;
                    v83 = v76->f0x12520_64;
                    if (v76->f0x123ee_16 == v82) {
                        v84 = v83 & 0xffffffffffefffff;
                    } else {
                        v84 = v83 | 0x100000;
                    }
                    v76->f0x12520_64 = v84;
                }
            }
            if ((v78 & 8) != 0) {
                v85 = v76->f0x12758_32;
                if (v76->f0x12368_32 != v85) {
                    v76->f0x12368_32 = v85;
                    v86 = v76->f0x12520_64;
                    if (v76->f0x123e8_32 == v85) {
                        v87 = v86 & 0xfffffffffdffffff;
                    } else {
                        v87 = v86 | 0x2000000;
                    }
                    v76->f0x12520_64 = v87;
                }
            }
            if ((v78 & 4) != 0) {
                v88 = v76->f0x12754_16;
                if (v76->f0x12378_16 != v88) {
                    v76->f0x12378_16 = v88;
                    v76->f0x12522_8 = v76->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v76->f0x12748_64 = 0;
    if (v76->f0x12330_64 != 0) {
        v76->f0x12330_64 = 0;
        v89 = v76->f0x12520_64;
        v76->f0x12520_64 = v76->f0x123b0_64 == 0 ? v89 & 0xfffffff37f46ffff : v89 | 0x480b90000;
    }
    v90 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v91 = v90->f0x8_8;
    if (v75 == 0) {
        v92 = v91;
    } else {
        if (v91 == 0) {
            sub_1455db994();
            v76 = (struct s_1411a2950_36 *)v17->f0x12a8_64;
        }
        if (v72 != NULL) {
            v93 = (struct s_1411a2950_72 *)v72->f0x8_64;
            if ((uint16_t)(v93->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_2d8[4] = v72->f0x1c_16;
                *(uint32_u *)local_2d8 = v72->f0x18_32;
                v76->f0x121a4_8 = 1;
                sub_144dbce00(v76, 0, v93, local_2d8, 259);
            }
        }
        v94 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v92 = v94->f0x8_8;
    }
    if (v92 == 0) {
        sub_1455db994();
    }
    v95 = v17->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v95 == 1) {
        *(uint8_t *)v95 = 0;
    }
    return;
}
