#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14019b410.h"
#include "unsorted/140001000.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140007c20.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140165f30.h"
#include "unsorted/14018d860.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144ed0cc0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/145351650.h"
#include "unsorted/1454b6460.h"
#include "unsorted/1454e3ba0.h"
#include "unsorted/1454f92a0.h"
#include "unsorted/14552b5c0.h"
#include "unsorted/1455cea70.h"
#include "unsorted/1455db8cc.h"

void sub_14019b410(struct s_14019b410_0 *a1)
{
    uint64_t v1, v3, v4, v5, v10, v11, v15, v19, v20, v23, v25, v26, v27, v28, v30, v34, v39, v40, v42,
        v43, v47, v48, v49, v52, v54, v56;
    uint32_t v2, v24, v29, v44, v53, v55;
    struct s_14019b410_37 *v6;
    void *v7, *v33, *v37, *v45, *v46;
    float v8, v9;
    uint16_t v12, v18, v21, v22, v31, v38, v41, v50, v51;
    int16_t v13, v32, v35;
    struct s_14019b410_40 *v14;
    struct s_14019b410_41 *v16;
    bool v17;
    struct s_14019b410_43 *v36;
    uint8_t local_168[48];
    uint8_t local_138[64];
    uint8_t local_f8[128];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    *(uint64_u *)&local_138[56] = v1;
    if (*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(sub_144e25990(v2) + 24) + 8) + 32) + 136) == 0) {
        return;
    }
    if (a1->f0x2c4_32 == 0) {
        return;
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_138[40] = 0x1002014ff3fe0;
    *(uint64_u *)&local_138[48] = v3 + 5192;
    *(uint64_u *)&local_168[40] = v3 + 5176;
    v4 = 0;
    do {
        v5 = v4 * 1344;
        v6 = (struct s_14019b410_37 *)sub_14552b5c0(*(uint32_u *)(a1->f0x2c8_64 + v5 + 56), *(uint64_u *)&local_138[56]);
        if (v6 == NULL) goto continue_b63;
        v7 = (void *)a1->f0x2c8_64;
        v8 = *(float_u *)(v7 + v5 + 12);
        if ((uint8_t)sub_144ed0cc0(v7, (uint32_t)v4) != 0) {
            v9 = 10.0f;
        } else {
            v9 = 0.0f;
        }
        v10 = (uint32_t)!(v8 > 0.0f) << 22;
        if (!(v9 >= v8)) {
            v11 = sub_145056820(a1, (uint32_t)v4);
            v7 = (void *)a1->f0x2c8_64;
            if ((uint8_t)v11 == 0) {
                *(uint64_u *)&local_168[32] = 0;
                goto L_b12;
            }
        }
        if ((uint8_t)sub_144ed0cc0(v7, (uint32_t)v4) == 0) {
            *(uint64_u *)&local_168[32] = v10 | 0x2000211e00;
        } else {
            *(uint64_u *)&local_168[32] = v10 ^ *(uint64_u *)&local_138[40];
        }
    L_b12:
        v12 = *(uint16_u *)(v7 + v5 + 176);
        if (v12 != 0xffff) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)*(uint64_u *)&local_138[48] == 0) {
                *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_f8 = v256(0, 0, 0, 0);
            }
            sub_1454f92a0(v6->f0x1a8_64, v12, local_f8);
            sub_145351650(local_138, v6);
            v13 = *(uint16_u *)&local_138[8];
            if (v13 < *(int16_u *)&local_138[10]) {
                v14 = *(ptr_u *)local_138;
                v15 = (uint16_t)v13;
                v16 = (struct s_14019b410_41 *)v14->f0x170_64;
                do {
                    v17 = v16 == NULL;
                    if (v17) {
                        v18 = v15;
                    } else {
                        v18 = *(uint16_u *)(v16->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v15 * 24 + 8);
                    }
                    if ((*(uint32_u *)(local_168 + ((uint64_t)((uint32_t)(int16_t)v18 >> 5) << 2) + 112) >> ((uint32_t)v18 & 0x1f)) & 1) {
                        if (!v17) {
                            v15 = *(uint16_u *)(v16->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v15 * 24 + 8);
                        }
                        v19 = (uint32_t)sub_1454e3ba0(v16, (uint16_t)v15) << 2;
                        v20 = (int64_t)(int16_t)v15 * 112 + *(uint64_u *)(v14->f0x1a8_64 + 32);
                        v21 = *(uint16_u *)(v20 + ((int64_t)*(int32_u *)(g_1466c7130 + v19) << 1) + 26);
                        v22 = *(uint16_u *)(v20 + ((int64_t)*(int32_u *)(g_146161460 + v19) << 1) + 26);
                        if (v21 >= v22) {
                            v23 = v21;
                        } else {
                            v23 = v21;
                            for (;;) {
                                if ((uint16_t)VCALL(v14, 129)(v14, (uint32_t)v23)   != 0xffff) break;
                                v24 = (uint32_t)v23 + 1;
                                if (v22 == (uint16_t)v24) goto L_b33;
                                v23 = v24;
                            }
                        }
                        if ((uint16_t)v23 < v22) {
                            for (;;) {
                                v25 = (uint32_t)v23;
                                v26 = VCALL(v14, 129)(v14, v25);
                                v27 = *(uint64_u *)&local_168[32];
                                sub_1454b6460(v6->f0x8_64, (uint16_t)v26, v27);
                                v28 = VCALL(v14, 129)(v14, v25, v27);
                                sub_1455cea70(v6->f0x8_64, (uint16_t)v28, 192);
                                do {
                                    v29 = v23 + 1;
                                    if ((uint16_t)v29 >= v22) goto L_b33;
                                    v30 = VCALL(v14, 129)(v14, v29);
                                    v23 = (uint32_t)v23 + 1;
                                } while ((uint16_t)v30 == 0xffff);
                            }
                        }
                    }
                L_b33:
                    v31 = *(uint16_u *)&local_138[8];
                    v15 = (uint64_t)v31 + 1;
                    *(uint16_u *)&local_138[8] = v15;
                    v14 = *(ptr_u *)local_138;
                    v32 = *(uint16_u *)&local_138[10];
                    v16 = (struct s_14019b410_41 *)v14->f0x170_64;
                    if ((((int16_t)v15 < v32) & (v16 != NULL)) != 1) continue;
                    v33 = (void *)v16->f0x158_64;
                    v15 = (int16_t)v15;
                    v34 = (uint32_t)v31 + 2;
                    for (;;) {
                        v35 = *(uint16_u *)(v33 + (uint64_t)(uint32_t)v15 * 24 + 8);
                        if (v35 != -1 && *(uint16_u *)(v16->f0x180_64 + ((uint64_t)(uint32_t)v35 << 1)) != 0xffff) break;
                        *(uint16_u *)&local_138[8] = v34;
                        if ((uint16_t)(1 - (uint32_t)(uint16_t)v32 + v34 + 1) == 2) goto break_b40;
                        v15 = v15 + 1;
                        v34 = (uint32_t)v34 + 1;
                    }
                } while ((int16_t)v15 < v32);
            }
        break_b40:
            v36 = *(ptr_u *)&local_138[16];
            if (v36 != NULL) {
                v37 = *(ptr_u *)&local_138[24];
                v38 = *(uint16_u *)v37;
                *(uint16_u *)v37 = v38 - 1;
                if (v38 == 1) {
                    v39 = v36->f0x18_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v40 = sub_1400063f0();
                        *(uint64_u *)*(uint64_u *)&local_168[40] = v40;
                    } else {
                        v40 = *(uint64_u *)*(uint64_u *)&local_168[40];
                    }
                    if (v40 != v39) {
                        sub_1402c59f0(v36);
                    }
                }
            }
            v7 = (void *)a1->f0x2c8_64;
        }
        v41 = *(uint16_u *)(v7 + v5 + 180);
        if (v41 != 0xffff) {
            v42 = VCALL(v6, 129)(v6, v41);
            if ((uint16_t)v42 != 0xffff) {
                sub_1454b6460(v6->f0x8_64, (uint16_t)v42, !(v8 > v9) ? 0 : v10 ^ 0x10020147f3fe0);
                sub_1455cea70(v6->f0x8_64, (uint16_t)v42, 192);
            }
        }
        v43 = a1->f0x2c8_64 + v5;
        v44 = *(uint32_u *)(v43 + 1236);
        if (v44 == 0) goto continue_b63;
        v45 = *(ptr_u *)(v43 + 1240);
        v46 = v45;
        do {
            v47 = sub_144e25cf0(v6, *(uint32_u *)v46);
            if ((uint16_t)v47 == 0xffff) goto L_b62;
            v48 = (uint32_t)sub_1454e3ba0(v6->f0x170_64, (uint16_t)v47) << 2;
            v49 = (int64_t)(int16_t)v47 * 112 + *(uint64_u *)(v6->f0x1a8_64 + 32);
            v50 = *(uint16_u *)(v49 + ((int64_t)*(int32_u *)(g_1466c7130 + v48) << 1) + 26);
            v51 = *(uint16_u *)(v49 + ((int64_t)*(int32_u *)(g_146161460 + v48) << 1) + 26);
            if (v50 >= v51) {
                v52 = v50;
            } else {
                v52 = v50;
                for (;;) {
                    if ((uint16_t)VCALL(v6, 129)(v6, (uint32_t)v52)   != 0xffff) break;
                    v53 = (uint32_t)v52 + 1;
                    if (v51 == (uint16_t)v53) goto L_b62;
                    v52 = v53;
                }
            }
            if ((uint16_t)v52 >= v51) goto L_b62;
            for (;;) {
                v54 = VCALL(v6, 129)(v6, (uint32_t)v52);
                sub_1454b6460(v6->f0x8_64, (uint16_t)v54, 0);
                do {
                    v55 = v52 + 1;
                    if ((uint16_t)v55 >= v51) goto L_b62;
                    v56 = VCALL(v6, 129)(v6, v55);
                    v52 = (uint32_t)v52 + 1;
                } while ((uint16_t)v56 == 0xffff);
            }
        L_b62:
            v46 = v46 + 4;
        } while ((uint64_t)v46 != (uint64_t)v45 + ((uint64_t)v44 << 2));
    continue_b63:
        v4 = v4 + 1;
    } while (v4 < a1->f0x2c4_32);
    return;
}
