#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406ca8f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1403e3370.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1404732d0.h"
#include "unsorted/1404c8910.h"
#include "unsorted/140549630.h"
#include "unsorted/14079e620.h"
#include "unsorted/14124cad0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/145130990.h"
#include "unsorted/145503b80.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1406ca8f0(struct s_1406ca8f0_0 *a1, struct s_1406ca8f0_1 *a2)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16, v20, v21, v22, v25, v27, v28, v31, v32,
        v33, v34, v35, v36, v38, v39, v40, v41, v42, v44, v45, v46;
    void *v3, *v10, *v17, *v26, *v29, *v43;
    uint128_t v7, v11, v30;
    uint64_t v18, v24, v37, v47, v48;
    struct s_1406ca8f0_32 *v19;
    uint8_t v23;

    v1 = a2->f0x9c_32;
    v2 = a1->f0x500_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x508_64;
        v4 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (v2 - 1);
            v10 = v3 + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 24) == v1) {
                        v15 = v9 << 4;
                        if ((v14 | v15) == -1) goto break_b6;
                        return v15;
                    }
                    v16 = (v13 - 1) & v13;
                    v13 = v16;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b6:
    v17 = (void *)sub_144e23bb0(v1);
    if (v17 == NULL) {
        v18 = 0;
    } else {
        v19 = (struct s_1406ca8f0_32 *)sub_145130f70(v17, 0);
        if (v19 == NULL) {
            v18 = 0;
        } else {
            v18 = v19->f0x10_64;
        }
    }
    v20 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
    v22 = (v21 >> 16) ^ v21;
    v23 = (uint8_t)v22 & 0x7f;
    v24 = v2;
    for (;;) {
        if ((uint32_t)v24 == 0) {
            v25 = 0;
        } else {
            v26 = (void *)a1->f0x508_64;
            v27 = v24 - 1;
            v28 = (v22 >> 7) & v27;
            for (;;) {
                v29 = v26 + (uint64_t)v28 * 400;
                v30 = *(uint128_t *)v29;
                v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16((uint128_t)v23, (uint128_t)v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v31 != 0) {
                    v32 = (uint16_t)v31;
                    for (;;) {
                        v33 = ctz32(v32);
                        if (*(uint32_u *)(v29 + (uint64_t)v33 * 24 + 16) == v1) {
                            v34 = v28 << 4;
                            v35 = (uint32_t)v24 << 4;
                            v36 = v33 | v34;
                            if (v36 == v35) {
                                return v34;
                            }
                            v37 = v36;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)((uint32_t)v37 >> 4) * 400 + ((uint32_t)v37 & 0xf)))) {
                                    return 0;
                                }
                                if (v35 - 1 != (uint32_t)v37) {
                                    v37 = (uint32_t)(v37 + 1);
                                } else {
                                    break;
                                }
                            }
                            return 0;
                        }
                        v38 = (v32 - 1) & v32;
                        if (v38 == 0) break;
                        v32 = v38;
                    }
                }
                v39 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                if (v39 != 0) break;
                v28 = (v28 + 1) & v27;
            }
            v40 = a1->f0x504_32;
            if (v40 != (uint32_t)v24 * 1392 / 100) {
                v41 = ctz32(v39);
                *(uint8_t *)(v29 + v41) = v23;
                a1->f0x504_32 = a1->f0x504_32 + 1;
                v42 = (v28 << 4) | v41;
                v43 = (void *)a1->f0x508_64;
                v44 = a1->f0x500_32 << 4;
                if (v42 == v44) {
                    v45 = v42;
                } else {
                    v45 = v42;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v43 + (uint64_t)(v45 >> 4) * 400 + (v45 & 0xf)))) break;
                        v46 = v45 + 1;
                        if (v44 == v46) {
                            v45 = v44;
                            break;
                        }
                        v45 = v46;
                    }
                }
                v47 = v45 & 0xf;
                v48 = (uint64_t)v43 + (uint64_t)(v45 >> 4) * 400 + v47 * 24;
                *(uint32_u *)(v48 + 16) = v1;
                *(uint32_u *)(v48 + 24) = v1;
                *(uint64_u *)(v48 + 32) = v18;
                return v47 * 3;
            }
            v25 = v40;
        }
        sub_1406cacf0((void *)a1 + 1280, v25 << 1);
        v24 = a1->f0x500_32;
    }
}

void sub_1406cabb0(struct s_1406cabb0_0 *a1)
{
    struct s_1406cabb0_33 *v1;
    struct s_1406cabb0_34 *v2;
    uint64_t v3;
    struct s_1406cabb0_37 *v4;
    uint32_t v5;

    if ((uint8_t)sub_1403e33e0(a1->f0xc_32) == 0) {
        v1 = (struct s_1406cabb0_33 *)sub_144de7c70(a1->f0x4_32);
        if (v1 != NULL) {
            v2 = (struct s_1406cabb0_34 *)sub_144e59150(v1->f0x9c_32);
            if (v2 != NULL) {
                if ((uint8_t)sub_1404c8910(v2->f0x8_64, 1, 1, 0, 0, 0, 0) != 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4656;
                    *(uint32_u *)v3 = 2;
                    v4 = (struct s_1406cabb0_37 *)sub_144dd7540(v1->f0x9c_32);
                    if (v4 != NULL) {
                        v5 = v4->f0x10_32;
                        if ((int8_t)v5 >= 0) {
                            v4->f0x10_32 = v5 | 0x80;
                            if ((v4->f0x28_64 | v4->f0x18_64) != 0) {
                                ((fn_t)v4->f0x30_64)((void *)v4 + 24, 7);
                            }
                        }
                    }
                    sub_14124ce80(v2, 1);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint32_u *)v3 = 21;
                }
            }
        }
    } else {
        sub_14079e670(a1);
    }
    a1->f0x4_32 = a1->f0x4_32 | 0x1ffff;
    a1->f0x1_8 = 1;
    a1->f0xc_32 = 0xffffffff;
    return;
}

void sub_1406cacf0(struct s_1406cacf0_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v16, *v18, *v22;
    uint32_t v2, v3, v11, v12, v13, v14, v15, v20;
    uint64_t v4, v5, v6, v8, v10, v17, v21;
    uint128_t v19;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = v1;
    for (;;) {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b13;
            v10 = (uint64_t)v7 + 16 + v8 * 24;
            v11 = *(uint32_u *)v10;
            v12 = a1->f0x0_32 - 1;
            v13 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = (void *)a1->f0x8_64;
            v17 = (v15 >> 7) & v12;
            for (;;) {
                v18 = v16 + v17 * 400;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 != 0) break;
                v17 = ((uint32_t)v17 + 1) & v12;
            }
            v21 = ctz32(v20);
            *(uint8_t *)(v18 + v21) = (uint8_t)v15 & 0x7f;
            v22 = v18 + v21 * 24;
            *(uint64_u *)(v22 + 32) = *(uint64_u *)(v10 + 16);
            *(uint128_u *)(v22 + 16) = *(uint128_u *)v10;
            *(uint8_t *)v9 = 128;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 400;
        if ((uint64_t)v7 == (uint64_t)v2 * 400 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
