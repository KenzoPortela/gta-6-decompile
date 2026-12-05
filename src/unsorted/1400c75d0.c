#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400c75d0.h"
#include "unsorted/1415a98f0.h"
#include "unsorted/141d27020.h"
#include "unsorted/1425d33f0.h"
#include "unsorted/1425d4270.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f62010.h"
#include "unsorted/1450df4f0.h"

void sub_1400c75d0(struct s_1400c7780_0 *a1, void *a2)
{
    void *v1;

    sub_1400c7780(a1);
    v1 = (void *)a1 + 64;
    memcpy(a2, v1, 0x9740);
    sub_1400c7610(v1); return;
}

void sub_1400c7610(struct s_1400c7610_0 *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4, v6;

    a1->f0x0_8 = 1;
    a1->f0x4_32 = 0x3f800000;
    sub_144f62010((void *)a1 + 2784);
    sub_144f62010((void *)a1 + 4992);
    sub_144f62010((void *)a1 + 7200);
    sub_144f62010((void *)a1 + 9408);
    sub_144f62010((void *)a1 + 0x2d60);
    sub_144f62010((void *)a1 + 0x3600);
    sub_144f62010((void *)a1 + 0x3ea0);
    sub_144f62010((void *)a1 + 0x4740);
    sub_144f62010((void *)a1 + 0x4fe0);
    sub_144f62010((void *)a1 + 0x5880);
    sub_144f62010((void *)a1 + 0x6120);
    sub_144f62010((void *)a1 + 0x69c0);
    sub_144f62010((void *)a1 + 0x7260);
    sub_1450df4f0((void *)a1 + 0x7b00);
    sub_1450df4f0((void *)a1 + 0x8210);
    sub_1450df4f0((void *)a1 + 0x8920);
    sub_1450df4f0((void *)a1 + 0x9030);
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            *(uint64_u *)((void *)a1 + v2 + 76) = 0x3f8000003f800000;
            v2 = v2 + 80;
            if (((uint64_t)v1 << 4) + ((uint64_t)v1 << 6) == v2) break;
        }
    }
    v3 = a1->f0x290_32;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            *(uint64_u *)((void *)a1 + v4 + 728) = 0x3f8000003f800000;
            v4 = v4 + 80;
            if (((uint64_t)v3 << 4) + ((uint64_t)v3 << 6) == v4) break;
        }
    }
    v5 = a1->f0x520_32;
    if (v5 != 0) {
        v6 = 0;
        for (;;) {
            *(uint64_u *)((void *)a1 + v6 + 1372) = 0x3f8000003f800000;
            v6 = v6 + 64;
            if ((uint64_t)v5 << 6 == v6) break;
        }
    }
    return;
}

