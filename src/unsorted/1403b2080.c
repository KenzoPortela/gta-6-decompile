#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403b2080.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000ee10.h"
#include "unsorted/140014c20.h"
#include "unsorted/140034eb0.h"
#include "unsorted/1401104c0.h"
#include "unsorted/141488ae0.h"
#include "unsorted/141712580.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1403b2080(struct s_1403b2080_0 *a1)
{
    uint64_t v1, v4, v9, v13, v29, v32, v34;
    uint32_t v2, v3, v7, v14, v15, v16, v22, v24, v26, v27, v28, v31;
    void *v5, *v10, *v17, *v18, *v21, *v25, *v30;
    uint8_t v6, v23;
    int32_t v8, v20, v33;
    struct s_1403b2080_32 *v11;
    struct s_1403b2080_33 *v12;
    struct s_1403b2080_34 *v19;
    uint64_t local_50;
    uint64_t local_48;

    if (a1->f0x861_8 == 0) {
        v1 = 1262;
        v2 = 0;
        v3 = 0;
        v4 = 0xffffffff;
        do {
            v5 = (void *)a1 + v1;
            v6 = *(uint8_t *)(v5 - 2);
            if (v6 == 0 || *(uint8_t *)v5 != 1) goto continue_b72;
            v2 = v2 + 1;
            if (v6 == 2) {
                v7 = *(uint32_u *)(v5 - 6);
                v3 = v3 + 1;
                v4 = (uint32_t)v4 >= v7 ? v7 : (uint32_t)v4;
            }
        continue_b72:
            v1 = v1 + 16;
        } while (v1 != 1774);
        if (((v2 != 0) & (v3 == v2)) == 0) {
            return v4;
        }
        v8 = a1->f0x818_32;
        v9 = (uint32_t)a1->f0x860_8 & 1;
        v10 = (void *)a1 + v9 * 24 + 1760;
        if ((uint32_t)v4 <= (uint32_t)f32_to_i64_trunc(f32_round_floor((float)((double)(int32_t)((uint32_t)a1->f0xfd_8 * 0xbb80) * *(double_u *)(g_14617ce60 + ((uint64_t)(v8 > 0) << 3)))))) {
            v11 = *(ptr_u *)&g_14a924088;
            if (a1->f0x4ec_8 == 2 && a1->f0x4ee_8 == 1) {
                a1->f0x4e0_32 = v11->f0x1548_32;
            }
            if (a1->f0x4fc_8 == 2 && a1->f0x4fe_8 == 1) {
                a1->f0x4f0_32 = v11->f0x1548_32;
            }
            if (a1->f0x50c_8 == 2 && a1->f0x50e_8 == 1) {
                a1->f0x500_32 = v11->f0x1548_32;
            }
            if (a1->f0x51c_8 == 2 && a1->f0x51e_8 == 1) {
                a1->f0x510_32 = v11->f0x1548_32;
            }
            if (a1->f0x52c_8 == 2 && a1->f0x52e_8 == 1) {
                a1->f0x520_32 = v11->f0x1548_32;
            }
            if (a1->f0x53c_8 == 2 && a1->f0x53e_8 == 1) {
                a1->f0x530_32 = v11->f0x1548_32;
            }
            if (a1->f0x54c_8 == 2 && a1->f0x54e_8 == 1) {
                a1->f0x540_32 = v11->f0x1548_32;
            }
            if (a1->f0x55c_8 == 2 && a1->f0x55e_8 == 1) {
                a1->f0x550_32 = v11->f0x1548_32;
            }
            if (a1->f0x56c_8 == 2 && a1->f0x56e_8 == 1) {
                a1->f0x560_32 = v11->f0x1548_32;
            }
            if (a1->f0x57c_8 == 2 && a1->f0x57e_8 == 1) {
                a1->f0x570_32 = v11->f0x1548_32;
            }
            if (a1->f0x58c_8 == 2 && a1->f0x58e_8 == 1) {
                a1->f0x580_32 = v11->f0x1548_32;
            }
            if (a1->f0x59c_8 == 2 && a1->f0x59e_8 == 1) {
                a1->f0x590_32 = v11->f0x1548_32;
            }
            if (a1->f0x5ac_8 == 2 && a1->f0x5ae_8 == 1) {
                a1->f0x5a0_32 = v11->f0x1548_32;
            }
            if (a1->f0x5bc_8 == 2 && a1->f0x5be_8 == 1) {
                a1->f0x5b0_32 = v11->f0x1548_32;
            }
            if (a1->f0x5cc_8 == 2 && a1->f0x5ce_8 == 1) {
                a1->f0x5c0_32 = v11->f0x1548_32;
            }
            if (a1->f0x5dc_8 == 2 && a1->f0x5de_8 == 1) {
                a1->f0x5d0_32 = v11->f0x1548_32;
            }
            if (a1->f0x5ec_8 == 2 && a1->f0x5ee_8 == 1) {
                a1->f0x5e0_32 = v11->f0x1548_32;
            }
            if (a1->f0x5fc_8 == 2 && a1->f0x5fe_8 == 1) {
                a1->f0x5f0_32 = v11->f0x1548_32;
            }
            if (a1->f0x60c_8 == 2 && a1->f0x60e_8 == 1) {
                a1->f0x600_32 = v11->f0x1548_32;
            }
            if (a1->f0x61c_8 == 2 && a1->f0x61e_8 == 1) {
                a1->f0x610_32 = v11->f0x1548_32;
            }
            if (a1->f0x62c_8 == 2 && a1->f0x62e_8 == 1) {
                a1->f0x620_32 = v11->f0x1548_32;
            }
            if (a1->f0x63c_8 == 2 && a1->f0x63e_8 == 1) {
                a1->f0x630_32 = v11->f0x1548_32;
            }
            if (a1->f0x64c_8 == 2 && a1->f0x64e_8 == 1) {
                a1->f0x640_32 = v11->f0x1548_32;
            }
            if (a1->f0x65c_8 == 2 && a1->f0x65e_8 == 1) {
                a1->f0x650_32 = v11->f0x1548_32;
            }
            if (a1->f0x66c_8 == 2 && a1->f0x66e_8 == 1) {
                a1->f0x660_32 = v11->f0x1548_32;
            }
            if (a1->f0x67c_8 == 2 && a1->f0x67e_8 == 1) {
                a1->f0x670_32 = v11->f0x1548_32;
            }
            if (a1->f0x68c_8 == 2 && a1->f0x68e_8 == 1) {
                a1->f0x680_32 = v11->f0x1548_32;
            }
            if (a1->f0x69c_8 == 2 && a1->f0x69e_8 == 1) {
                a1->f0x690_32 = v11->f0x1548_32;
            }
            if (a1->f0x6ac_8 == 2 && a1->f0x6ae_8 == 1) {
                a1->f0x6a0_32 = v11->f0x1548_32;
            }
            if (a1->f0x6bc_8 == 2 && a1->f0x6be_8 == 1) {
                a1->f0x6b0_32 = v11->f0x1548_32;
            }
            if (a1->f0x6cc_8 == 2 && a1->f0x6ce_8 == 1) {
                a1->f0x6c0_32 = v11->f0x1548_32;
            }
            if (a1->f0x6dc_8 == 2 && a1->f0x6de_8 == 1) {
                a1->f0x6d0_32 = v11->f0x1548_32;
            }
            v12 = *(ptr_u *)((void *)a1 + (v9 ^ 1) * 24 + 1760);
            if (v12 == NULL) {
                v13 = 0xffffffff;
            } else {
                v13 = v12->f0x8_32;
            }
            v14 = v13 + 1;
            if (a1->f0x840_8 != 1) {
                v15 = v14;
            } else {
                v15 = v14 % *(uint32_u *)a1->f0xd0_64;
            }
            if (v8 >= 1) {
                v16 = a1->f0x814_32;
                v17 = (void *)a1 + 1808;
                v18 = (void *)a1->f0xd8_64;
                v19 = (struct s_1403b2080_34 *)a1->f0xd0_64;
                local_50 = (uint64_t)v10;
                local_48 = (uint64_t)v17;
                v20 = v16 + 1;
                v21 = (void *)a1 + ((int64_t)(v16 == 15 ? 0 : v20) << 4);
                v22 = *(uint32_u *)(v21 + 1816);
                v23 = (v22 < 2) & ((uint32_t)v13 == (uint32_t)sub_141488c40(v19, v18, *(uint32_u *)(v21 + 1812)));
                if (v23 != 1) {
                    v24 = v20;
                } else {
                    v25 = (void *)a1 + 2080;
                    sub_140004b40(v25);
                    v26 = a1->f0x814_32;
                    v27 = v26 == 15 ? 0 : v26 + 1;
                    v28 = a1->f0x818_32;
                    a1->f0x818_32 = v28 - 1;
                    a1->f0x814_32 = v27;
                    if (v28 != 1) {
                        v29 = (uint64_t)v17 + ((int64_t)(int32_t)(v27 != 15 ? v27 + 1 : 0) << 4) + 12;
                        *(uint32_u *)v29 = *(uint32_u *)v29 + 1;
                    }
                    sub_144d9dab0(v25);
                    if (a1->f0x818_32 == 0) goto L_b186;
                    v24 = a1->f0x814_32 + 1;
                    v19 = (struct s_1403b2080_34 *)a1->f0xd0_64;
                    v18 = (void *)a1->f0xd8_64;
                }
                v30 = v17 + ((int64_t)(int32_t)(v24 != 16 ? v24 : 0) << 4);
                v31 = *(uint32_u *)(v30 + 4);
                v32 = sub_141488c40(v19, v18, *(uint32_u *)v30);
                v33 = (int32_t)v15 > (int32_t)sub_141488c40(v19, v18, v31) ? (uint32_t)v32 : v15;
                v15 = v23 != 0 ? (uint32_t)v32 : ((int32_t)v15 < (int32_t)v32 ? (uint32_t)v32 : (uint32_t)v33);
            L_b186:;
            }
            if ((int32_t)v15 >= *(int32_u *)a1->f0xd0_64) {
                if (a1->f0x840_8 != 1) {
                    if (a1->f0x4ec_8 != 0) {
                        if (a1->f0x4ef_8 == 0) {
                            a1->f0x4ef_8 = 1;
                        }
                    }
                    if (a1->f0x4fc_8 != 0) {
                        if (a1->f0x4ff_8 == 0) {
                            a1->f0x4ff_8 = 1;
                        }
                    }
                    if (a1->f0x50c_8 != 0) {
                        if (a1->f0x50f_8 == 0) {
                            a1->f0x50f_8 = 1;
                        }
                    }
                    if (a1->f0x51c_8 != 0) {
                        if (a1->f0x51f_8 == 0) {
                            a1->f0x51f_8 = 1;
                        }
                    }
                    if (a1->f0x52c_8 != 0) {
                        if (a1->f0x52f_8 == 0) {
                            a1->f0x52f_8 = 1;
                        }
                    }
                    if (a1->f0x53c_8 != 0) {
                        if (a1->f0x53f_8 == 0) {
                            a1->f0x53f_8 = 1;
                        }
                    }
                    if (a1->f0x54c_8 != 0) {
                        if (a1->f0x54f_8 == 0) {
                            a1->f0x54f_8 = 1;
                        }
                    }
                    if (a1->f0x55c_8 != 0) {
                        if (a1->f0x55f_8 == 0) {
                            a1->f0x55f_8 = 1;
                        }
                    }
                    if (a1->f0x56c_8 != 0) {
                        if (a1->f0x56f_8 == 0) {
                            a1->f0x56f_8 = 1;
                        }
                    }
                    if (a1->f0x57c_8 != 0) {
                        if (a1->f0x57f_8 == 0) {
                            a1->f0x57f_8 = 1;
                        }
                    }
                    if (a1->f0x58c_8 != 0) {
                        if (a1->f0x58f_8 == 0) {
                            a1->f0x58f_8 = 1;
                        }
                    }
                    if (a1->f0x59c_8 != 0) {
                        if (a1->f0x59f_8 == 0) {
                            a1->f0x59f_8 = 1;
                        }
                    }
                    if (a1->f0x5ac_8 != 0) {
                        if (a1->f0x5af_8 == 0) {
                            a1->f0x5af_8 = 1;
                        }
                    }
                    if (a1->f0x5bc_8 != 0) {
                        if (a1->f0x5bf_8 == 0) {
                            a1->f0x5bf_8 = 1;
                        }
                    }
                    if (a1->f0x5cc_8 != 0) {
                        if (a1->f0x5cf_8 == 0) {
                            a1->f0x5cf_8 = 1;
                        }
                    }
                    if (a1->f0x5dc_8 != 0) {
                        if (a1->f0x5df_8 == 0) {
                            a1->f0x5df_8 = 1;
                        }
                    }
                    if (a1->f0x5ec_8 != 0) {
                        if (a1->f0x5ef_8 == 0) {
                            a1->f0x5ef_8 = 1;
                        }
                    }
                    if (a1->f0x5fc_8 != 0) {
                        if (a1->f0x5ff_8 == 0) {
                            a1->f0x5ff_8 = 1;
                        }
                    }
                    if (a1->f0x60c_8 != 0) {
                        if (a1->f0x60f_8 == 0) {
                            a1->f0x60f_8 = 1;
                        }
                    }
                    if (a1->f0x61c_8 != 0) {
                        if (a1->f0x61f_8 == 0) {
                            a1->f0x61f_8 = 1;
                        }
                    }
                    if (a1->f0x62c_8 != 0) {
                        if (a1->f0x62f_8 == 0) {
                            a1->f0x62f_8 = 1;
                        }
                    }
                    if (a1->f0x63c_8 != 0) {
                        if (a1->f0x63f_8 == 0) {
                            a1->f0x63f_8 = 1;
                        }
                    }
                    if (a1->f0x64c_8 != 0) {
                        if (a1->f0x64f_8 == 0) {
                            a1->f0x64f_8 = 1;
                        }
                    }
                    if (a1->f0x65c_8 != 0) {
                        if (a1->f0x65f_8 == 0) {
                            a1->f0x65f_8 = 1;
                        }
                    }
                    if (a1->f0x66c_8 != 0) {
                        if (a1->f0x66f_8 == 0) {
                            a1->f0x66f_8 = 1;
                        }
                    }
                    if (a1->f0x67c_8 != 0) {
                        if (a1->f0x67f_8 == 0) {
                            a1->f0x67f_8 = 1;
                        }
                    }
                    if (a1->f0x68c_8 != 0) {
                        if (a1->f0x68f_8 == 0) {
                            a1->f0x68f_8 = 1;
                        }
                    }
                    if (a1->f0x69c_8 != 0) {
                        if (a1->f0x69f_8 == 0) {
                            a1->f0x69f_8 = 1;
                        }
                    }
                    if (a1->f0x6ac_8 != 0) {
                        if (a1->f0x6af_8 == 0) {
                            a1->f0x6af_8 = 1;
                        }
                    }
                    if (a1->f0x6bc_8 != 0) {
                        if (a1->f0x6bf_8 == 0) {
                            a1->f0x6bf_8 = 1;
                        }
                    }
                    if (a1->f0x6cc_8 != 0) {
                        if (a1->f0x6cf_8 == 0) {
                            a1->f0x6cf_8 = 1;
                        }
                    }
                    if (a1->f0x6dc_8 != 0) {
                        if (a1->f0x6df_8 == 0) {
                            a1->f0x6df_8 = 1;
                        }
                    }
                }
            } else {
                sub_141712920(v10);
                sub_141488d00(a1, v15);
            }
            a1->f0x861_8 = 1;
        } else {
            if (*(uint64_u *)v10 == 0) {
                return v4;
            }
            sub_141712920(v10);
            if ((a1->f0x861_8 & 1) == 0) {
                return v4;
            }
        }
    }
    v34 = ~a1->f0x860_32 & 1;
    v4 = v34 * 3;
    if (*(uint32_u *)((void *)a1 + v34 * 24 + 1768) != 0) {
        return v4;
    }
    if (a1->f0x4ec_8 == 2) {
        a1->f0x4ec_8 = 3;
    }
    if (a1->f0x4fc_8 == 2) {
        a1->f0x4fc_8 = 3;
    }
    if (a1->f0x50c_8 == 2) {
        a1->f0x50c_8 = 3;
    }
    if (a1->f0x51c_8 == 2) {
        a1->f0x51c_8 = 3;
    }
    if (a1->f0x52c_8 == 2) {
        a1->f0x52c_8 = 3;
    }
    if (a1->f0x53c_8 == 2) {
        a1->f0x53c_8 = 3;
    }
    if (a1->f0x54c_8 == 2) {
        a1->f0x54c_8 = 3;
    }
    if (a1->f0x55c_8 == 2) {
        a1->f0x55c_8 = 3;
    }
    if (a1->f0x56c_8 == 2) {
        a1->f0x56c_8 = 3;
    }
    if (a1->f0x57c_8 == 2) {
        a1->f0x57c_8 = 3;
    }
    if (a1->f0x58c_8 == 2) {
        a1->f0x58c_8 = 3;
    }
    if (a1->f0x59c_8 == 2) {
        a1->f0x59c_8 = 3;
    }
    if (a1->f0x5ac_8 == 2) {
        a1->f0x5ac_8 = 3;
    }
    if (a1->f0x5bc_8 == 2) {
        a1->f0x5bc_8 = 3;
    }
    if (a1->f0x5cc_8 == 2) {
        a1->f0x5cc_8 = 3;
    }
    if (a1->f0x5dc_8 == 2) {
        a1->f0x5dc_8 = 3;
    }
    if (a1->f0x5ec_8 == 2) {
        a1->f0x5ec_8 = 3;
    }
    if (a1->f0x5fc_8 == 2) {
        a1->f0x5fc_8 = 3;
    }
    if (a1->f0x60c_8 == 2) {
        a1->f0x60c_8 = 3;
    }
    if (a1->f0x61c_8 == 2) {
        a1->f0x61c_8 = 3;
    }
    if (a1->f0x62c_8 == 2) {
        a1->f0x62c_8 = 3;
    }
    if (a1->f0x63c_8 == 2) {
        a1->f0x63c_8 = 3;
    }
    if (a1->f0x64c_8 == 2) {
        a1->f0x64c_8 = 3;
    }
    if (a1->f0x65c_8 == 2) {
        a1->f0x65c_8 = 3;
    }
    if (a1->f0x66c_8 == 2) {
        a1->f0x66c_8 = 3;
    }
    if (a1->f0x67c_8 == 2) {
        a1->f0x67c_8 = 3;
    }
    if (a1->f0x68c_8 == 2) {
        a1->f0x68c_8 = 3;
    }
    if (a1->f0x69c_8 == 2) {
        a1->f0x69c_8 = 3;
    }
    if (a1->f0x6ac_8 == 2) {
        a1->f0x6ac_8 = 3;
    }
    if (a1->f0x6bc_8 == 2) {
        a1->f0x6bc_8 = 3;
    }
    if (a1->f0x6cc_8 == 2) {
        a1->f0x6cc_8 = 3;
    }
    if (a1->f0x6dc_8 == 2) {
        a1->f0x6dc_8 = 3;
    }
    a1->f0x861_8 = 0;
    return v4;
}
