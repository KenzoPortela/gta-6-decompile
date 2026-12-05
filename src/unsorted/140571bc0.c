#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140571bc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140062b50.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14025f410.h"
#include "unsorted/140280040.h"
#include "unsorted/1402ed250.h"
#include "unsorted/140470af0.h"
#include "unsorted/140471330.h"
#include "unsorted/140549cd0.h"
#include "unsorted/1407ccc00.h"
#include "unsorted/14152d0c0.h"
#include "unsorted/1418d0cf0.h"
#include "unsorted/141a274d0.h"
#include "unsorted/141ff9430.h"
#include "unsorted/141ff94d0.h"
#include "unsorted/1430f3e30.h"
#include "unsorted/1430fcea0.h"
#include "unsorted/144eae470.h"
#include "unsorted/145285440.h"
#include "unsorted/1452af620.h"
#include "unsorted/145306090.h"
#include "unsorted/1453063a0.h"
#include "unsorted/14540ca30.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145d2ce10.h"

void sub_140571bc0(void)
{
    struct s_140571bc0_32 *v1;
    uint64_t v2, v6;
    uint32_t v3, v4, v7;
    void *v5;
    struct s_140571bc0_33 *v8;

    v1 = *(ptr_u *)&g_147f0ad28;
    if (v1 != NULL && v1->f0x114_8 == 1) {
        v2 = sub_140571c90();
        v3 = v2;
        sub_140571cf0(*(uint64_u *)&g_147f0ad28, (uint32_t)v2);
        if ((*(uint8_t *)&g_14a951ca1 != 0 || (*(uint8_t *)&g_14a210c64 & 8) != 0) && *(uint64_u *)&g_147f0ad28 == 0) {
            sub_141ff9560(v1);
            sub_14152d0c0(v1);
        }
    } else {
        v3 = 0;
    }
    if (*(uint8_t *)&g_14a951ca1 != 0) {
        return;
    }
    v4 = *(uint32_u *)&g_14a951cbc;
    if (v4 == 0) {
        return;
    }
    v5 = *(ptr_u *)&g_14a951cc0;
    v6 = 0;
    v7 = v4;
    do {
        v8 = *(ptr_u *)(v5 + (v6 << 3));
        if ((v8->f0xbc_8 & 1) == 0) goto continue_b5;
        if (v3 == 0) {
            v3 = (uint32_t)sub_140571c90();
        }
        sub_145306090(v8, v3);
        v7 = *(uint32_u *)&g_14a951cbc;
        v5 = *(ptr_u *)&g_14a951cc0;
    continue_b5:
        v6 = v6 + 1;
    } while (v6 < v7);
    return;
}

int32_t sub_140571c90(void)
{
    struct s_1407ccf80_0 *v1;
    uint32_t local_34;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = *(ptr_u *)&g_14a922f10;
    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_1430fcea0;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    local_34 = 0;
    local_30 = (uint64_t)&local_34;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1407ccf80(v1, local_28);
    return 16 - local_34;
}