void sub_1400c7780(struct s_1400c7780_0 *a1)
{
    uint32_t v1, v4, v5, v8, v9, v12, v18, v20, v23, v26, v32, v35;
    void *v2, *v6, *v10, *v14, *v19, *v22, *v25, *v28, *v30, *v33, *v36;
    uint64_t v3, v7, v11, v21, v24, v27, v31, v34, v37, v39;
    int32_t v13;
    int64_t v15, v38;
    struct s_1400c7780_33 *v16;
    uint8_t v17;
    float v29;
    struct s_1400c7780_32 *v40, *v41;
    uint8_t local_b8[56];
    uint8_t local_80[17];

    *(uint8_t *)&local_b8[23] = 0;
    *(uint32_u *)&local_b8[16] = 0;
    *(uint128_t *)local_b8 = 0;
    v1 = a1->f0x4c_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 152;
        v3 = 0;
        v4 = v1;
        for (;;) {
            if (*(uint8_t *)(v2 + 5) == 1) {
                sub_141d27020(local_b8, v2);
                v4 = a1->f0x4c_32;
            }
            v3 = v3 + 1;
            if (v3 >= v4) break;
            v2 = v2 + 80;
        }
    }
    v5 = a1->f0x2d0_32;
    if (v5 != 0) {
        v6 = (void *)a1 + 804;
        v7 = 0;
        v8 = v5;
        for (;;) {
            if (*(uint8_t *)(v6 + 4) == 1) {
                sub_141d27020(local_b8, v6);
                v8 = a1->f0x2d0_32;
            }
            v7 = v7 + 1;
            if (v7 >= v8) break;
            v6 = v6 + 80;
        }
    }
    v9 = a1->f0x560_32;
    if (v9 != 0) {
        v10 = (void *)a1 + 1448;
        v11 = 0;
        v12 = v9;
        for (;;) {
            if (*(uint8_t *)(v10 + 4) == 1) {
                sub_141d27020(local_b8, v10);
                v12 = a1->f0x560_32;
            }
            v11 = v11 + 1;
            if (v11 >= v12) break;
            v10 = v10 + 64;
        }
    }
    v13 = *(uint32_u *)&local_b8[8];
    v14 = *(ptr_u *)local_b8;
    if (v13 > 0) {
        v15 = 0;
        for (;;) {
            v16 = *(ptr_u *)(v14 + (v15 << 3));
            if (v16 != NULL) {
                *(ptr_u *)&local_b8[40] = (void *)a1 + 736;
                *(ptr_u *)&local_b8[48] = (void *)a1 + 80;
                *(ptr_u *)&local_b8[32] = (void *)a1 + 1392;
                v17 = 0;
                for (;;) {
                    v18 = v16->f0x0_32;
                    v19 = (void *)sub_1415a98f0(v18);
                    v20 = a1->f0x4c_32;
                    if (v19 == NULL) {
                        if (v20 != 0) {
                            v21 = 0;
                            do {
                                v22 = (void *)a1 + v21;
                                if (*(uint32_u *)(v22 + 152) == v18) {
                                    *(uint8_t *)(v22 + 157) = 0;
                                }
                                v21 = v21 + 80;
                            } while (((uint64_t)v20 << 4) + ((uint64_t)v20 << 6) != v21);
                        }
                        v23 = a1->f0x2d0_32;
                        if (v23 != 0) {
                            v24 = 0;
                            do {
                                v25 = (void *)a1 + v24;
                                if (*(uint32_u *)(v25 + 804) == v18) {
                                    *(uint8_t *)(v25 + 808) = 0;
                                }
                                v24 = v24 + 80;
                            } while (((uint64_t)v23 << 4) + ((uint64_t)v23 << 6) != v24);
                        }
                        v26 = a1->f0x560_32;
                        if (v26 != 0) {
                            v27 = 0;
                            do {
                                v28 = (void *)a1 + v27;
                                if (*(uint32_u *)(v28 + 1448) == v18) {
                                    *(uint8_t *)(v28 + 1452) = 0;
                                }
                                v27 = v27 + 64;
                            } while ((uint64_t)v26 << 6 != v27);
                        }
                    } else {
                        if (v20 == 0) {
                            v29 = 0.0f;
                        } else {
                            v30 = *(ptr_u *)&local_b8[48];
                            v31 = v20;
                            while (*(uint32_u *)(v30 + 72) != v18) {
                                if (v31 == 1) {
                                    v29 = 0.0f;
                                    goto L_b56;
                                }
                                v30 = v30 + 80;
                                v31 = v31 - 1;
                            }
                            v29 = *(float_u *)(v30 + 52);
                        }
                    L_b56:
                        v32 = a1->f0x2d0_32;
                        if (v32 != 0) {
                            v33 = *(ptr_u *)&local_b8[40];
                            if (v29 == 0.0f) {
                                v34 = v32;
                                while (*(uint32_u *)(v33 + 68) != v18) {
                                    if (v34 == 1) goto L_b63;
                                    v33 = v33 + 80;
                                    v34 = v34 - 1;
                                }
                                v29 = *(float_u *)(v33 + 48);
                            }
                        }
                    L_b63:
                        v35 = a1->f0x560_32;
                        if (v35 != 0) {
                            v36 = *(ptr_u *)&local_b8[32];
                            if (v29 == 0.0f) {
                                v37 = v35;
                                while (*(uint32_u *)(v36 + 56) != v18) {
                                    if (v37 == 1) goto L_b70;
                                    v36 = v36 + 64;
                                    v37 = v37 - 1;
                                }
                                v29 = *(float_u *)(v36 + 36);
                            }
                        }
                    L_b70:
                        sub_1425d4840(a1, v18);
                        *(ptr_u *)local_80 = (void *)&g_146202ac8;
                        *(uint32_u *)&local_80[8] = v18;
                        *(float_u *)&local_80[12] = v29;
                        *(uint8_t *)&local_80[16] = 1;
                        VCALL(v19, 32)(v19, local_80);
                        v17 = 1;
                    }
                    v16 = (struct s_1400c7780_33 *)v16->f0x8_64;
                    if (v16 != NULL) continue;
                    v38 = (int32_t)v15;
                    do {
                        v15 = v38 + 1;
                        if (v15 < (int64_t)(uint64_t)(uint32_t)v13) goto continue_1400c7ad6;
                        if ((v17 & 1) == 0) goto break_b4;
                        sub_1425d3e90(a1);
                        goto break_b4;
                    continue_1400c7ad6:
                        v16 = *(ptr_u *)(v14 + (v38 << 3) + 8);
                        v38 = v15;
                    } while (v16 == NULL);
                }
            }
            v15 = v15 + 1;
            if ((uint32_t)v13 == (uint64_t)v15) break;
        }
    }
break_b4:
    if (v13 != 0) {
        v39 = 0;
        for (;;) {
            v40 = *(ptr_u *)(v14 + (v39 << 3));
            if (v40 != NULL) {
                for (;;) {
                    v41 = (struct s_1400c7780_32 *)v40->f0x8_64;
                    sub_144d9c130(v40);
                    if (v41 == NULL) break;
                    v40 = v41;
                }
            }
            v39 = v39 + 1;
            if (v39 >= (uint32_t)v13) break;
        }
    }
    if (v14 != NULL) {
        sub_144d9c130(v14);
    }
    return;
}
