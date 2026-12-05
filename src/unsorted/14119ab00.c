#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14119ab00.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/14000a040.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/1400546e0.h"
#include "unsorted/140056a20.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/14011f640.h"
#include "unsorted/1406fdbf0.h"
#include "unsorted/1411069c0.h"
#include "unsorted/1428f93c0.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144eebc90.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/145400180.h"
#include "unsorted/145400190.h"
#include "unsorted/1455db8cc.h"

void sub_14119ab00(struct s_14119ab00_0 *a1)
{
    uint32_t v1, v2;
    uint128_t local_28;
    uint128_t local_18;

    if (a1->f0x210_f32 > 0.0f) {
        v1 = a1->f0x214_32;
        local_28 = a1->f0x224_64;
        sub_1428f93c0(v1, &local_28);
    } else {
        v2 = a1->f0x228_32;
        local_18 = *(uint128_u *)((void *)a1 + 536);
        sub_14119ab60(&local_18, v2);
    }
    return;
}

void sub_14119ab60(void *a1, float a2)
{
    void *v1, *v43, *v45, *v46, *v47, *v48, *v49, *v50, *v52, *v53;
    uint128_t v2;
    uint64_t v3, v8, v12, v14, v15, v16, v18, v20, v21, v27, v28, v33, v34, v35, v37, v39, v42, v44, v51;
    uint8_t v4;
    uint32_t v5, v6, v17;
    uint16_t v7, v11, v24, v25, v31;
    struct s_14119ab60_35 *v9, *v13, *v19, *v26, *v30, *v32, *v38, *v55;
    struct s_14119ab60_37 *v10;
    struct s_14119ab60_40 *v22;
    struct s_14119ab60_41 *v23;
    struct s_14119ab60_44 *v29;
    struct s_14119ab60_47 *v36;
    struct s_14119ab60_49 *v40, *v41;
    struct s_14119ab60_52 *v54;
    uint32_t local_148;
    uint16_t local_144;
    uint8_t local_140[6];
    uint8_t local_138[232];

    v1 = *(ptr_u *)&g_14a02d000;
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_138[120] = 0x3f80000000000000;
    *(uint64_u *)&local_138[128] = 0x3f800000;
    *(uint32_u *)&local_138[136] = 0;
    *(uint64_u *)&local_138[160] = 0;
    *(uint128_t *)&local_138[208] = 0;
    v2 = *(uint128_u *)a1;
    *(uint128_t *)&local_138[64] = v_shuffle32x4(v2, v2, 1, 0, 2, 3);
    *(float_u *)&local_138[80] = a2;
    v3 = sub_144eec1e0(*(uint32_u *)v1);
    v4 = 1;
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0) {
            v4 = *(uint8_t *)&g_14abbe2e1;
        }
    }
    v5 = *(uint32_u *)&g_14abbef4c;
    if (v4 != 0) {
        v6 = 0;
    } else {
        v6 = v5;
    }
    if ((uint8_t)v3 == 0) {
        v5 = v6;
    }
    *(uint32_u *)&local_138[228] = v5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint16_u *)&g_1487674f0;
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v7 != 0) {
        v9 = *(ptr_u *)v8;
        sub_144da8e20(v9, v7, sub_144e3d460(v9, v7, local_138, 240));
        *(uint16_u *)((void *)v9 + ((uint64_t)((uint32_t)v7 >> 2) << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(ptr_u *)&g_148767518;
    v11 = *(uint16_u *)&g_148767594;
    if (v10 == NULL) {
        v12 = 0;
    } else {
        v12 = *(uint64_u *)(v10->f0x8_64 + 40);
    }
    if (v11 != 0) {
        v13 = *(ptr_u *)v8;
        v14 = (uint32_t)v11 >> 2;
        v15 = (uint64_t)v13 + (v14 << 3) + 64;
        if (*(uint64_u *)v15 != v12) {
            *(uint64_u *)v15 = v12;
            v13->f0x20_64 = v13->f0x20_64 | ((uint64_t)1 << ((uint8_t)v11 & 3));
            sub_144d9dcb0(v13, v11, 0);
            *(uint16_u *)((void *)v13 + (v14 << 1) + 0x6200) = 0;
        }
    }
    v16 = sub_145400190();
    if ((uint8_t)sub_145400180((uint32_t)v16) == 0) {
        v17 = 10;
    } else {
        v17 = (uint32_t)((uint32_t)sub_145400190() == 6) ^ 0xb;
    }
    v18 = 1 - (int64_t)*(int32_u *)&g_148767724;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = *(ptr_u *)v8;
    v20 = v18 << 3;
    v21 = v20 + (uint64_t)g_148767538;
    v22 = *(ptr_u *)v21;
    local_144 = v22->f0x16_16;
    local_148 = v22->f0x12_32;
    v23 = (struct s_14119ab60_41 *)v22->f0x8_64;
    if (v23 != NULL && (uint16_t)(v23->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v19->f0x121a4_8 = 1;
        v24 = local_144;
        *(uint32_u *)local_140 = local_148;
        *(uint16_u *)&local_140[4] = v24;
        sub_144dbce00(v19, 1, v23, local_140, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = *(uint16_u *)&g_14876759c;
    if (v25 != 0) {
        v26 = *(ptr_u *)v8;
        v27 = *(uint64_u *)v21;
        v28 = (uint64_t)v26 + ((uint64_t)((uint32_t)v25 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v28 != v27) {
            *(uint64_u *)v28 = v27;
            v26->f0x20_64 = v26->f0x20_64 | ((uint64_t)16 << ((uint8_t)v25 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v29 = *(ptr_u *)(g_148767528 + ((int64_t)*(int32_u *)&g_148767724 << 3));
    if (v29 != NULL) {
        if ((uint16_t)(v29->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v30 = *(ptr_u *)v8;
            v30->f0x121a4_8 = 1;
            *(uint32_u *)local_140 = 0xffffffff;
            *(uint16_u *)&local_140[4] = 0xffff;
            sub_144dbce00(v30, 0, v29, local_140, 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v31 = *(uint16_u *)&g_1487675b8;
    if (v31 != 0) {
        v32 = *(ptr_u *)v8;
        v33 = (uint32_t)v31 >> 2;
        v34 = *(uint64_u *)(*(uint64_u *)(g_148767528 + ((int64_t)*(int32_u *)&g_148767724 << 3)) + 40);
        v35 = (uint64_t)v32 + (v33 << 3) + 64;
        if (*(uint64_u *)v35 != v34) {
            *(uint64_u *)v35 = v34;
            v32->f0x20_64 = v32->f0x20_64 | ((uint64_t)1 << ((uint8_t)v31 & 3));
            sub_144d9dcb0(v32, v31, 0);
            *(uint16_u *)((void *)v32 + (v33 << 1) + 0x6200) = 0;
        }
    }
    v36 = *(ptr_u *)&g_148767580;
    v37 = *(uint8_t *)&g_148767588;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v38 = *(ptr_u *)v8;
    v39 = v36->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v36->f0xc68_64 + (v37 << 2)) >> 15) & 0x1ff) + v17) * 24;
    v38->f0x12298_64 = v39;
    v40 = *(ptr_u *)(v36->f0xc60_64 + ((uint64_t)*(uint8_t *)(v39 + 5) << 3));
    v41 = (struct s_14119ab60_49 *)v38->f0x10_64;
    if (v41 != v40) {
        if (v40 == NULL || v41 == NULL) {
            v42 = 0x700002f0ff;
        } else {
            v43 = (void *)v41->f0xe8_64;
            if (v43 == NULL) {
                v44 = 4113;
            } else {
                v45 = (void *)v40->f0xe8_64;
                if (v45 == NULL) {
                    v44 = 4113;
                } else if (*(uint64_u *)v43 != *(uint64_u *)v45) {
                    v44 = 4113;
                } else if (v40->f0x108_8 != v41->f0x108_8) {
                    v44 = 4113;
                } else {
                    v44 = 0;
                }
            }
            v46 = (void *)v41->f0xf0_64;
            if (v46 == NULL) {
                v44 = v44 | 0x2022;
            } else {
                v47 = (void *)v40->f0xf0_64;
                if (v47 == NULL) {
                    v44 = v44 | 0x2022;
                } else if (*(uint64_u *)v46 != *(uint64_u *)v47) {
                    v44 = v44 | 0x2022;
                } else if (v40->f0x109_8 != v41->f0x109_8) {
                    v44 = v44 | 0x2022;
                }
            }
            v48 = (void *)v41->f0xf8_64;
            if (v48 == NULL) {
                v44 = v44 | 0x4044;
            } else {
                v49 = (void *)v40->f0xf8_64;
                if (v49 == NULL) {
                    v44 = v44 | 0x4044;
                } else if (*(uint64_u *)v48 != *(uint64_u *)v49) {
                    v44 = v44 | 0x4044;
                } else if (v40->f0x10a_8 != v41->f0x10a_8) {
                    v44 = v44 | 0x4044;
                }
            }
            v50 = (void *)v41->f0x100_64;
            if (v50 == NULL) {
                v51 = v44 | 0x8088;
                v42 = v51 | 0x20000;
            } else {
                v52 = (void *)v40->f0x100_64;
                if (v52 == NULL) {
                    v44 = v44 | 0x8088;
                } else if (*(uint64_u *)v50 != *(uint64_u *)v52) {
                    v44 = v44 | 0x8088;
                } else if (v40->f0x10b_8 != v41->f0x10b_8) {
                    v44 = v44 | 0x8088;
                }
                v42 = v44 | 0x20000;
            }
        }
        v38->f0x10_64 = (uint64_t)v40;
        v38->f0x20_64 = v38->f0x20_64 | v42;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v38 = *(ptr_u *)v8;
    }
    v38->f0x121a4_8 = 1;
    sub_140056a20(v38, 1, 1, 1);
    if ((*(uint32_u *)v38->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v38) != 0) {
            v53 = (void *)v38->f0x12198_64;
            while ((*(uint32_u *)v53 & 0xe000000) != 0x2000000) {
                sub_140037a50(v53, 0, 1);
            }
            sub_140056cb0(v38, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v54 = *(ptr_u *)(g_148767528 + v20);
    if (v54 != NULL) {
        if ((uint16_t)((uint32_t)v54->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v55 = *(ptr_u *)v8;
            v55->f0x121a4_8 = 1;
            *(uint32_u *)local_140 = 0xffffffff;
            *(uint16_u *)&local_140[4] = 0xffff;
            sub_144dbce00(v55, 0, v54, local_140, 259);
        }
    }
    return;
}