void sub_140571cf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1, v20;
    struct s_140571cf0_33 *v2;
    uint16_t v3, v9, v12;
    uint32_t v4, v5, v11, v19, v21, v22, v24, v25, v28, v29, v30, v31, v32, v33, v34, v36, v37, v39, v41,
        v43, v44, v45, v49, v53, v56, v60, v63;
    uint64_t v6, v8, v10, v14, v15, v16, v17, v18, v38, v40, v46, v50, v54, v57, v58, v61, v62, v64, v65;
    struct s_140571cf0_34 *v7;
    struct s_140571cf0_35 *v13;
    void *v23, *v26, *v35, *v42;
    uint128_t v27;
    struct s_140571cf0_36 *v47;
    struct s_140571cf0_37 *v48;
    struct s_140571cf0_39 *v51, *v52;
    struct s_140571cf0_40 *v55;
    struct s_140571cf0_42 *v59;
    int32_t v66;
    uint64_t local_2a8;
    uint32_t local_29c;
    uint64_t local_298;
    uint64_t local_290;
    uint128_t local_288;
    uint8_t local_278[104];

    v1 = *(uint8_t *)&g_14a952341;
    local_29c = a2;
    local_2a8 = a1;
    if (v1 == 0) {
        if (*(uint8_t *)&g_14a952340 == 0) {
            v2 = (struct s_140571cf0_33 *)local_2a8;
            v3 = v2->f0x122_16;
            v4 = *(uint32_u *)&g_14a951d64;
            if (v4 < v3) {
                if (*(uint32_u *)&g_14a951d60 < v3) {
                    sub_145d2ce10(v3);
                    v5 = *(uint32_u *)&g_14a951d64;
                } else {
                    v5 = v4;
                }
                if (v5 != v3) {
                    v6 = (uint64_t)v5 << 7;
                    v7 = (struct s_140571cf0_34 *)(*(uint64_u *)&g_14a951d68 + v6);
                    v8 = ((uint32_t)v3 << 7) - v6;
                    do {
                        if (v7 != NULL) {
                            *(v256_u *)((void *)v7 + 64) = v256(0, 0, 0, 0);
                            *(v256_u *)((void *)v7 + 32) = v256(0, 0, 0, 0);
                            *(v256_u *)v7 = v256(0, 0, 0, 0);
                            v7->f0x60_64 = 0x1ffffffff;
                            v7->f0x68_32 = 0;
                            v7->f0x6c_8 = 0;
                            v7->f0x70_32 = 0;
                            v7->f0x74_8 = 0;
                        }
                        v7 = (void *)v7 + 128;
                        v8 = v8 - 128;
                    } while (v8 != 0);
                }
                *(uint32_u *)&g_14a951d64 = v3;
            }
            v9 = v2->f0x8_16;
            if (v9 == 0) {
                *(uint8_t *)&g_14a952340 = 1;
            } else {
                v10 = 0;
                v11 = 0;
                v12 = v9;
                do {
                    v13 = *(ptr_u *)(v2->f0x0_64 + (v10 << 3));
                    if (v13->f0x5c_8 == 0) goto continue_b44;
                    local_290 = v10;
                    v14 = 0;
                    do {
                        v15 = v14 * 9 + v14 * 18 + v14 + v13->f0x8_64;
                        if ((uint8_t)sub_1453063a0(v15) == 0) goto continue_b42;
                        v16 = (uint64_t)v11 << 7;
                        if ((uint8_t)sub_1418d0cf0(v15, *(uint64_u *)&g_14a951d68 + v16) == 0) goto continue_b42;
                        v17 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd;
                        local_298 = *(uint64_u *)&g_14a951d68;
                        v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
                        v19 = (v18 >> 33) ^ v18;
                        v20 = (uint8_t)v19 & 0x7f;
                        for (;;) {
                            v21 = *(uint32_u *)&g_14a951d80;
                            if (v21 == 0) {
                                v22 = 0;
                            } else {
                                v23 = *(ptr_u *)&g_14a951d88;
                                v24 = v21 - 1;
                                v25 = v24 & (v19 >> 7);
                                for (;;) {
                                    v26 = v23 + (uint64_t)v25 * 272;
                                    v27 = *(uint128_t *)v26;
                                    v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16((uint128_t)v20, (uint128_t)v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v28 != 0) {
                                        v29 = (uint16_t)v28;
                                        do {
                                            if (*(uint64_u *)(v26 + 16 + (ctz32(v29) << 4)) == v15) {
                                                v11 = v11 + 1;
                                                goto continue_b42;
                                            }
                                            v30 = (v29 - 1) & v29;
                                            v29 = v30;
                                        } while (v29 != 0);
                                    }
                                    v31 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                                    if (v31 != 0) break;
                                    v25 = (v25 + 1) & v24;
                                }
                                v32 = *(uint32_u *)&g_14a951d84;
                                if (v32 != v21 * 1392 / 100) break;
                                v22 = v32;
                            }
                            sub_141a274d0(&g_14a951d80, v22 << 1);
                        }
                        v33 = ctz32(v31);
                        *(uint8_t *)(v26 + v33) = v20;
                        *(uint32_u *)&g_14a951d84 = *(uint32_u *)&g_14a951d84 + 1;
                        v34 = (v25 << 4) | v33;
                        v35 = *(ptr_u *)&g_14a951d88;
                        v36 = *(uint32_u *)&g_14a951d80 << 4;
                        if (v34 == v36) {
                            v37 = v34;
                            v38 = local_298;
                        } else {
                            v38 = local_298;
                            v37 = v34;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v35 + (uint64_t)(v37 >> 4) * 272 + (v37 & 0xf)))) break;
                                v39 = v37 + 1;
                                if (v36 == v39) {
                                    v37 = v36;
                                    break;
                                }
                                v37 = v39;
                            }
                        }
                        v40 = ((v37 & 0xf) << 4) + ((uint64_t)v35 + (uint64_t)(v37 >> 4) * 272);
                        *(uint64_u *)(v40 + 16) = v15;
                        *(uint64_u *)(v40 + 24) = v38 + v16;
                        v11 = v11 + 1;
                    continue_b42:
                        v14 = v14 + 1;
                    } while (v14 < v13->f0x5c_8);
                    v2 = (struct s_140571cf0_33 *)local_2a8;
                    v10 = local_290;
                    v12 = v2->f0x8_16;
                continue_b44:
                    v10 = v10 + 1;
                } while (v10 < v12);
                *(uint8_t *)&g_14a952340 = 1;
            }
        } else {
            v41 = *(uint32_u *)&g_14a951d80;
            v42 = *(ptr_u *)&g_14a951d88;
            v43 = v41 << 4;
            if (v43 == 0) {
                v44 = 0;
            } else {
                v44 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v42 + (uint64_t)(v44 >> 4) * 272 + (v44 & 0xf)))) break;
                    v45 = v44 + 1;
                    if (v43 == v45) {
                        v44 = v43;
                        break;
                    }
                    v44 = v45;
                }
            }
            v46 = (uint64_t)(v44 >> 4) * 272 + (uint8_t)(v44 << 4);
            if (v46 == (uint64_t)(v41 & 0xfffffff) * 272) {
                *(uint16_u *)&g_14a952340 = 256;
            } else {
                v47 = v42 + (v46 + 16);
                for (;;) {
                    v48 = (struct s_140571cf0_37 *)v47->f0x8_64;
                    v49 = v48->f0x68_32;
                    if (v49 != 2) {
                        if (v49 != 4) break;
                        if (v48->f0x66_16 != 0) {
                            v50 = sub_14540d1f0(*(uint32_u *)(v48->f0x48_64 + 32));
                            v51 = (struct s_140571cf0_39 *)v47->f0x0_64;
                            if (v50 != sub_144eae890(v51->f0x4_32)) {
                                sub_14025f410(v51, 1);
                                v52 = (struct s_140571cf0_39 *)v47->f0x0_64;
                                *(uint8_t *)local_278 = 4;
                                sub_140471330(v52, local_278);
                            }
                        }
                    }
                    if (v44 == v43) {
                        v53 = v43;
                        goto continue_b62;
                    }
                    v53 = v44 + 1;
                    for (;;) {
                        if (v53 >= v43) {
                            if (v53 == v43) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v42 + (uint64_t)(v53 >> 4) * 272 + (v53 & 0xf)))) goto continue_b62;
                        v53 = v53 + 1;
                    }
                    v53 = v43;
                continue_b62:
                    v54 = ((v53 & 0xf) << 4) + ((uint64_t)(v53 >> 4) * 272 + (uint64_t)v42);
                    if (v54 == (uint64_t)(*(uint32_u *)&g_14a951d80 & 0xfffffff) * 272 + *(uint64_u *)&g_14a951d88) {
                        *(uint16_u *)&g_14a952340 = 256;
                        break;
                    }
                    v47 = (struct s_140571cf0_36 *)(v54 + 16);
                    v44 = v53;
                }
            }
        }
    }
    v55 = (struct s_140571cf0_40 *)local_2a8;
    v56 = v55->f0x118_32;
    if (v56 != 0) {
        v57 = v56;
    } else {
        *(v256_u *)local_278 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_278[32] = *(uint128_t *)((void *)v55 + 128);
        *(uint64_u *)&local_278[48] = 0;
        *(uint8_t *)&local_278[56] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v58 = *(uint64_u *)&g_14ab775f8;
        *(uint32_u *)&local_278[88] = 109;
        *(uint128_u *)&local_278[72] = 0;
        *(uint128_u *)&local_278[60] = 0;
        *(uint32_u *)&local_278[80] = 0x4000000;
        *(uint32_u *)&local_278[92] = 2;
        *(uint64_u *)&local_278[96] = v58;
        v59 = (struct s_140571cf0_42 *)sub_1452afc90(local_278);
        if (v59 == NULL) {
            v57 = v55->f0x118_32;
        } else {
            v60 = v59->f0x14_32;
            v55->f0x118_32 = v60;
            v57 = v60;
        }
    }
    v61 = sub_145288ff0(v57);
    local_288 = *(uint128_t *)((void *)v55 + 128);
    v62 = sub_145289370(&local_288, 18);
    v63 = local_29c;
    if (v55->f0x8_16 == 0) {
        sub_1430f3e30(v55);
        return;
    }
    v64 = 0;
    do {
        v65 = v64 << 3;
        if ((uint32_t)sub_141ff9430(*(uint64_u *)(v55->f0x0_64 + v65)) != 0) {
            v66 = v63 - (uint32_t)sub_145306300(*(uint64_u *)(v55->f0x0_64 + v65), v61, (uint8_t)v62, 0, v63);
            if (v66 < 1) {
                return;
            }
            v63 = v66;
        }
        v64 = v64 + 1;
    } while (v64 < v55->f0x8_16);
    sub_1430f3e30(v55);
    return;
}
