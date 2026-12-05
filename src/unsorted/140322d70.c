#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140322d70.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14005b720.h"
#include "unsorted/1402abbd0.h"
#include "unsorted/140322b60.h"
#include "unsorted/144bacec0.h"
#include "unsorted/144ecd210.h"
#include "unsorted/144f85780.h"
#include "unsorted/14517ba70.h"
#include "unsorted/1453007e0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_140322d70(struct s_140322d70_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t r15;
    uint32_t v1, v9, v12, v13, v29, v30, v37, v41, v43, v44, v45, v47, v48, v53, v60;
    struct s_140322d70_35 *v2;
    uint8_t v3, v6, v8, v10, v26, v35, v36, v40;
    uint64_t v4, v14, v15, v16, v20, v22, v28, v31, v34, v38, v39, v52, v61;
    struct s_140322d70_37 *v5;
    uint128_t v7;
    void *v11, *v24;
    struct class_146622c78 *v17;
    uint16_t v18, v19, v21, v23, v25, v27;
    struct s_140322d70_34 *v32;
    struct s_144ece020_0 *v33;
    struct s_140322d70_41 *v42;
    bool v46, v51, v54, v55, v58;
    int64_t v49, v50, v56, v57;
    struct s_140322d70_42 *v59;
    uint32_t local_10c8;
    uint8_t local_10a9[7];
    uint8_t local_10a2[42];
    uint8_t local_1078[12];
    uint8_t local_1068[12];
    uint64_t local_1058;

    __chkstk();
    *(uint8_t *)&local_10a9[1] = a4;
    *(uint8_t *)&local_10a9[3] = a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a2 - 1;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)&local_10a2[14] = v1;
    v2->f0x1384_8 = 1;
    *(ptr_u *)&local_10a2[26] = v2;
    v3 = a1->f0x20bac_8;
    v4 = *(uint64_u *)(a1->f0x10_64 + 72) + ((v1 & 0xffff) << 6);
    v5 = *(ptr_u *)(v4 + 48);
    v6 = v5->f0x72_8;
    *(uint8_t *)&local_10a9[5] = v5->f0x73_8;
    *(uint8_t *)&local_10a9[6] = v6;
    v7 = sub_144f85780(v5);
    v8 = v5->f0x8c_8;
    *(ptr_u *)&local_10a2[18] = v5;
    *(ptr_u *)&local_10a2[2] = a1;
    v9 = *(uint32_u *)(v4 + 16);
    *(uint64_u *)&local_10a2[34] = v8 != 0 ? (uint64_t)a1 + 1960 : (uint64_t)a1 + 40;
    if (((uint32_t)(a2 >> 32) & 0xffff) >= ((uint32_t)(a2 >> 16) & 0xffff)) {
        v10 = v3 & 2;
        *(uint8_t *)&local_10a9[4] = v10;
        v11 = *(ptr_u *)(((uint32_t)(v9 != 0) << 4) + v4 + 8);
        *(uint8_t *)&local_10a9[2] = v10 >> 1;
        v12 = a2 >> 16;
        do {
            v13 = *(uint32_u *)(v11 + ((uint64_t)(uint16_t)v12 << 2));
            v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v13 << 4);
            if (*(uint16_u *)(v14 + 8) != (uint16_t)(v13 >> 16)) goto continue_b23;
            v15 = *(uint64_u *)v14;
            if (v15 == 0) goto continue_b23;
            v16 = *(uint64_u *)&local_10a2[2] + 16;
            v17 = *(ptr_u *)v16;
            v18 = *(uint16_u *)(v17->f0x10_64 + ((uint64_t)(uint16_t)v13 << 1));
            if (v18 >= (uint16_t)v17->f0x1c_32 || *(uint32_u *)(v17->f0x20_64 + ((uint64_t)v18 << 2)) != v13) {
                v19 = 0xffff;
            } else {
                v19 = v18;
            }
            v20 = *(uint64_u *)&local_10a2[34];
            v21 = *(uint32_u *)&local_10a2[14];
            local_10c8 = v7;
            sub_1453007e0(v17, v19, v21, v20);
            v22 = *(uint64_u *)(*(uint64_u *)v16 + 56) + ((uint64_t)v19 << 2);
            v23 = *(uint16_u *)v22;
            v24 = (void *)(v22 + 2);
            v25 = *(uint16_u *)v24;
            *(uint16_u *)v24 = 0xffff;
            if (v25 == 0) goto continue_b23;
            v26 = *(uint8_t *)&local_10a9[2];
            *(uint16_u *)local_10a2 = 0;
            local_1058 = 0;
            v27 = (uint32_t)v25 - 1;
            *(uint8_t *)local_10a9 = v26;
            if (add_carry_u16(v27, v23)) {
                v28 = 0;
            } else {
                v29 = v23;
                do {
                    v30 = *(uint32_u *)(v11 + ((uint64_t)(uint16_t)v29 << 2));
                    v31 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v30 << 4);
                    if (*(uint16_u *)(v31 + 8) != (uint16_t)(v30 >> 16)) goto continue_b19;
                    v32 = *(ptr_u *)v31;
                    if (v32 == NULL) goto continue_b19;
                    v33 = (struct s_144ece020_0 *)v32->f0x20_64;
                    if (v33 != NULL) {
                        v34 = sub_14517be30(v33);
                        if (v34 != 0 && v34 != v15) {
                            r15 = (r15 & 0xffffffffffffff00) | 1;
                            *(uint8_t *)local_10a9 = r15;
                            goto continue_b19;
                        }
                    }
                    v35 = *(uint8_t *)&local_10a9[4];
                    *(ptr_u *)local_1068 = &local_1058;
                    v36 = *(uint8_t *)&local_10a9[5];
                    *(uint32_u *)&local_1068[8] = 512;
                    sub_14517beb0(v32, v29, local_1068, local_10a2, local_10a9, *(uint8_t *)&local_10a9[6] == v36);
                    r15 = (r15 & 0xffffffffffffff00) | ((v35 != 0) | *(uint8_t *)local_10a9);
                    *(uint8_t *)local_10a9 = r15;
                continue_b19:
                    v37 = v29 + 1;
                    v29 = v37;
                } while ((uint16_t)v29 <= (uint16_t)(v27 + v23));
                v28 = *(uint16_u *)local_10a2;
            }
            v38 = *(uint64_u *)&local_10a2[2];
            v39 = *(uint64_u *)&local_10a2[18];
            *(ptr_u *)local_1078 = &local_1058;
            v40 = *(uint8_t *)&local_10a9[3];
            *(uint32_u *)&local_1078[8] = 512;
            sub_1402abbd0(v38, v39, local_1078, v28, v40);
        continue_b23:
            v41 = v12 + 1;
            v12 = v41;
        } while ((uint16_t)v12 <= (uint16_t)(a2 >> 32));
    }
    v42 = *(ptr_u *)&local_10a2[2];
    if (*(uint8_t *)&local_10a9[1] != 0) {
        v43 = v42->f0x2a98_32 - 1;
        v42->f0x2a98_32 = v43;
        if ((uint8_t)v43 == 0) {
            if ((v43 & 0xff0000) == 0) {
                if ((v43 & 0xff00) != 0) {
                    v44 = v42->f0x2a98_32;
                    for (;;) {
                        v45 = v42->f0x2a98_32;
                        v46 = v44 == v45;
                        v42->f0x2a98_32 = v46 ? v44 & 0xffff00ff : v45;
                        v47 = v46 ? (uint64_t)v44 : (uint64_t)v45;
                        if (v44 != v45) {
                            v44 = v47;
                        } else {
                            break;
                        }
                    }
                    v48 = (v47 >> 8) & 0xff;
                    if (v48 != 0) {
                        v49 = v42->f0x2aa0_64;
                        local_1058 = v49;
                        for (;;) {
                            if (v49 < 0) {
                                if ((uint8_t)sub_1400062d0((void *)v42 + 0x2aa0, v48, &local_1058) != 0) break;
                                v49 = local_1058;
                            } else {
                                v50 = v42->f0x2aa0_64;
                                v51 = v49 == v50;
                                v42->f0x2aa0_64 = v51 ? v49 + ((uint64_t)v48 << 32) : (uint64_t)v50;
                                v49 = v51 ? v49 : v50;
                                if (local_1058 == (uint64_t)v49) break;
                                local_1058 = v49;
                            }
                        }
                    }
                }
            } else {
                v52 = v43;
                for (;;) {
                    if (((uint32_t)v52 & 0xff0000) == 0) break;
                    v53 = v42->f0x2a98_32;
                    v54 = (uint32_t)v52 == v53;
                    v42->f0x2a98_32 = v54 ? (uint32_t)(v52 - 0x10000) : v53;
                    v55 = (uint32_t)v52 != v53;
                    if (v55) {
                        v52 = v54 ? (uint64_t)(uint32_t)v52 : (uint64_t)v53;
                    } else {
                        v56 = v42->f0x2aa8_64;
                        for (;;) {
                            local_1058 = v56;
                            for (;;) {
                                if (v56 > -1) {
                                    v57 = v42->f0x2aa8_64;
                                    v58 = v56 == v57;
                                    v42->f0x2aa8_64 = v58 ? v56 + 4294967296 : v57;
                                    v56 = v58 ? v56 : v57;
                                    if (local_1058 == (uint64_t)v56) goto break_b46;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)v42 + 0x2aa8, 1, &local_1058) != 0) goto break_b46;
                                v56 = local_1058;
                            }
                        }
                    }
                break_b46:
                    if (!v55) break;
                }
            }
        }
    }
    v59 = *(ptr_u *)&local_10a2[18];
    v60 = v59->f0x14_32;
    v59->f0x14_32 = v60 - 1;
    if (v60 == 1) {
        if ((v42->f0x20bac_8 & 2) != 0) {
            sub_144baffc0(v42, v59);
        } else if ((uint8_t)sub_144bb06f0(v42, v59) != 0) {
            sub_140322b60(v42, v59);
        }
    }
    v61 = *(uint64_u *)&local_10a2[26] + 4996;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v61 = 0;
    return;
}
