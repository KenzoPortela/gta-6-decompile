#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c3e7e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056a20.h"
#include "unsorted/140056cb0.h"
#include "unsorted/140060340.h"
#include "unsorted/1400715f0.h"
#include "unsorted/14011f640.h"
#include "unsorted/1402aac10.h"
#include "unsorted/142988840.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144dbd6c0.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/1452dd400.h"
#include "unsorted/1455db8cc.h"

void sub_140c3e7e0(struct s_140c3e7e0_0 *a1, struct s_140c3e7e0_1 *a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2, v3;
    uint32_t v4;

    v1 = a1->f0xa_8;
    v2 = a3;
    if ((uint32_t)(v1 + v2) > a3) {
        v3 = 0;
        do {
            sub_140c3e850(a1, *(uint64_u *)(a2->f0x28_64 + ((uint64_t)((a2->f0x76_8 == 3 ? 1 : (uint32_t)a2->f0x74_16) * (uint32_t)(v2 + v3)) << 3)), (uint32_t)v3, 0);
            v4 = (uint32_t)v3 + 1;
            v3 = v4;
        } while (v1 != v4);
    }
    return;
}

uint64_t sub_140c3e850(struct s_140c3e850_0 *a1, struct s_140c3e850_1 *a2, uint32_t a3, uint64_t a4)
{
    struct s_140c3e850_33 *v1;
    uint128_t v2;
    uint8_t v3, v4;
    struct s_140c3e850_35 *v5;
    uint32_t v6, v7, v11, v12, v14, v19, v34, v40, v41, v45;
    struct s_140c3e850_36 *v8;
    uint64_t v9, v15, v22, v24, v31, v35, v36, v37, v38, v39, v46;
    struct s_140c3e850_37 *v10;
    bool v13;
    struct s_140c3e850_38 *v16;
    uint16_t v17, v18, v33;
    struct s_140c3e850_39 *v20, *v21;
    void *v23, *v25, *v26, *v27, *v28, *v29, *v30, *v32, *v42;
    struct s_140c3e850_40 *v43;
    struct s_140c3e850_41 *v44;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e4[6];
    uint16_t local_de;
    uint8_t local_d8[60];
    uint8_t local_98[60];

    if (a1->f0x18_64 != 0 || a1->f0x58_8 != 0) {
        *(uint16_u *)&local_e4[4] = a2->f0x16_16;
        *(uint32_u *)local_e4 = a2->f0x12_32;
        v1 = (struct s_140c3e850_33 *)a2->f0x8_64;
        sub_144dbe210(local_e4, &local_de, v1);
        v2 = v_lshr16x8((uint128_t)v1->f0x38_32, (uint64_t)((uint32_t)local_de & 0xf));
        v3 = (uint8_t)a3 & 0x1f;
        if (lshr32((uint32_t)a1->f0x0_16, v3) > (uint16_t)v2) {
            return 0;
        }
        if (lshr32((uint32_t)a1->f0x2_16, v3) > (uint16_t)(v2 >> 16)) {
            return 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = a1->f0x7_8;
        v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v6 = (uint64_t)v4 - 72;
        if ((v6 > 52 || !(((uint64_t)0x14000008080049 >> ((uint64_t)v6 & 0x3f)) & 1)) && v4 != 29) {
            v7 = 0;
        } else {
            v7 = 0x3f800000;
        }
        *(uint32_u *)&g_147bc1318 = v7;
        v8 = (struct s_140c3e850_36 *)v5->f0x12a8_64;
        v9 = a3;
        v10 = *(ptr_u *)(a1->f0x38_64 + (v9 << 3));
        if (v10 == NULL) {
            return 0;
        }
        v11 = a1->f0x0_16;
        v12 = a1->f0x2_16;
        local_f8 = v9;
        v13 = ((a4 >> 32 != 0) & ((uint32_t)a4 != 0)) != 0;
        v14 = v13 ? (uint32_t)a4 : lshr32(v11, v3);
        if (v14 == 2) {
            local_100 = 0;
            v15 = 40;
        } else if (v14 != 1) {
            local_100 = v9;
            v15 = 32;
        } else {
            local_100 = 0;
            v15 = 48;
        }
        local_f0 = *(uint64_u *)((void *)a1 + v15);
        *(uint16_u *)&local_d8[4] = v10->f0x16_16;
        *(uint32_u *)local_d8 = v10->f0x12_32;
        v16 = (struct s_140c3e850_38 *)v10->f0x8_64;
        if (v16 != NULL && (uint16_t)(v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v8->f0x121a4_8 = 1;
            v17 = *(uint16_u *)&local_d8[4];
            *(uint32_u *)local_98 = *(uint32_u *)local_d8;
            *(uint16_u *)&local_98[4] = v17;
            sub_144dbce00(v8, 1, v16, local_98, 261);
        }
        v18 = *(uint16_u *)&g_147bc134e;
        *(uint64_u *)&g_147bc1310 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v2)));
        if (v18 != 0) {
            sub_144da8e20(v8, v18, sub_144e3d460(v8, v18, &g_147bc1310, 16));
            *(uint16_u *)((void *)v8 + ((uint64_t)((uint32_t)v18 >> 2) << 1) + 0x70c0) = 0;
        }
        v19 = a1->f0x10_32;
        v20 = (struct s_140c3e850_39 *)sub_142988840(v19, a1->f0x59_8);
        v21 = (struct s_140c3e850_39 *)v8->f0x10_64;
        if (v21 != v20) {
            if (v20 == NULL || v21 == NULL) {
                v22 = 0x700002f0ff;
            } else {
                v23 = (void *)v21->f0xe8_64;
                if (v23 == NULL) {
                    v24 = 4113;
                } else {
                    v25 = (void *)v20->f0xe8_64;
                    if (v25 == NULL) {
                        v24 = 4113;
                    } else if (*(uint64_u *)v23 != *(uint64_u *)v25) {
                        v24 = 4113;
                    } else if (v20->f0x108_8 != v21->f0x108_8) {
                        v24 = 4113;
                    } else {
                        v24 = 0;
                    }
                }
                v26 = (void *)v21->f0xf0_64;
                if (v26 == NULL) {
                    v24 = v24 | 0x2022;
                } else {
                    v27 = (void *)v20->f0xf0_64;
                    if (v27 == NULL) {
                        v24 = v24 | 0x2022;
                    } else if (*(uint64_u *)v26 != *(uint64_u *)v27) {
                        v24 = v24 | 0x2022;
                    } else if (v20->f0x109_8 != v21->f0x109_8) {
                        v24 = v24 | 0x2022;
                    }
                }
                v28 = (void *)v21->f0xf8_64;
                if (v28 == NULL) {
                    v24 = v24 | 0x4044;
                } else {
                    v29 = (void *)v20->f0xf8_64;
                    if (v29 == NULL) {
                        v24 = v24 | 0x4044;
                    } else if (*(uint64_u *)v28 != *(uint64_u *)v29) {
                        v24 = v24 | 0x4044;
                    } else if (v20->f0x10a_8 != v21->f0x10a_8) {
                        v24 = v24 | 0x4044;
                    }
                }
                v30 = (void *)v21->f0x100_64;
                if (v30 == NULL) {
                    v31 = v24 | 0x8088;
                    v22 = v31 | 0x20000;
                } else {
                    v32 = (void *)v20->f0x100_64;
                    if (v32 == NULL) {
                        v24 = v24 | 0x8088;
                    } else if (*(uint64_u *)v30 != *(uint64_u *)v32) {
                        v24 = v24 | 0x8088;
                    } else if (v20->f0x10b_8 != v21->f0x10b_8) {
                        v24 = v24 | 0x8088;
                    }
                    v22 = v24 | 0x20000;
                }
            }
            v8->f0x10_64 = (uint64_t)v20;
            v8->f0x20_64 = v8->f0x20_64 | v22;
        }
        v33 = *(uint16_u *)&g_147bc1348;
        if (v33 == 0) {
            v34 = v19;
        } else {
            v35 = (uint32_t)v33 >> 2;
            v36 = (uint64_t)v8 + (v35 << 3) + 64;
            if (*(uint64_u *)v36 == (uint64_t)a2) {
                v34 = v19;
            } else {
                *(ptr_u *)v36 = a2;
                v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)1 << ((uint8_t)v33 & 3));
                sub_144d9dcb0(v8, v33, 0);
                *(uint16_u *)((void *)v8 + (v35 << 1) + 0x6200) = 0;
                v34 = a1->f0x10_32;
            }
        }
        if (v34 <= 3) {
            switch ((uint64_t)v34) {
            case 0:
                v37 = *(uint16_u *)&g_147bc134a;
                break;
            case 1: case 2: case 3:
                v37 = *(uint16_u *)&g_147bc134c;
                break;
            default:
                __unreachable();
            }
            if (v37 != 0) {
                v38 = *(uint64_u *)(a1->f0x38_64 + (local_f8 << 3));
                v39 = (uint64_t)v8 + ((uint64_t)((uint32_t)v37 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v39 != v38) {
                    *(uint64_u *)v39 = v38;
                    v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)16 << ((uint8_t)v37 & 3));
                }
            }
        }
        v40 = (v14 + 31) >> 5;
        v8->f0x121a4_8 = 1;
        v41 = ((v13 ? (uint32_t)(a4 >> 32) : lshr32(v12, v3)) + 31) >> 5;
        sub_140056a20(v8, v40 + (v40 == 0), v41 + (v41 == 0), 1);
        if ((*(uint32_u *)v8->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v8) != 0) {
                v42 = (void *)v8->f0x12198_64;
                while ((*(uint32_u *)v42 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v42, 0, 1);
                }
                sub_140056cb0(v8, __noarg, __noarg);
            }
        }
        v43 = (struct s_140c3e850_40 *)local_f0;
        if (v43 != NULL) {
            if ((uint16_t)(v43->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v8->f0x121a4_8 = 1;
                *(uint32_u *)local_98 = 0xffffffff;
                *(uint16_u *)&local_98[4] = 0xffff;
                sub_144dbce00(v8, 0, v43, local_98, 280);
            }
        }
        if (a1->f0x58_8 != 0) {
            return a1->f0x20_64;
        }
        v44 = (struct s_140c3e850_41 *)a1->f0x18_64;
        if (v44 != NULL) {
            if ((uint16_t)(v44->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v8->f0x121a4_8 = 1;
                *(uint32_u *)local_98 = 0xffffffff;
                *(uint16_u *)&local_98[4] = 0xffff;
                sub_144dbce00(v8, 0, v44, local_98, 281);
                v44 = (struct s_140c3e850_41 *)a1->f0x18_64;
            }
        }
        v45 = local_100;
        v8->f0x121a4_8 = 1;
        *(uint32_u *)local_98 = 0;
        *(ptr_u *)&local_98[8] = v43;
        *(uint32_u *)local_d8 = 0;
        *(ptr_u *)&local_d8[8] = v44;
        *(uint32_u *)&local_d8[56] = a3;
        *(uint64_u *)&local_d8[16] = 0;
        *(uint128_u *)&local_d8[32] = 0;
        *(uint64_u *)&local_d8[48] = 0;
        *(uint64_u *)&local_d8[24] = 0xffffffffffffffff;
        *(uint32_u *)&local_98[56] = v45;
        *(uint64_u *)&local_98[16] = 0;
        *(uint128_u *)&local_98[32] = 0;
        *(uint64_u *)&local_98[48] = 0;
        *(uint64_u *)&local_98[24] = 0xffffffffffffffff;
        sub_1452dd400(v8, local_d8, local_98);
        if ((a1->f0x58_8 & 1) == 0) {
            return a1->f0x18_64;
        }
        v46 = a1->f0x20_64;
    } else {
        v46 = 0;
    }
    return v46;
}
