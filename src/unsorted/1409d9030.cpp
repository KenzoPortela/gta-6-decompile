#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409d9030.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140007210.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003bf10.h"
#include "unsorted/140040480.h"
#include "unsorted/14004c030.h"
#include "unsorted/140054df0.h"
#include "unsorted/140057970.h"
#include "unsorted/14005c700.h"
#include "unsorted/140063cc0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400c02e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400e8a70.h"
#include "unsorted/140107ca0.h"
#include "unsorted/1401292b0.h"
#include "unsorted/14014c640.h"
#include "unsorted/1401648f0.h"
#include "unsorted/1402669c0.h"
#include "unsorted/1402a1be0.h"
#include "unsorted/140301860.h"
#include "unsorted/1403365c0.h"
#include "unsorted/14037c520.h"
#include "unsorted/1403a8410.h"
#include "unsorted/1405df580.h"
#include "unsorted/140604d40.h"
#include "unsorted/140610570.h"
#include "unsorted/140762560.h"
#include "unsorted/1407625d0.h"
#include "unsorted/14086a150.h"
#include "unsorted/14093c440.h"
#include "unsorted/140b29300.h"
#include "unsorted/140c52380.h"
#include "unsorted/140c995b0.h"
#include "unsorted/1414b29a0.h"
#include "unsorted/141b7b630.h"
#include "unsorted/1423d0c70.h"
#include "unsorted/1423d1c50.h"
#include "unsorted/142571370.h"
#include "unsorted/14258b030.h"
#include "unsorted/14258b150.h"
#include "unsorted/14258ca80.h"
#include "unsorted/14258cb10.h"
#include "unsorted/142676030.h"
#include "unsorted/1427627d0.h"
#include "unsorted/143e54800.h"
#include "unsorted/143e54960.h"
#include "unsorted/143e549d0.h"
#include "unsorted/143e549e0.h"
#include "unsorted/143e54a10.h"
#include "unsorted/143e54a50.h"
#include "unsorted/144446b90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9eda0.h"
#include "unsorted/144da2360.h"
#include "unsorted/144daa220.h"
#include "unsorted/144e4f490.h"
#include "unsorted/144e4f4a0.h"
#include "unsorted/144e4f4f0.h"
#include "unsorted/144e685d0.h"
#include "unsorted/144e89be0.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fd5f70.h"
#include "unsorted/144fefc00.h"
#include "unsorted/144fefc30.h"
#include "unsorted/14501e9e0.h"
#include "unsorted/145037ab0.h"
#include "unsorted/1451c92e0.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/145245ac0.h"
#include "unsorted/145247960.h"
#include "unsorted/1452713f0.h"
#include "unsorted/1452bd4f0.h"
#include "unsorted/1452ca210.h"
#include "unsorted/145441b20.h"
#include "unsorted/145441bc0.h"
#include "unsorted/145441be0.h"
#include "unsorted/145441c00.h"
#include "unsorted/145441dc0.h"
#include "unsorted/1454427b0.h"
#include "unsorted/1454bd9c0.h"
#include "unsorted/1454bde90.h"
#include "unsorted/145565f90.h"
#include "unsorted/1455ae050.h"
#include "unsorted/1455ae0a0.h"
#include "unsorted/1455ae730.h"
#include "unsorted/145647140.h"
uint64_t sub_1409da6ea(FD_ANYARGS);

void sub_1409d9030(struct s_1409d9030_0 *a1, struct s_1409d9030_1 *a2)
{
    uint32_t v1, v7;
    uint64_t v2, v4, v5, v6;
    uint8_t v3;

    if (__builtin_expect(!!(a1->f0x16989_8 == 0), 0)) {
        *(v256_u *)&a2->f0x6c_32 = v256(0, 0, 0, 0);
        *(v256_u *)&a2->f0x60_32 = v256(0, 0, 0, 0);
        *(v256_u *)&a2->f0x40_32 = v256(0, 0, 0, 0);
        *(v256_u *)&a2->f0x20_32 = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        return;
    }
    sub_1409d9bb0(a1);
    sub_145441c00();
    v1 = a1->f0x168f0_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        for (;;) {
            if (*(uint8_t *)(((char *)((void *)a1)) + v2 + 0x168f8) != 0) {
                v3 = 0;
                goto L_b3;
            }
            v2 = v2 + 8;
            if ((uint64_t)v1 << 3 == v2) break;
        }
    }
    a1->f0x168f0_32 = v1 + 1;
    sub_1409dad30(((struct s_140054df0_0 *)(((char *)((void *)a1)) + ((uint64_t)v1 << 3) + 0x168f4)), 32, 0);
    a1->f0x16914_8 = 0;
    v3 = 1;
L_b3:
    sub_1409da980(a1);
    if (a1->f0x1670c_32 != 0) {
        v4 = 0;
        v5 = 0;
        do {
            sub_1409d93f0(((struct s_1409d93f0_0 *)(a1)), ((struct s_14258b150_1 *)(a1->f0x16710_64 + v4)));
            v5 = v5 + 1;
            v4 = v4 + 0x2ca8;
        } while (v5 < a1->f0x1670c_32);
    }
    sub_145441dc0(a1);
    sub_1454427b0(a1);
    sub_1409da750(a1->f0x1670c_32, ((struct s_14000bb80_33 *)(a1->f0x16710_64)));
    sub_1409da810(((struct s_1409da810_0 *)(a1)));
    a2->f0x88_32 = 0;
    a2->f0x44_32 = (uint32_t)sub_1409d94a0(a1, 0);
    a2->f0x48_32 = (uint32_t)sub_1409d94a0(a1, 1);
    a2->f0x4c_32 = (uint32_t)sub_1409d94a0(a1, 2);
    a2->f0x50_32 = (uint32_t)sub_1409d94a0(a1, 3);
    a2->f0x54_32 = (uint32_t)sub_1409d94a0(a1, 4);
    a2->f0x58_32 = (uint32_t)sub_1409d94a0(a1, 5);
    a2->f0x5c_32 = (uint32_t)sub_1409d94a0(a1, 6);
    a2->f0x60_32 = (uint32_t)sub_1409d94a0(a1, 7);
    a2->f0x64_32 = (uint32_t)sub_1409d94a0(a1, 8);
    a2->f0x68_32 = (uint32_t)sub_1409d94a0(a1, 9);
    a2->f0x6c_32 = (uint32_t)sub_1409d94a0(a1, 10);
    a2->f0x70_32 = (uint32_t)sub_1409d94a0(a1, 11);
    a2->f0x74_32 = (uint32_t)sub_1409d94a0(a1, 12);
    a2->f0x78_32 = (uint32_t)sub_1409d94a0(a1, 13);
    a2->f0x7c_32 = (uint32_t)sub_1409d94a0(a1, 14);
    a2->f0x80_32 = (uint32_t)sub_1409d94a0(a1, 15);
    a2->f0x84_32 = (uint32_t)sub_1409d94a0(a1, 16);
    sub_1409dcac0();
    a2->f0x0_32 = (uint32_t)sub_1409d9750(a1, 0);
    a2->f0x4_32 = (uint32_t)sub_1409d9750(a1, 1);
    a2->f0x8_32 = (uint32_t)sub_1409d9750(a1, 2);
    a2->f0xc_32 = (uint32_t)sub_1409d9750(a1, 3);
    a2->f0x10_32 = (uint32_t)sub_1409d9750(a1, 4);
    a2->f0x14_32 = (uint32_t)sub_1409d9750(a1, 5);
    a2->f0x18_32 = (uint32_t)sub_1409d9750(a1, 6);
    a2->f0x1c_32 = (uint32_t)sub_1409d9750(a1, 7);
    a2->f0x20_32 = (uint32_t)sub_1409d9750(a1, 8);
    a2->f0x24_32 = (uint32_t)sub_1409d9750(a1, 9);
    a2->f0x28_32 = (uint32_t)sub_1409d9750(a1, 10);
    a2->f0x2c_32 = (uint32_t)sub_1409d9750(a1, 11);
    a2->f0x30_32 = (uint32_t)sub_1409d9750(a1, 12);
    a2->f0x34_32 = (uint32_t)sub_1409d9750(a1, 13);
    a2->f0x38_32 = (uint32_t)sub_1409d9750(a1, 14);
    a2->f0x3c_32 = (uint32_t)sub_1409d9750(a1, 15);
    a2->f0x40_32 = (uint32_t)sub_1409d9750(a1, 16);
    if (a1->f0x16984_8 != 0) {
        v6 = sub_1409db4c0(((struct s_14005d3e0_34 *)(((char *)((void *)a1)) + 0x16960)));
        a2->f0x88_32 = a2->f0x88_32 + (uint32_t)v6;
    }
    sub_1409d9c30();
    sub_1409da6b0(a1);
    sub_145441b20(a1);
    if (v3 != 0) {
        v7 = a1->f0x168f0_32 - 1;
        a1->f0x168f0_32 = v7;
        sub_1409daae0(((struct s_140063cc0_0 *)(((char *)((void *)a1)) + 0x168f4 + ((uint64_t)v7 << 3))));
    }
    sub_1405df660(a1); return;
}

void sub_1409d93f0(struct s_1409d93f0_0 *a1, struct s_14258b150_1 *a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v6;
    int64_t v5;

    v1 = sub_1455ae0a0(0);
    v2 = sub_1455ae0a0(3);
    v3 = sub_1455ae0a0(4);
    v4 = a1->f0x168e8_32;
    a1->f0x168e8_32 = v4 + 1;
    if (v4 <= 502) {
        v5 = v4;
        do {
            sub_14258b150(((struct s_14258b150_0 *)(a1)), a2, v5);
            v6 = a1->f0x168e8_32;
            a1->f0x168e8_32 = v6 + 1;
            v5 = v6;
        } while (v6 < 503);
    }
    if ((uint8_t)v3 != 0) {
        sub_1455ae050(4);
    }
    if ((uint8_t)v2 != 0) {
        sub_1455ae050(3);
    }
    if ((uint8_t)v1 == 0) {
        return;
    }
    sub_1455ae050(0); return;
}

int32_t sub_1409d94a0(struct s_1409d94a0_0 *a1, int32_t a2)
{
    uint32_t v1, v5, v8, v16, v25;
    uint64_t v2, v3, v6, v9, v10, v15, v17, v18, v20, v21, v22, v24, v27, v28;
    struct s_1409d94a0_32 *v4, *v7;
    struct s_1409d94a0_33 *v11, *v12, *v13;
    bool v14;
    struct s_1409d94a0_34 *v19;
    void *v23, *v26;
    uint8_t local_8088[48];
    uint64_t local_8058;
    uint8_t local_8050[8];
    uint8_t local_8048[16384];
    uint8_t local_4048[8];

    __chkstk();
    *(uint64_u *)&local_8088[40] = sub_142576d40(a1);
    if (a2 == 13) {
        if (a1->f0x16818_64 == 0) {
            *(uint32_u *)&local_8088[32] = 0;
            goto L_b10;
        }
        v1 = a1->f0x168f0_32;
        if (v1 == 0) {
            sub_142576ed0(a1);
            return 0;
        }
        v2 = 0;
        while (*(uint8_t *)(((char *)((void *)a1)) + v2 + 0x168f8) == 0) {
            v2 = v2 + 8;
            if ((uint64_t)v1 << 3 == v2) {
                sub_142576ed0(a1);
                return 0;
            }
        }
    }
    if (((uint32_t)a2 & 0xfffffffe) != 14) {
        *(uint32_u *)&local_8088[32] = 0;
    } else {
        *(uint32_u *)&local_8088[32] = (sub_14444bd20() & 0xffffffffffffff00) | 1;
    }
L_b10:
    *(uint64_u *)local_8050 = 2048;
    *(uint64_u *)local_4048 = 2048;
    v3 = (uint64_t)a1 + ((int64_t)a2 << 3) + 0x167b0;
    v4 = ((struct s_1409d94a0_32 *)(*(ptr_u *)v3));
    *(uint64_u *)v3 = 0;
    v5 = *(uint32_u *)&local_8050[4];
    v6 = *(uint32_u *)&local_4048[4];
    while (v4 != NULL) {
        v7 = (struct s_1409d94a0_32 *)v4->f0x80_64;
        v4->f0x80_64 = 0;
        if (v4->f0x90_32 == 0) {
            v8 = v6;
            v9 = (uint64_t)local_4048;
            v6 = (uint32_t)(v6 + 1);
        } else {
            v8 = v5;
            v9 = (uint64_t)local_8050;
            v5 = v5 + 1;
        }
        *(ptr_u *)(v9 + ((uint64_t)v8 << 3) + 8) = v4;
        v4 = v7;
    }
    *(uint32_u *)&local_8050[4] = v5;
    *(uint32_u *)&local_4048[4] = v6;
    if (__builtin_expect(!!((uint32_t)v6 != 0), 1)) {
        v10 = (uint64_t)local_4048;
        do {
            v10 = v10 + 8;
            v11 = ((struct s_1409d94a0_33 *)(*(ptr_u *)v10));
            v11->f0xa0_8 = (uint8_t)sub_14258ca80(a1, ((struct s_1409d94a0_34 *)(v11)));
            v12 = (struct s_1409d94a0_33 *)a1->f0x167a8_64;
            for (;;) {
                v11->f0x80_64 = (uint64_t)v12;
                v13 = (struct s_1409d94a0_33 *)a1->f0x167a8_64;
                v14 = v12 == v13;
                a1->f0x167a8_64 = v14 ? (uint64_t)v11 : (uint64_t)v13;
                if (v12 != v13) {
                    v12 = v14 ? v12 : v13;
                } else {
                    break;
                }
            }
        } while (v10 != (uint64_t)local_8088 + ((uint64_t)(uint32_t)v6 << 3) + 0x4040);
        v5 = *(uint32_u *)&local_8050[4];
    }
    if (v5 != 0) {
        v15 = v5;
        sub_14258cb10(local_8048, local_8048 + (v15 << 3), v15);
        v16 = *(uint32_u *)&local_8050[4];
        if (v16 != 0) {
            v17 = *(uint64_u *)QueryPerformanceCounter;
            *(uint32_u *)&local_8088[36] = a2 - 7;
            v18 = 0;
            do {
                v19 = ((struct s_1409d94a0_34 *)(*(ptr_u *)(local_8088 + v18 + 64)));
                ((fn_t)v17)(&local_8058);
                if ((int64_t)local_8058 <= *(int64_u *)&local_8088[40]) {
                    v20 = sub_14258ca80(a1, v19);
                    v6 = (uint32_t)v6 + 1;
                } else {
                    v21 = a1->f0x168e0_64;
                    if (v21 == 0) {
                        if (*(uint32_u *)&local_8088[36] > 1) {
                            v20 = sub_14258ca80(a1, v19);
                            v6 = (uint32_t)v6 + 1;
                        } else {
                            v20 = (v21 & 0xffffffffffffff00) | 4;
                        }
                    } else {
                        v22 = ((fn_t)v21)(v19->f0x0_32);
                        if ((uint8_t)v22 != 0) {
                            v20 = (v22 & 0xffffffffffffff00) | 4;
                        } else {
                            v20 = sub_14258ca80(a1, v19);
                            v6 = (uint32_t)v6 + 1;
                        }
                    }
                }
                v19->f0xa0_8 = v20;
                v23 = *(ptr_u *)&g_147bc5d90;
                if (v23 == NULL) {
                    __trap("bp");
                }
                v24 = v19->f0x89_8 == 0 ? (uint64_t)v23 + 24 : (uint64_t)v23 + 176;
                v18 = v18 + 8;
                v25 = ((uint64_t)v19 - *(uint64_u *)v24) / *(uint32_u *)(v24 + 8);
                v26 = (void *)(v24 + 144);
                v27 = *(uint64_u *)v26;
                *(uint64_u *)v26 = v27 + 1;
                v19->f0x98_64 = v27;
                v28 = *(uint64_u *)(v24 + 56) + ((uint64_t)(v25 >> 5) << 2);
                *(uint32_u *)v28 = *(uint32_u *)v28 | ((uint32_t)1 << ((uint8_t)v25 & 0x1f));
            } while ((uint64_t)v16 << 3 != v18);
        }
    }
    if (*(uint8_t *)&local_8088[32] != 0) {
        sub_14444bd50();
    }
    sub_142576ed0(a1);
    return v6;
}

int32_t sub_1409d9750(struct s_1409d9750_0 *a1, int32_t a2)
{
    uint64_t v1, v6, v8, v9, v12, v21, v23, v28, v32, v38, v41, v42, v44;
    struct s_1409d9750_32 *v2, *v10, *v14, *v17;
    bool v3, v27, v35;
    uint8_t v4, v16;
    int32_t v5, v11, v13, v19, v20, v22, v30, v36, v39, v43, v45;
    int16_t v7, v15;
    struct s_1409d9750_33 *v18;
    struct s_1409d9750_34 *v24, *v25, *v26;
    struct s_1409d9750_35 *v29, *v33, *v34;
    struct s_1409d9750_36 *v31;
    void *v37, *v40;
    struct s_142577030_0 *v46;
    uint8_t local_a088[36];
    uint32_t local_a064;
    uint8_t local_a058[8];
    uint8_t local_8050[8];
    uint8_t local_4048[8];
    uint8_t local_4040[16384];

    __chkstk();
    sub_142576d40(a1);
    v1 = (uint64_t)a1 + ((int64_t)a2 << 3) + 0x16718;
    v2 = ((struct s_1409d9750_32 *)(*(ptr_u *)v1));
    *(uint64_u *)v1 = 0;
    v3 = v2 == NULL;
    if ((v3 | (a2 != 13)) != 0) {
        v4 = 0;
    } else {
        v5 = a1->f0x168f0_32;
        if (v5 != 0) {
            v6 = 0;
            do {
                if (*(uint8_t *)(((char *)((void *)a1)) + v6 + 0x168f8) != 0) {
                    v4 = 0;
                    goto L_b7;
                }
                v6 = v6 + 8;
            } while ((uint64_t)v5 << 3 != v6);
        }
        a1->f0x16914_8 = 1;
        v4 = 1;
    }
L_b7:
    *(uint64_u *)local_8050 = 2048;
    *(uint64_u *)local_4048 = 2048;
    if (v3) {
        sub_142576ed0(a1);
        return 0;
    }
    v7 = a1->f0x16700_16;
    if (v7 == 0xffff) {
        if (v4 == 0) {
            v8 = 0;
            v9 = 0;
            do {
                v10 = (struct s_1409d9750_32 *)v2->f0x80_64;
                v2->f0x80_64 = 0;
                if (v2->f0xa0_8 != 9) {
                    v11 = v9;
                    v12 = (uint64_t)local_8050;
                    v9 = (uint32_t)(v9 + 1);
                } else {
                    v11 = v8;
                    v12 = (uint64_t)local_4048;
                    v8 = (uint32_t)(v8 + 1);
                }
                *(ptr_u *)(v12 + ((uint64_t)v11 << 3) + 8) = v2;
                v2 = v10;
            } while (v2 != NULL);
        } else {
            v13 = 0;
            do {
                v14 = (struct s_1409d9750_32 *)v2->f0x80_64;
                v2->f0x80_64 = 0;
                v8 = v13 + 1;
                *(ptr_u *)(local_a088 + ((uint64_t)v13 << 3) + 0x6048) = v2;
                v2 = v14;
                v13 = v8;
            } while (v2 != NULL);
            v9 = 0;
        }
        *(uint32_u *)&local_8050[4] = v9;
        *(uint32_u *)&local_4048[4] = v8;
    } else {
        v15 = v7;
        v16 = a2;
        v9 = 0;
        v8 = 0;
        for (;;) {
            v17 = (struct s_1409d9750_32 *)v2->f0x80_64;
            v2->f0x80_64 = 0;
            if (v15 != 0xffff) {
                sub_1400e8f70(((struct s_1400e8c30_0 *)(local_a058)), 0);
                v18 = (struct s_1409d9750_33 *)sub_144e4f490(a1, v2->f0x0_32);
                v16 = a1->f0x16700_16 != (uint16_t)v18->f0x17_8;
                sub_1400e8c30(((struct s_1400e8c30_0 *)(local_a058)));
            } else {
                v16 = 0;
            }
            if (((v2->f0xa0_8 == 9) | v4) != 0 || v16 != 0) {
                v19 = v8 + 1;
                *(uint32_u *)&local_4048[4] = v19;
                v20 = v8;
                v21 = (uint64_t)local_4048;
                v8 = v19;
            } else {
                v22 = v9 + 1;
                *(uint32_u *)&local_8050[4] = v22;
                v20 = v9;
                v21 = (uint64_t)local_8050;
                v9 = v22;
            }
            *(ptr_u *)(v21 + ((uint64_t)v20 << 3) + 8) = v2;
            if (v17 == NULL) break;
            v2 = v17;
            v15 = a1->f0x16700_16;
        }
    }
    if ((uint32_t)v8 != 0) {
        v23 = (uint64_t)local_4040;
        for (;;) {
            v24 = ((struct s_1409d9750_34 *)(*(ptr_u *)v23));
            v25 = ((struct s_1409d9750_34 *)(*(ptr_u *)v1));
            for (;;) {
                v24->f0x80_64 = (uint64_t)v25;
                v26 = ((struct s_1409d9750_34 *)(*(ptr_u *)v1));
                v27 = v25 == v26;
                *(uint64_u *)v1 = v27 ? (uint64_t)v24 : (uint64_t)v26;
                if (v25 != v26) {
                    v25 = v27 ? v25 : v26;
                } else {
                    break;
                }
            }
            if (v23 != (uint64_t)local_a088 + ((uint64_t)(uint32_t)v8 << 3) + 0x6040) {
                v23 = v23 + 8;
            } else {
                break;
            }
        }
        v9 = *(uint32_u *)&local_8050[4];
    }
    if ((uint32_t)v9 == 0) {
        sub_142576ed0(a1);
        return 0;
    }
    *(uint64_u *)local_a058 = 2048;
    v28 = (uint64_t)local_8050;
    do {
        v28 = v28 + 8;
        v29 = ((struct s_1409d9750_35 *)(*(ptr_u *)v28));
        v30 = v29->f0x0_32;
        v31 = (struct s_1409d9750_36 *)sub_144da2430(((void *)(*(uint64_u *)&g_14abcd200)), *(uint16_u *)&g_14abcd208, v30);
        sub_144da2470(v31->f0x8_32, v31->f0xc_32, &local_a064, v30);
        v32 = local_a064;
        VCALL(v31, 7)(v31, v32, &local_a064);
        if (__builtin_expect(!!((uint8_t)sub_144e685d0(v30) == 0), 1)) {
            if (__builtin_expect(!!((uint8_t)VCALL(v31, 22)(v31, v32)   != 0), 0)) {
                v29->f0xa0_8 = 10;
                v33 = (struct s_1409d9750_35 *)a1->f0x167a0_64;
                for (;;) {
                    v29->f0x80_64 = (uint64_t)v33;
                    v34 = (struct s_1409d9750_35 *)a1->f0x167a0_64;
                    v35 = v33 == v34;
                    a1->f0x167a0_64 = v35 ? (uint64_t)v29 : (uint64_t)v34;
                    if (v33 != v34) {
                        v33 = v35 ? v33 : v34;
                    } else {
                        break;
                    }
                }
                v36 = *(uint32_u *)&local_a058[4];
                *(uint32_u *)&local_a058[4] = v36 + 1;
                *(uint32_u *)(local_a088 + ((uint64_t)v36 << 2) + 56) = v30;
                continue;
            }
            v29->f0x8_64 = 0;
        }
        v29->f0xa0_8 = 4;
        v37 = *(ptr_u *)&g_147bc5d90;
        if (v37 == NULL) {
            __trap("bp");
        }
        v38 = v29->f0x89_8 == 0 ? (uint64_t)v37 + 24 : (uint64_t)v37 + 176;
        v39 = ((uint64_t)v29 - *(uint64_u *)v38) / *(uint32_u *)(v38 + 8);
        v40 = (void *)(v38 + 144);
        v41 = *(uint64_u *)v40;
        *(uint64_u *)v40 = v41 + 1;
        v29->f0x98_64 = v41;
        v42 = *(uint64_u *)(v38 + 56) + ((uint64_t)(v39 >> 5) << 2);
        *(uint32_u *)v42 = *(uint32_u *)v42 | ((uint32_t)1 << ((uint8_t)v39 & 0x1f));
        sub_1454bd9c0(((struct s_1400e9520_0 *)(sub_144d9eda0())), v30, 1);
    } while (v28 != (uint64_t)local_a088 + ((uint64_t)(uint32_t)v9 << 3) + 8248);
    v43 = *(uint32_u *)&local_a058[4];
    if (v43 != 0) {
        sub_1400e8f70(((struct s_1400e8c30_0 *)(&local_a064)), 6);
        v44 = 0;
        do {
            v45 = *(uint32_u *)(local_a088 + v44 + 56);
            v46 = (struct s_142577030_0 *)sub_144e4f4a0(a1, v45);
            sub_142577030(v46, 0);
            sub_142577090(v46, 0);
            sub_1454bd9c0(((struct s_1400e9520_0 *)(sub_144d9eda0())), v45, 1);
            v44 = v44 + 4;
        } while ((uint64_t)v43 << 2 != v44);
        sub_1400e8c30(((struct s_1400e8c30_0 *)(&local_a064)));
    }
    sub_142576ed0(a1);
    return *(uint32_u *)&local_8050[4];
}

void sub_1409d9bb0(struct s_1409d9bb0_0 *a1)
{
    uint64_t v1;

    a1->f0x4_8 = 1;
    v1 = sub_1409d9c10(((struct s_140268fb0_1 *)(*(uint64_u *)&g_14764b400)));
    a1->f0x16990_64 = v1;
    a1->f0x16998_64 = v1;
    *(v256_u *)(((char *)((void *)a1)) + 0x169a0) = v_add64x4(v_shuffle64x4(zext256_64(v1), zext256_64(v1), 0, 0, 0, 0), *(v256_u *)&g_14615e6a0);
    a1->f0x169c0_64 = v1 + 0x3a4000;
    return;
}

uint64_t sub_1409d9c10(struct s_1409d9c10_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0xc_8;
    a1->f0xc_8 = v1 == 0 ? 1 : v1;
    if ((uint8_t)-v1 != 0) {
        __trap("bp");
    }
    return a1->f0x0_64;
}

int32_t sub_1409d9c20(void)
{
    return 0;
}

void sub_1409d9c30(void)
{
    uint64_t v1;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14764b3f8;
    if (v1 != 0) {
        ((fn_t)*(uint64_u *)*(uint64_u *)&g_146c5b050)(v1);
    }
    local_10 = (uint64_t)&g_1462e7a70;
    sub_1409d9f90(&local_10);
    sub_1409d9d20();
    sub_1409d9dd0();
    sub_1409d9e60();
    sub_1409da140(&local_10);
    sub_1409da470(&local_10);
    sub_1409d9f00();
    sub_1409da5f0(&local_10);
    sub_1409da540(&local_10);
    sub_140604d50();
    sub_140b29310();
    return;
}

void sub_1409d9cb0(void)
{
    sub_1409d9cc0(); return;
}

void sub_1409d9cc0(void)
{
    uint32_t v1, v2, v4;
    uint64_t v3;
    uint64_t local_10;

    v1 = *(uint32_u *)&g_1477d8d94;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = v2 + *(uint32_u *)(g_1477d8d9c + v3);
        v3 = v3 + 16;
        v2 = v4;
    } while ((uint64_t)v1 << 4 != v3);
    if (__builtin_expect(!!(v4 != 0), 0)) {
        local_10 = (uint64_t)&g_1462e7a70;
        sub_14033a790();
        sub_140336db0(&local_10);
        sub_1451f20f0();
    }
    return;
}

void sub_1409d9d20(void)
{
    uint32_t v1, v4;
    struct s_1409d9d20_32 *v2, *v3;
    void *v5;
    uint64_t v6, v7;

    v1 = *(uint32_u *)&g_14a0244b4;
    if (v1 != 0) {
        v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14a0244b8));
        v3 = v2;
        do {
            v4 = v3->f0x0_32;
            v5 = *(ptr_u *)sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4);
            v6 = v3->f0x8_64;
            v7 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4)));
            VCALL(v5, 2)(v5, v7, v6, v4);
            v3 = ((struct s_140057970_32 *)(((char *)((void *)v3)) + 16));
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    return;
}

void class_14655ce30__vf2(uint64_t a1, void *a2, struct s_143e549e0_0 *a3, uint32_t a4)
{
    sub_143e549e0(a3, a4);
    sub_143e54a10(a3, a4, a2); return;
}

void sub_1409d9dd0(void)
{
    uint32_t v1, v4;
    struct s_1409d9dd0_32 *v2, *v3;
    void *v5;
    uint64_t v6, v7;

    v1 = *(uint32_u *)&g_14a0244b4;
    if (v1 != 0) {
        v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14a0244b8));
        v3 = v2;
        do {
            v4 = v3->f0x0_32;
            v5 = *(ptr_u *)sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4);
            v6 = v3->f0x8_64;
            v7 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4)));
            VCALL(v5, 3)(v5, v7, v6, v4);
            v3 = ((struct s_140057970_32 *)(((char *)((void *)v3)) + 16));
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    return;
}

void class_14655ce30__vf3(uint64_t a1, uint64_t a2, void *a3, uint32_t a4)
{
    sub_143e549d0(a3, a4); return;
}

void sub_1409d9e60(void)
{
    uint32_t v1, v4;
    struct s_1409d9e60_32 *v2, *v3;
    void *v5;
    uint64_t v6, v7;

    v1 = *(uint32_u *)&g_14a0244b4;
    if (v1 != 0) {
        v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14a0244b8));
        v3 = v2;
        do {
            v4 = v3->f0x0_32;
            v5 = *(ptr_u *)sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4);
            v6 = v3->f0x8_64;
            v7 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4)));
            VCALL(v5, 4)(v5, v7, v6, v4);
            v3 = ((struct s_140057970_32 *)(((char *)((void *)v3)) + 16));
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    return;
}

void class_14655ce30__vf4(uint64_t a1, struct s_1409d9ee0_1 *a2, struct s_143e54960_1 *a3, uint32_t a4)
{
    if ((a2->f0x28_8 & 0x20) != 0) {
        sub_143e54960(a2->f0x24_32, a3, a4); return;
    }
    return;
}

void sub_1409d9f00(void)
{
    uint32_t v1, v4;
    struct s_1409d9f00_32 *v2, *v3;
    void *v5;
    uint64_t v6, v7;

    v1 = *(uint32_u *)&g_14a0244b4;
    if (v1 != 0) {
        v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14a0244b8));
        v3 = v2;
        do {
            v4 = v3->f0x0_32;
            v5 = *(ptr_u *)sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4);
            v6 = v3->f0x8_64;
            v7 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4)));
            VCALL(v5, 7)(v5, v7, v6, v4);
            v3 = ((struct s_140057970_32 *)(((char *)((void *)v3)) + 16));
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    return;
}

void class_14655ce30::vf7(struct s_140285ff0_54 *a2, uint64_t a3, uint32_t a4)
{
    sub_1452ca210(this, a2, a4); return;
}

void sub_1409d9f90(void *a1)
{
    uint32_t v1, v4;
    struct s_1409d9f90_32 *v2, *v3;
    void *v5;
    uint64_t v6, v7;

    v1 = *(uint32_u *)&g_14a0244b4;
    if (v1 != 0) {
        v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14a0244b8));
        v3 = v2;
        do {
            v4 = v3->f0x0_32;
            v5 = *(ptr_u *)sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4);
            v6 = v3->f0x8_64;
            v7 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4)));
            VCALL(v5, 1)(v5, v7, v6, v4, a1);
            v3 = ((struct s_140057970_32 *)(((char *)((void *)v3)) + 16));
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    return;
}

void class_14655ce30::vf1(uint64_t a2, struct s_1409da020_2 *a3, uint64_t a4, uint64_t a5)
{
    uint16_t v1;
    uint64_t v2, v5, v7, v9;
    uint32_t v3;
    void *v4, *v6, *v8, *v10;
    uint8_t local_90[15];
    uint8_t local_81[89];

    v1 = a3->f0x1c8_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    if (this->f0xc0_32 < v1) {
        v2 = sub_144d9c140(4, (uint64_t)v1 << 2);
        v3 = this->f0xc4_32;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v4 = (void *)this->f0xc8_64;
            v5 = 0;
            do {
                v6 = (void *)(v2 + v5);
                if (v6 != NULL) {
                    *(uint32_u *)v6 = *(uint32_u *)(((char *)(v4)) + v5);
                }
                v5 = v5 + 4;
            } while ((uint64_t)v3 << 2 != v5);
        }
        v7 = this->f0xc8_64;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            sub_144d9c130(v7);
        }
        this->f0xc8_64 = v2;
        this->f0xc0_32 = v1;
        a4 = (uint32_t)a4;
    }
    v8 = (void *)a5;
    v9 = (uint64_t)local_81 & 0xfffffffffffffff0;
    if (v9 != 0) {
        *(ptr_u *)v9 = this;
        *(ptr_u *)(v9 + 8) = a3;
        *(uint32_u *)(v9 + 16) = a4;
    }
    *(ptr_u *)&local_81[65] = (void *)sub_143e54a50;
    *(ptr_u *)&local_81[73] = (void *)sub_141b7b630;
    *(ptr_u *)&local_81[81] = (void *)sub_140004380;
    v10 = *(ptr_u *)v8;
    VTCALL(v10, 1)(v8, local_90, v10, sub_141b7b630);
    return;
}

void sub_1409da140(void *a1)
{
    uint32_t v1, v4;
    struct s_1409da140_32 *v2, *v3;
    void *v5;
    uint64_t v6, v7;

    v1 = *(uint32_u *)&g_14a0244b4;
    if (v1 != 0) {
        v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14a0244b8));
        v3 = v2;
        do {
            v4 = v3->f0x0_32;
            v5 = *(ptr_u *)sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4);
            v6 = v3->f0x8_64;
            v7 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4)));
            VCALL(v5, 5)(v5, v7, v6, v4, a1);
            v3 = ((struct s_140057970_32 *)(((char *)((void *)v3)) + 16));
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    return;
}

void class_14655ce30::vf5(struct s_1409da1d0_1 *a2, struct s_1409da1d0_2 *a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1, v6, v7, v17, v24, v25, v26, v27;
    uint16_t v2, v3, v5, v15, v16;
    void *v4, *v11, *v14, *v18, *v21, *v28;
    uint64_t v8, v9, v10, v12, v13, v19, v20, v22, v23;
    uint64_t local_78;
    uint8_t local_70[24];
    uint8_t local_58[12];
    uint8_t local_48[8];

    v1 = a2->f0x28_32 & 0x2ada0;
    local_78 = a5;
    if (v1 != 0) {
        this->f0x20_64 = (uint64_t)a3;
    }
    *(uint64_u *)local_70 = 0;
    *(uint32_u *)&local_70[8] = 0;
    if (((uint32_t)a2->f0x26_16 & 0x7f8) == 0) {
        v2 = 0;
        v3 = 0;
        v4 = NULL;
    } else {
        v5 = a3->f0xd8_16;
        v6 = (uint64_t)v5 + 31;
        *(uint16_u *)&local_70[10] = v5;
        v7 = v6 >> 5;
        *(uint16_u *)&local_70[8] = (uint16_t)(v6 >> 5);
        if (__builtin_expect(!!(v5 == 0), 0)) {
            *(uint64_u *)local_58 = 0;
            *(uint32_u *)&local_58[8] = 0;
            v4 = NULL;
        } else {
            v8 = v7 << 2;
            v4 = (void *)sub_144f97130(v8);
            *(ptr_u *)local_70 = v4;
            memset(v4, 0, v8);
            *(uint16_u *)&local_58[8] = v5;
            *(uint16_u *)&local_58[10] = v5;
            v9 = (uint32_t)v5 << 3;
            v10 = sub_144d9c140(8, v9);
            *(uint64_u *)local_58 = v10;
            v11 = (void *)a3->f0xd0_64;
            v12 = 0;
            do {
                *(uint64_u *)(v10 + v12) = *(uint64_u *)(((char *)(v11)) + v12);
                v12 = v12 + 8;
            } while (v9 != v12);
        }
        sub_1427627d0(v4, ((struct s_141122990_36 *)(local_58)));
        v2 = v5;
        v3 = v7;
    }
    sub_140c995b0(local_48, a4);
    if ((uint8_t)sub_1423d0d60() == 0) {
        v13 = local_78;
        v14 = v4;
    } else {
        v15 = a3->f0x150_16;
        v16 = a3->f0x160_16;
        v17 = a3->f0xd8_16 + (uint32_t)v15 + v16;
        if (v15 != 0) {
            v18 = (void *)a3->f0x148_64;
            v19 = 0;
            do {
                v20 = v19 + 368;
                v17 = v17 + *(uint16_u *)(((char *)(v18)) + v19 + 152);
                v19 = v20;
            } while ((uint64_t)v15 * 368 != v19);
        }
        if (v16 != 0) {
            v21 = (void *)a3->f0x158_64;
            v22 = 0;
            do {
                v23 = v22 + 416;
                v17 = v17 + *(uint16_u *)(((char *)(v21)) + v22 + 384);
                v22 = v23;
            } while ((uint64_t)v16 * 416 != v22);
        }
        if (__builtin_expect(!!(v2 >= (uint16_t)v17), 1)) {
            v13 = local_78;
            v14 = v4;
        } else {
            v24 = v3;
            v25 = (uint32_t)(uint16_t)v17 + 31;
            v26 = v25 >> 5;
            if (__builtin_expect(!!(v26 <= v24), 0)) {
                v13 = local_78;
                v14 = v4;
            } else {
                v14 = (void *)sub_144f97130(v26 << 2);
                if (v3 != 0) {
                    *(ptr_u *)&local_70[16] = v14;
                    memcpy(v14, v4, v24 << 2);
                    if (v4 != NULL) {
                        sub_144d9c130(((uint64_t)(v4)));
                    }
                    v14 = *(ptr_u *)&local_70[16];
                }
                v27 = v26 - v3;
                v28 = ((char *)(v14)) + ((uint64_t)v3 << 2);
                if (v27 != 1) {
                    memset(v28, 0, (int64_t)(int32_t)(v27 << 2));
                } else {
                    *(uint32_u *)v28 = 0;
                }
                v13 = local_78;
                *(uint16_u *)&local_70[8] = (uint16_t)(v25 >> 5);
                *(ptr_u *)local_70 = v14;
            }
            *(uint16_u *)&local_70[10] = v17;
        }
    }
    sub_1423d1c50(this, a3, a4, ((uint64_t)(local_70)), v13);
    if (v14 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v14))); return;
}

void sub_1409da470(void *a1)
{
    uint32_t v1, v4;
    struct s_1409da470_32 *v2, *v3;
    void *v5;
    uint64_t v6, v7;

    v1 = *(uint32_u *)&g_14a0244b4;
    if (v1 != 0) {
        v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14a0244b8));
        v3 = v2;
        do {
            v4 = v3->f0x0_32;
            v5 = *(ptr_u *)sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4);
            v6 = v3->f0x8_64;
            v7 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4)));
            VCALL(v5, 6)(v5, v7, v6, v4, a1);
            v3 = ((struct s_140057970_32 *)(((char *)((void *)v3)) + 16));
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    return;
}

void class_14655ce30::vf6(struct s_1407625d0_1 *a2, struct s_1423d0c70_2 *a3, uint32_t a4)
{
    sub_1423d1a90(this, a3, sub_140762560(((void *)(a2->f0x10_64)), (uint8_t)a2->f0x20_32), a4); return;
}

void sub_1409da540(void *a1)
{
    uint32_t v1, v4;
    struct s_1409da540_32 *v2, *v3;
    void *v5;
    uint64_t v6, v7;

    v1 = *(uint32_u *)&g_14a0244b4;
    if (v1 != 0) {
        v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14a0244b8));
        v3 = v2;
        do {
            v4 = v3->f0x0_32;
            v5 = *(ptr_u *)sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4);
            v6 = v3->f0x8_64;
            v7 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4)));
            VCALL(v5, 9)(v5, v7, v6, v4, a1);
            v3 = ((struct s_140057970_32 *)(((char *)((void *)v3)) + 16));
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    return;
}

void class_14655ce30::vf9(uint64_t a2, struct s_1401648f0_34 *a3, uint64_t a4, uint64_t a5)
{
    sub_143e54800(((void *)(this->f0x8_64)), this->f0x10_32, a3->f0x84_8 & 1, ((void *)(a5))); return;
}

void sub_1409da5f0(void *a1)
{
    uint32_t v1, v4;
    struct s_1409da5f0_32 *v2, *v3;
    void *v5;
    uint64_t v6, v7;

    v1 = *(uint32_u *)&g_14a0244b4;
    if (v1 != 0) {
        v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14a0244b8));
        v3 = v2;
        do {
            v4 = v3->f0x0_32;
            v5 = *(ptr_u *)sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4);
            v6 = v3->f0x8_64;
            v7 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4)));
            VCALL(v5, 8)(v5, v7, v6, v4, a1, &g_14a0244d8);
            v3 = ((struct s_140057970_32 *)(((char *)((void *)v3)) + 16));
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    return;
}

void class_14655ce30::vf8(struct s_140040480_32 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    sub_1403a8410(this, (uint8_t)((a2->f0x24_32 >> 16) & 1), a5, a6); return;
}

void sub_1409da6b0(struct s_1409da6b0_0 *a1)
{
    struct s_1409da6b0_32 *v1, *v2;
    void *v3, *v6;
    uint64_t v4, v7, v8;
    uint32_t v5;

    v1 = (struct s_1409da6b0_32 *)a1->f0x167a0_64;
    a1->f0x167a0_64 = 0;
    if (v1 == NULL) {
        return;
    }
    for (;;) {
        v2 = (struct s_1409da6b0_32 *)v1->f0x80_64;
        v1->f0x80_64 = 0;
        v1->f0xa0_8 = 3;
        v3 = *(ptr_u *)&g_147bc5d90;
        if (v3 == NULL) break;
        v4 = v1->f0x89_8 == 0 ? (uint64_t)v3 + 24 : (uint64_t)v3 + 176;
        v5 = ((uint64_t)v1 - *(uint64_u *)v4) / *(uint32_u *)(v4 + 8);
        v6 = (void *)(v4 + 144);
        v7 = *(uint64_u *)v6;
        *(uint64_u *)v6 = v7 + 1;
        v1->f0x98_64 = v7;
        v8 = *(uint64_u *)(v4 + 56) + ((uint64_t)(v5 >> 5) << 2);
        *(uint32_u *)v8 = *(uint32_u *)v8 | ((uint32_t)1 << ((uint8_t)v5 & 0x1f));
        if (v2 == NULL) {
            return;
        }
        v1 = v2;
    }
    __trap("bp");
}

void sub_1409da740(void)
{
    sub_1409da6ea(); return;
}

void sub_1409da750(uint32_t a1, struct s_1409da750_1 *a2)
{
    struct s_1409da750_1 *v1;
    uint32_t v2, v5;
    void *v3;
    uint64_t v4;
    struct s_1409da750_32 *v6;
    uint32_t local_44;

    if (a1 == 0) {
        return;
    }
    v1 = a2;
    do {
        v2 = v1->f0x24_32;
        if (v2 == 0) goto continue_b5;
        v3 = (void *)v1->f0x28_64;
        v4 = 0;
        do {
            v5 = *(uint32_u *)(((char *)(v3)) + v4);
            v6 = (struct s_1409da750_32 *)sub_144da2430(((void *)(*(uint64_u *)&g_14abcd200)), *(uint16_u *)&g_14abcd208, v5);
            sub_144da2470(v6->f0x8_32, v6->f0xc_32, &local_44, v5);
            VCALL(v6, 12)(v6, local_44, &local_44);
            v4 = v4 + 4;
        } while ((uint64_t)v2 << 2 != v4);
    continue_b5:
        v1->f0x24_32 = 0;
        v1 = ((struct s_14000bb80_33 *)(((char *)((void *)v1)) + 0x2ca8));
    } while ((uint64_t)v1 != (uint64_t)a1 * 0x2ca8 + (uint64_t)a2);
    return;
}

void class_146505270__vf12(uint64_t a1, uint32_t a2)
{
    sub_144e89be0(a2); return;
}

void sub_1409da810(struct s_1409da810_0 *a1)
{
    struct s_1409da810_32 *v1;
    struct s_1409da810_33 *v2, *v3, *v7, *v8;
    uint32_t v4, v5;
    uint64_t v6;
    bool v9;
    uint32_t local_5c;
    uint8_t local_58[24];

    v1 = ((struct s_140003fc0_36 *)(*(ptr_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)*(uint32_u *)&g_14ab5d128 << 3))));
    v2 = (struct s_1409da810_33 *)a1->f0x16848_64;
    a1->f0x16848_64 = 0;
    if (v2 == NULL) {
        return;
    }
    do {
        v3 = (struct s_1409da810_33 *)v2->f0x80_64;
        v2->f0x80_64 = 0;
        sub_145441bc0(((struct s_140117740_0 *)(local_58)), ((char *)((void *)v2)) + 8, 0);
        sub_144da2470(v1->f0x8_32, v1->f0xc_32, &local_5c, v2->f0x0_32);
        VCALL(v1, 3)(v1, local_5c, local_58);
        v4 = v2->f0x0_32;
        v2->f0xa0_8 = 8;
        v5 = v4 & 0xfffffff;
        v6 = (uint64_t)a1 + 32 + (uint64_t)(v5 == 0xfffffff ? 189 : v5 - (uint32_t)(((uint64_t)v5 * 0x104949cd) >> 37) * 503) * 160 + 152;
        v7 = ((struct s_1409da810_33 *)(*(ptr_u *)v6));
        for (;;) {
            v2->f0x80_64 = (uint64_t)v7;
            v8 = ((struct s_1409da810_33 *)(*(ptr_u *)v6));
            v9 = v7 == v8;
            *(uint64_u *)v6 = v9 ? (uint64_t)v2 : (uint64_t)v8;
            if (v7 != v8) {
                v7 = v9 ? v7 : v8;
            } else {
                break;
            }
        }
        v2 = v3;
    } while (v2 != NULL);
    return;
}

__regs_t sub_1409da910(uint64_t a1, uint32_t a2)
{
    uint64_t rsi;
    uint64_t rdi;
    uint128_t xmm0;
    uint32_t v1, v2;
    struct s_1409da910_32 *v3;
    uint8_t v4, v5;
    uint64_t v6;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    class_146505270__vf3(((uint64_t)((struct class_146505270 *)__noarg)), a2);
    v1 = a2 & 0x3fffff;
    v2 = v1 != 0x3fffff ? v1 : 0xffffffff;
    v3 = (struct s_1409da910_32 *)sub_1451c92e0(v2);
    v4 = v3->f0x84_8;
    if ((v4 & 0x40) == 0) {
        v5 = (v4 & 7) - 1;
        if (__builtin_expect(!!(v5 <= 2), 1)) {
            v6 = *(uint64_u *)(v3->f0x0_64 + *(uint64_u *)(g_146505758 + ((uint64_t)v5 << 3)));
            __indirect_jump(v6,   v3,   v3,   v2,   v6);
        }
    }
    return __regs(  (uint64_t)v3,   xmm0);
}

uint64_t sub_1409da980(struct s_1409da980_0 *a1)
{
    uint64_t v1, v5, v9, v10;
    uint16_t v2;
    uint32_t v3, v4;
    void *v6, *v11, *v12, *v13;
    uint128_t v7, v8;
    uint8_t local_24[12];

    sub_1400e8f70(((struct s_1400e8c30_0 *)(local_24)), 1);
    a1->f0x10_32 = 1;
    sub_1400e8c30(((struct s_1400e8c30_0 *)(local_24)));
    a1->f0x16700_16 = 0xffff;
    if (__builtin_expect(!!((uint32_t)sub_1409daac0() == 1), 0)) {
        v1 = sub_1409daad0();
        a1->f0x16700_16 = v1;
    } else if (*(uint8_t *)&g_14ab731e0 == 0 && *(uint8_t *)&g_1498d26d0 == 0) {
        v2 = a1->f0x16702_16;
        a1->f0x16700_16 = v2;
    }
    a1->f0x18_32 = a1->f0x14_32;
    a1->f0x168e8_32 = 0;
    v3 = a1->f0x16918_32;
    a1->f0x16918_32 = 0;
    a1->f0x16988_8 = 0;
    v4 = a1->f0x1670c_32;
    if (v4 == 0) {
        return v3;
    }
    v5 = (uint64_t)v4 << 2;
    v6 = (void *)a1->f0x16710_64;
    v7 = 0x20000 / (uint128_t)(v5 + ((uint64_t)v4 << 3));
    if ((uint128_t)(uint64_t)v7 != v7) __trap("de");
    v8 = 0x4000 / (uint128_t)v5;
    if ((uint128_t)(uint64_t)v8 != v8) __trap("de");
    v9 = 0;
    v10 = 0;
    do {
        v11 = ((char *)(v6)) + v9;
        v12 = ((char *)(v11)) + 24;
        if (*(uint64_u *)v12 == 0) {
            *(uint64_u *)v12 = (uint64_t)((uint32_t)v10 * (uint32_t)v7) * 12 + a1->f0x169a8_64;
        }
        *(uint32_u *)(((char *)(v11)) + 16) = v7;
        v13 = ((char *)(v11)) + 40;
        if (*(uint64_u *)v13 == 0) {
            *(uint64_u *)v13 = ((uint64_t)((uint32_t)v10 * (uint32_t)v8) << 2) + a1->f0x169b8_64;
        }
        *(uint32_u *)(((char *)(v11)) + 32) = v8;
        v9 = v9 + 0x2ca8;
        v10 = v10 + 1;
    } while ((uint64_t)v4 * 0x2ca8 != v9);
    return v8;
}

int8_t sub_1409daac0(void)
{
    return *(uint8_t *)&g_14ab731e4;
}

int16_t sub_1409daad0(void)
{
    return *(uint16_u *)&g_146dd7c4c;
}

uint64_t sub_1409daae0(struct s_1409daae0_0 *a1)
{
    int32_t v1, v3, v6, v7, v9, v10, v11, v12, v14, v15, v16, v17, v19, v23, v26, v27, v30, v31, v35;
    uint64_t v2, v5, v25, v28, v32, v33;
    bool v4, v8, v13;
    void *v18, *v22, *v24, *v29, *v34;
    uint8_t v20, v21;

    v1 = ~a1->f0x0_32;
    v2 = *(uint32_u *)&g_147649a88;
    for (;;) {
        v3 = *(uint32_u *)&g_147649a88;
        v4 = (uint32_t)v2 == v3;
        *(uint32_u *)&g_147649a88 = v4 ? (uint32_t)v2 & v1 : v3;
        v5 = v4 ? v2 : (uint64_t)v3;
        if ((uint32_t)v2 != v3) {
            v2 = v5;
        } else {
            break;
        }
    }
    if (a1->f0x4_8 != 1) {
        return v5;
    }
    if (a1->f0x5_8 != 0) {
        return v5;
    }
    sub_144daa220(((void *)(*(uint64_u *)&g_147649a50)), 4);
    if (__builtin_expect(!!((uint32_t)v5 == (a1->f0x0_32 | 0x80000000)), 0)) {
        SetEvent(((void *)(*(uint64_u *)&g_1468af580)));
    }
    v6 = (uint32_t)sub_145037ab0();
    v7 = *(uint32_u *)&g_147649aa0;
    v8 = v7 == 0;
    *(uint32_u *)&g_147649aa0 = v8 ? 1 : v7;
    v5 = v8 ? 0 : (uint64_t)v7;
    v9 = v6 + 1;
    if ((uint32_t)v5 == 1) {
        v10 = 8;
        for (;;) {
            v11 = 0;
            for (;;) {
                if (v11 >= v10) break;
                v11 = v11 + 1;
            }
            v12 = *(uint32_u *)&g_147649aa0;
            v13 = v12 == 0;
            *(uint32_u *)&g_147649aa0 = v13 ? 1 : v12;
            v5 = v13 ? 0 : (uint64_t)v12;
            if ((uint32_t)v5 != 1) break;
            v10 = shl32(v10, (uint8_t)(v10 < 1024));
        }
    }
    if (v6 == -1) {
        *(uint32_u *)&g_147649aa0 = 0;
        return v5;
    }
    v14 = *(uint32_u *)&g_147649a98;
    if (v14 == 0) {
        *(uint32_u *)&g_147649aa0 = 0;
        return v5;
    }
    v5 = *(uint64_u *)&g_147649a90;
    v15 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
    v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
    v17 = (v16 >> 16) ^ v16;
    v18 = (void *)(v5 + ((uint64_t)((v14 - 1) & v17) << 2));
    v19 = *(uint32_u *)v18;
    v20 = v19 == 0;
    v21 = v20;
    if (__builtin_expect(!!(((v19 == v9) | v20) == 0), 0)) {
        for (;;) {
            v22 = ((char *)(v18)) + 4;
            v18 = (void *)((uint64_t)v22 == v5 + ((uint64_t)v14 << 2) ? v5 : (uint64_t)v22);
            v23 = *(uint32_u *)v18;
            v21 = v23 == 0;
            if (((v23 != 0) & (v23 != v9)) == 0) break;
        }
    }
    if (v21 != 0) {
        *(uint32_u *)&g_147649aa0 = 0;
        return v5;
    }
    v24 = ((char *)(v18)) + 4;
    v25 = (uint64_t)v24 == v5 + ((uint64_t)v14 << 2) ? v5 : (uint64_t)v24;
    v26 = *(uint32_u *)v25;
    if (__builtin_expect(!!(v26 != 0), 0)) {
        v27 = v26;
        v28 = v14;
        v29 = (void *)v5;
        for (;;) {
            v30 = ((v27 >> 16) ^ v27) * 0x85ebca6b;
            v31 = ((v30 >> 13) ^ v30) * 0xc2b2ae35;
            v32 = v5 + ((uint64_t)((uint32_t)(v28 - 1) & ((v31 >> 16) ^ v31)) << 2);
            v33 = (uint32_t)v28;
            if ((uint64_t)v18 + ((v32 < (uint64_t)v18 ? v33 : 0) << 2) - v32 < v25 + ((v32 < v25 ? v33 : 0) << 2) - v32) {
                *(uint32_u *)v18 = v27;
                v33 = *(uint32_u *)&g_147649a98;
                v29 = *(ptr_u *)&g_147649a90;
                v28 = v33;
                v18 = (void *)v25;
            }
            v34 = (void *)(v25 + 4);
            v25 = (uint64_t)v34 == (uint64_t)v29 + (v33 << 2) ? (uint64_t)v29 : (uint64_t)v34;
            v35 = *(uint32_u *)v25;
            if (v35 == 0) break;
            v27 = v35;
        }
    }
    *(uint32_u *)v18 = 0;
    *(uint32_u *)&g_147649a9c = *(uint32_u *)&g_147649a9c - 1;
    *(uint32_u *)&g_147649aa0 = 0;
    return v5;
}

struct s_1409dad30_0 *sub_1409dad30(struct s_1409dad30_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v3, v4, v6, v7, v9, v10, v11, v13, v17, v20, v24, v26, v27;
    bool v2, v5, v25, v28;
    uint64_t v8;
    void *v12, *v16, *v19, *v21, *v22, *v23;
    uint8_t v14, v15, v18;
    uint32_t local_30;
    uint32_t local_24;

    a1->f0x0_32 = a2;
    a1->f0x4_16 = 0;
    *(uint32_u *)&g_147649a88 = *(uint32_u *)&g_147649a88 | a2;
    local_24 = (uint32_t)sub_145037ab0() + 1;
    v1 = *(uint32_u *)&g_147649aa0;
    v2 = v1 == 0;
    *(uint32_u *)&g_147649aa0 = v2 ? 1 : v1;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        for (;;) {
            local_30 = 0;
            for (;;) {
                if (local_30 >= v3) break;
                local_30 = local_30 + 1;
            }
            v4 = *(uint32_u *)&g_147649aa0;
            v5 = v4 == 0;
            *(uint32_u *)&g_147649aa0 = v5 ? 1 : v4;
            if ((uint32_t)(v5 ? 0 : (uint64_t)v4) != 1) break;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
        }
    }
    v6 = *(uint32_u *)&g_147649a98;
    if (v6 != 0) {
        v7 = local_24;
        if (v7 != 0) {
            v8 = *(uint64_u *)&g_147649a90;
            v9 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
            v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
            v11 = (v10 >> 16) ^ v10;
            v12 = (void *)(v8 + ((uint64_t)((v6 - 1) & v11) << 2));
            v13 = *(uint32_u *)v12;
            v14 = v13 == 0;
            v15 = v14;
            if (__builtin_expect(!!(((v13 == v7) | v14) == 0), 0)) {
                for (;;) {
                    v16 = ((char *)(v12)) + 4;
                    v12 = (void *)((uint64_t)v16 == v8 + ((uint64_t)v6 << 2) ? v8 : (uint64_t)v16);
                    v17 = *(uint32_u *)v12;
                    v15 = v17 == 0;
                    if (((v17 != 0) & (v17 != v7)) == 0) break;
                }
            }
            if (__builtin_expect(!!(v15 == 0), 0)) {
                a1->f0x5_8 = 1;
                *(uint32_u *)&g_147649aa0 = 0;
                return a1;
            }
        }
    }
    *(uint32_u *)&g_147649aa0 = 0;
    v18 = 1;
    v19 = *(ptr_u *)&g_147649a50;
    if (v19 == NULL) {
        v20 = 0;
    } else if ((uint8_t)sub_145441be0(v19) == 0) {
        v20 = 0;
    } else {
        v21 = *(ptr_u *)&g_147649a50;
        if (v21 == NULL) {
            v20 = 1;
        } else if ((uint8_t)sub_145441be0(v21) == 0) {
            v20 = 1;
        } else {
            v22 = *(ptr_u *)&g_147649a50;
            if (v22 == NULL) {
                v20 = 2;
            } else if ((uint8_t)sub_145441be0(v22) == 0) {
                v20 = 2;
            } else {
                v23 = *(ptr_u *)&g_147649a50;
                if (v23 == NULL) {
                    v20 = 3;
                } else {
                    if ((uint8_t)sub_145441be0(v23) != 0) {
                        a1->f0x4_8 = 1;
                        goto L_b14;
                    }
                    v20 = 3;
                }
            }
        }
        v18 = 0;
    }
    a1->f0x4_8 = 0;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        sub_142576d30();
        sub_1402a1be0(*(uint64_u *)&g_147649a50, 4 - v20);
        a1->f0x4_8 = 1;
    } else {
        if (__builtin_expect(!!(v18 != 0), 1)) {
            return a1;
        }
        sub_144daa220(((void *)(*(uint64_u *)&g_147649a50)), v20);
        if (__builtin_expect(!!((a1->f0x4_8 & 1) == 0), 1)) {
            return a1;
        }
    }
L_b14:
    v24 = *(uint32_u *)&g_147649aa0;
    v25 = v24 == 0;
    *(uint32_u *)&g_147649aa0 = v25 ? 1 : v24;
    if ((uint32_t)(v25 ? 0 : (uint64_t)v24) == 1) {
        v26 = 8;
        for (;;) {
            local_30 = 0;
            for (;;) {
                if (local_30 >= v26) break;
                local_30 = local_30 + 1;
            }
            v27 = *(uint32_u *)&g_147649aa0;
            v28 = v27 == 0;
            *(uint32_u *)&g_147649aa0 = v28 ? 1 : v27;
            if ((uint32_t)(v28 ? 0 : (uint64_t)v27) != 1) break;
            v26 = shl32(v26, (uint8_t)(v26 < 1024));
        }
    }
    sub_1452bd4f0(((struct s_14054e3b0_0 *)(&g_147649a90)), &local_24, &local_30);
    *(uint32_u *)&g_147649aa0 = 0;
    return a1;
}

void sub_1409dafb0(struct s_1409dafb0_0 *a1, struct s_1409dafb0_1 *a2)
{
    uint32_t v1, v4, v8, v18, v19, v20, v21, v22, v24, v28, v34, v37, v38, v39, v46, v47, v49, v52, v55,
        v59, v61, v62;
    struct s_1409dafb0_32 *v2, *v3;
    void *v5, *v7, *v9, *v12, *v13, *v14, *v25, *v27, *v29, *v30, *v31, *v36, *v40, *v53, *v56, *v60;
    uint64_t v6, v10, v15, v23, v26, v35, v41, v42, v43, v44, v54, v57;
    uint16_t v11, v16, v17, v45;
    int16_t v32;
    struct s_1409dafb0_36 *v33;
    struct s_1409dafb0_33 *v48;
    struct s_1409dafb0_34 *v50, *v51;
    struct s_1409dafb0_35 *v58;
    uint8_t local_76;
    uint8_t local_75;
    uint8_t local_74[28];
    uint8_t local_58[17];

    v1 = a2->f0x8_32;
    *(ptr_u *)&local_74[12] = a2;
    if (v1 != 0) {
        v2 = ((struct s_140003fc0_0 *)(*(ptr_u *)*(uint64_u *)&local_74[12]));
        v3 = v2;
        do {
            v4 = v3->f0x0_32;
            v5 = (void *)v3->f0x8_64;
            if (v4 == 0) {
                v6 = 0;
            } else {
                v7 = v5;
                v6 = 0;
                while ((~*(uint32_u *)v7 & 0xfffffff) == 0) {
                    v6 = v6 + 1;
                    if (v4 == v6) goto L_b24;
                    v7 = ((char *)(v7)) + 16;
                }
            }
            if ((uint32_t)v6 != v4) {
                v8 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v6 << 4));
                for (;;) {
                    *(uint32_u *)local_74 = v8;
                    sub_1455ae730(((struct s_1455ae730_0 *)(((char *)((void *)a1)) + 0x16838)), ((struct s_1455ae730_1 *)(local_58)), local_74);
                    v9 = *(ptr_u *)local_58;
                    v10 = *(uint32_u *)&local_58[12];
                    if (*(uint8_t *)&local_58[16] == 0) {
                        v11 = *(uint16_u *)(((char *)(v9)) + (v10 << 4) + 12);
                    } else {
                        v12 = ((char *)(v9)) + (v10 << 4);
                        *(uint16_u *)(((char *)(v12)) + 4) = 0xffff;
                        *(uint32_u *)(((char *)(v12)) + 8) = 0xfffffff;
                        *(uint16_u *)(((char *)(v12)) + 12) = 0;
                        v11 = 0;
                    }
                    v13 = ((char *)(v9)) + (v10 << 4);
                    v14 = ((char *)(v13)) + 4;
                    v15 = ((uint64_t)(uint32_t)v6 << 4) + (uint64_t)v5;
                    *(uint16_u *)(((char *)(v13)) + 12) = v11 + *(uint16_u *)(v15 + 12);
                    v16 = *(uint16_u *)(v15 + 4);
                    if (v16 != 0xffff) {
                        if (*(uint16_u *)v14 == 0xffff) {
                            *(uint16_u *)v14 = v16;
                        } else {
                            v17 = a1->f0x16700_16;
                            if (v17 != 0xffff && v16 == v17) {
                                *(uint16_u *)v14 = v16;
                            }
                        }
                    }
                    v18 = *(uint32_u *)(v15 + 8);
                    if ((~v18 & 0xfffffff) != 0) {
                        *(uint32_u *)(((char *)(v13)) + 8) = v18;
                    }
                    for (;;) {
                        v19 = (uint32_t)v6 + 1;
                        if (__builtin_expect(!!(v19 >= v4), 1)) {
                            if (v19 == v4) {
                                v5 = (void *)v3->f0x8_64;
                                goto L_b24;
                            }
                            v6 = v19;
                        } else {
                            v20 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v19 << 4));
                            if ((~v20 & 0xfffffff) != 0) break;
                            v6 = v19;
                        }
                    }
                    v8 = v20;
                    v6 = v19;
                }
            }
        L_b24:
            v21 = v3->f0x4_32;
            for (; v21 != 0; v5 = ((void *)((uint64_t)v5 + 16))) {
                if ((~*(uint32_u *)v5 & 0xfffffff) != 0) {
                    *(uint32_u *)v5 = 0xfffffff;
                    v22 = v3->f0x4_32 - 1;
                    v3->f0x4_32 = v22;
                    v21 = v22;
                }
            }
            v3 = ((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 0x2ca8));
        } while ((uint64_t)v3 != (uint64_t)v1 * 0x2ca8 + (uint64_t)v2);
    }
    local_75 = (uint8_t)sub_1455ae0a0(0);
    v23 = sub_1455ae0a0(4);
    v24 = a1->f0x16838_32;
    v25 = (void *)a1->f0x16840_64;
    local_76 = v23;
    if (v24 == 0) {
        v26 = 0;
    } else {
        v27 = v25;
        v26 = 0;
        while ((~*(uint32_u *)v27 & 0xfffffff) == 0) {
            v26 = v26 + 1;
            if (v24 == v26) goto L_b36;
            v27 = ((char *)(v27)) + 16;
        }
    }
    if ((uint32_t)v26 != v24) {
        v28 = *(uint32_u *)(((char *)(v25)) + ((uint64_t)(uint32_t)v26 << 4));
        v29 = ((char *)((void *)a1)) + 32;
        for (;;) {
            v30 = ((char *)(v25)) + ((uint64_t)(uint32_t)v26 << 4);
            v31 = ((char *)(v30)) + 12;
            v32 = *(uint16_u *)v31;
            if (v32 < 0) {
                sub_1454bde90(((struct s_14005d3e0_43 *)(sub_144e4f4a0(a1, v28))), (uint16_t)-(uint32_t)(uint16_t)v32);
            } else {
                v33 = (struct s_1409dafb0_36 *)sub_144e4f4f0(a1, v28);
                if (v33 == NULL) {
                    *(ptr_u *)&local_74[20] = v29;
                    v34 = v28 & 0xfffffff;
                    v35 = ((uint64_t)a1->f0x14_32 << 4) + ((uint64_t)(v34 == 0xfffffff ? 189 : v34 - (uint32_t)(((uint64_t)v34 * 0x104949cd) >> 37) * 503) * 160 + (uint64_t)v29);
                    v36 = (void *)(v35 + 4);
                    v37 = *(uint32_u *)v36;
                    if (__builtin_expect(!!(v37 == *(uint32_u *)v35), 0)) {
                        v38 = (v37 < 2 ? 1 : v37 >> 1) + v37;
                        *(uint64_u *)&local_74[4] = sub_144d9c140(4, (uint64_t)v38 * 9 + (uint64_t)v38 * 18 + v38);
                        v39 = *(uint32_u *)v36;
                        if (v39 != 0) {
                            memcpy(((void *)(*(uint64_u *)&local_74[4])), ((void *)(*(uint64_u *)(v35 + 8))), (uint64_t)v39 * 9 + (uint64_t)v39 * 18 + v39);
                        }
                        v40 = (void *)(v35 + 8);
                        v41 = *(uint64_u *)v40;
                        if (v41 != 0) {
                            sub_144d9c130(v41);
                        }
                        v42 = *(uint64_u *)&local_74[4];
                        *(uint64_u *)v40 = v42;
                        *(uint32_u *)v35 = v38;
                        v43 = *(uint32_u *)v36;
                    } else {
                        v43 = v37;
                        v42 = *(uint64_u *)(v35 + 8);
                    }
                    v44 = (uint32_t)v43;
                    *(uint32_u *)v36 = v43 + 1;
                    v33 = (struct s_1409dafb0_36 *)(v44 + v42 + (v44 * 9 + v44 * 18));
                    if (v42 != 0) {
                        sub_144fd5f70(v33, v28);
                    }
                    sub_1414b2b20(v33, *(uint16_u *)(((char *)(v30)) + 4));
                    v33->f0x4_32 = *(uint32_u *)(((char *)(v30)) + 8);
                    sub_142576980(a1, v33);
                    v29 = *(ptr_u *)&local_74[20];
                } else {
                    v45 = a1->f0x16700_16;
                    if (__builtin_expect(!!(v45 != 0xffff && *(uint16_u *)(((char *)(v30)) + 4) == v45), 1)) {
                        if (__builtin_expect(!!((uint16_t)((uint32_t)v33->f0x1a_16 & 0x1e0) < 160), 0)) {
                            sub_1414b2b20(v33, v45);
                        }
                    }
                    sub_1425768c0(a1, v33);
                }
                v33->f0x18_8 = v33->f0x18_8 | 4;
                sub_145245ac0(v33, *(uint16_u *)v31);
            }
            for (;;) {
                v46 = (uint32_t)v26 + 1;
                if (v46 >= v24) {
                    if (v24 == v46) goto L_b36;
                    v26 = v46;
                } else {
                    v47 = *(uint32_u *)(((char *)(v25)) + ((uint64_t)v46 << 4));
                    if ((~v47 & 0xfffffff) != 0) break;
                    v26 = v46;
                }
            }
            v26 = v46;
            v28 = v47;
        }
    }
L_b36:
    v48 = ((struct s_1409dafb0_33 *)(*(ptr_u *)&local_74[12]));
    v49 = v48->f0x8_32;
    if (v49 != 0) {
        v50 = (struct s_1409dafb0_34 *)v48->f0x0_64;
        v51 = v50;
        do {
            v52 = v51->f0x4c_32;
            if (v52 != 0) {
                v53 = (void *)v51->f0x50_64;
                v54 = 0;
                do {
                    sub_14501e9e0(((struct s_140324ed0_0 *)(*(uint64_u *)(((char *)(v53)) + v54))));
                    v54 = v54 + 8;
                } while ((uint64_t)v52 << 3 != v54);
            }
            v51->f0x4c_32 = 0;
            v55 = v51->f0x34_32;
            if (v55 == 0) goto continue_b44;
            v56 = (void *)v51->f0x38_64;
            v57 = 0;
            do {
                v58 = ((struct s_1409dafb0_35 *)(*(ptr_u *)(((char *)(v56)) + v57)));
                a1->f0x16980_32 = v58->f0x1c_32;
                sub_140c528f0(((struct s_140324ed0_0 *)(((char *)((void *)v58)) + 8)), v58->f0x0_64, v58->f0x20_16, 1);
                v57 = v57 + 8;
                a1->f0x16980_32 = 0xfffffff;
            } while ((uint64_t)v55 << 3 != v57);
        continue_b44:
            v51->f0x34_32 = 0;
            v51 = ((struct s_1409dafb0_34 *)(((char *)((void *)v51)) + 0x2ca8));
        } while ((uint64_t)v51 != (uint64_t)v49 * 0x2ca8 + (uint64_t)v50);
    }
    if (local_76 != 0) {
        sub_1455ae050(4);
    }
    if (local_75 != 0) {
        sub_1455ae050(0);
    }
    v59 = a1->f0x1683c_32;
    if (v59 == 0) {
        return;
    }
    v60 = (void *)a1->f0x16840_64;
    v61 = v59;
    do {
        if ((~*(uint32_u *)v60 & 0xfffffff) != 0) {
            *(uint32_u *)v60 = 0xfffffff;
            v62 = a1->f0x1683c_32 - 1;
            a1->f0x1683c_32 = v62;
            v61 = v62;
        }
        v60 = ((char *)(v60)) + 16;
    } while (v61 != 0);
    return;
}

int32_t sub_1409db4c0(struct s_1409db4c0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    a1->f0x24_8 = 0;
    v1 = sub_1409db4f0(a1, 0);
    v2 = (uint32_t)sub_1409db4f0(a1, 1) + (uint32_t)v1;
    return v2;
}

int32_t sub_1409db4f0(struct s_1409db4f0_0 *a1, uint8_t a2)
{
    uint64_t v1, v8, v11, v14, v18, v21, v28, v30, v31, v33, v37, v40, v41, v42, v49;
    void *v2, *v4, *v19, *v20, *v22, *v32, *v38, *v39, *v43, *v44, *v48;
    int32_t v3, v5, v6, v7, v9, v12, v13, v15, v16, v17, v24, v25, v26, v29, v35, v36, v45, v46, v47;
    struct s_1409db4f0_32 *v10;
    uint128_t v23, v34;
    struct s_1409db4f0_33 *v27;
    uint32_t local_74;
    uint64_t local_70;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_4c[12];

    sub_1400e8f70(((struct s_1400e8c30_0 *)(local_4c)), 4);
    v1 = (uint32_t)(a2 ^ 1) << 4;
    v2 = ((char *)((void *)a1)) + v1;
    v3 = *(uint32_u *)v2;
    v4 = *(ptr_u *)(((char *)(v2)) + 8);
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 528 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v6 >> 4) * 528 + ((v6 & 0xf) << 5);
    if (v8 == (uint64_t)(v3 & 0xfffffff) * 528) {
        v9 = 0;
        sub_1400e8c30(((struct s_1400e8c30_0 *)(local_4c)));
        return v9;
    }
    local_60 = (uint64_t)a1;
    local_70 = v1;
    v10 = ((struct s_1409db4f0_32 *)(((char *)(v4)) + (v8 + 16)));
    v11 = 0;
    v12 = v5;
    v9 = 0;
    do {
        if (__builtin_expect(!!((uint8_t)sub_14258b030(v10->f0x0_64, ((struct s_14258b030_1 *)(((char *)((void *)v10)) + 8))) == 0), 1)) {
            if (v10->f0x1e_8 == 0) {
                v13 = v10->f0x14_32;
                if ((~v13 & 0x3fffff) != 0) {
                    sub_144e89be0(v13);
                }
            }
            local_64 = v9;
            if (v6 != v12) {
                v14 = local_70;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 528 + (v6 & 0xf)))) break;
                    v15 = v6 + 1;
                    if (v12 == v15) {
                        v6 = v12;
                        break;
                    }
                    v6 = v15;
                }
            } else {
                v14 = local_70;
            }
            local_58 = v11;
            v16 = v6 >> 4;
            local_74 = v6 & 0xf;
            v17 = v16;
            for (;;) {
                v18 = v16;
                v19 = ((char *)((void *)a1)) + v14;
                v20 = *(ptr_u *)(((char *)(v19)) + 8);
                v21 = v18 * 528;
                v22 = ((char *)(v20)) + v21;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                v25 = v24 == 0 ? 16 : ctz32(v24);
                if (__builtin_expect(!!(v16 != v17), 0)) {
                    if (v25 == 0) break;
                    v26 = *(uint32_u *)v19;
                    v27 = ((struct s_1409db4f0_33 *)(((char *)(v22)) + 16));
                    v28 = 0;
                    for (;;) {
                        v29 = (v27->f0x0_32 >> 7) & (v26 - 1);
                        if (v17 - v29 + (v17 < v29 ? v26 : 0) <= (v16 < v29 ? v26 : 0) + (v16 - v29)) break;
                        v28 = v28 + 1;
                        if (v25 == v28) {
                            v30 = v25;
                            a1 = (struct s_1409db4f0_0 *)local_60;
                            v14 = local_70;
                            goto L_b37;
                        }
                        v27 = ((struct s_1409db4f0_33 *)(((char *)((void *)v27)) + 32));
                    }
                    v31 = local_74;
                    v32 = ((char *)(v20)) + (uint64_t)v17 * 528;
                    *(uint8_t *)(((char *)(v32)) + v31) = *(uint8_t *)(((char *)(v22)) + v28);
                    v33 = (v31 << 5) + (uint64_t)v32;
                    *(uint64_u *)(v33 + 16) = v27->f0x0_64;
                    *(uint32_u *)(v33 + 24) = v27->f0x8_32;
                    sub_144fefc00(((void *)(v33 + 28)), ((char *)((void *)v27)) + 12);
                    sub_144fefc00(((void *)(v33 + 32)), ((char *)((void *)v27)) + 16);
                    v14 = local_70;
                    *(uint32_u *)(v33 + 44) = v27->f0x1c_32;
                    a1 = (struct s_1409db4f0_0 *)local_60;
                    *(uint64_u *)(v33 + 36) = v27->f0x14_64;
                    v22 = (void *)(*(uint64_u *)(((char *)((void *)a1)) + v14 + 8) + v21);
                    v34 = *(uint128_t *)v22;
                    v35 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                    v30 = v35 == 0 ? 16 : ctz32(v35);
                } else {
                    v30 = v25;
                    v28 = local_74;
                }
                v36 = v30 - 1;
                if (v36 != (uint32_t)v28) {
                    local_74 = v36;
                    v37 = (uint32_t)v28;
                    v38 = ((char *)(v22)) + ((uint64_t)v36 << 5);
                    *(uint8_t *)(((char *)(v22)) + v37) = *(uint8_t *)(((char *)(v22)) + v36);
                    v39 = ((char *)(v22)) + (v37 << 5);
                    *(uint64_u *)(((char *)(v39)) + 16) = *(uint64_u *)(((char *)(v38)) + 16);
                    *(uint32_u *)(((char *)(v39)) + 24) = *(uint32_u *)(((char *)(v38)) + 24);
                    sub_144fefc00(((char *)(v39)) + 28, ((char *)(v38)) + 28);
                    sub_144fefc00(((char *)(v39)) + 32, ((char *)(v38)) + 32);
                    v14 = local_70;
                    *(uint64_u *)(((char *)(v39)) + 36) = *(uint64_u *)(((char *)(v38)) + 36);
                    *(uint32_u *)(((char *)(v39)) + 44) = *(uint32_u *)(((char *)(v38)) + 44);
                    v17 = v18;
                } else {
                    local_74 = v28;
                    v17 = v18;
                }
            L_b37:
                if ((uint32_t)v30 != 16) {
                    v20 = *(ptr_u *)(((char *)((void *)a1)) + v14 + 8);
                    break;
                }
                v16 = (v16 + 1) & (*(uint32_u *)(((char *)((void *)a1)) + v14) - 1);
            }
            v40 = (uint64_t)v17 * 528 + (uint64_t)v20;
            v41 = local_74;
            *(uint8_t *)(v41 + v40) = 128;
            v42 = (v41 << 5) + v40;
            sub_144fefc30(((void *)(v42 + 32)));
            sub_144fefc30(((void *)(v42 + 28)));
            v43 = ((char *)((void *)a1)) + v14;
            v44 = ((char *)(v43)) + 4;
            *(uint32_u *)v44 = *(uint32_u *)v44 - 1;
            v45 = local_64;
            v11 = local_58;
            v4 = *(ptr_u *)(((char *)(v43)) + 8);
            v46 = *(uint32_u *)v43 << 4;
            if (v6 != v46) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 528 + (v6 & 0xf)))) break;
                    v47 = v6 + 1;
                    if (v46 == v47) {
                        v6 = v46;
                        break;
                    }
                    v6 = v47;
                }
            }
            v12 = v46;
            v9 = v45 + 1;
        } else {
            v11 = (v11 & 0xffffffffffffff00) | ((uint8_t)v11 | (v10->f0x1f_8 ^ 1));
            if (v6 != v12) {
                v14 = local_70;
                v6 = v6 + 1;
                for (;;) {
                    if (__builtin_expect(!!(v6 >= v12), 1)) {
                        if (v6 == v12) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 528 + (v6 & 0xf)))) goto continue_b47;
                    v6 = v6 + 1;
                }
                v6 = v12;
            } else {
                v14 = local_70;
                v12 = v6;
            }
        }
    continue_b47:
        v48 = ((char *)((void *)a1)) + v14;
        v49 = ((v6 & 0xf) << 5) + ((uint64_t)(v6 >> 4) * 528 + (uint64_t)v4);
        v10 = (struct s_1409db4f0_32 *)(v49 + 16);
    } while (v49 != (uint64_t)(*(uint32_u *)v48 & 0xfffffff) * 528 + *(uint64_u *)(((char *)(v48)) + 8));
    if (((uint8_t)v11 & 1) != 0) {
        a1->f0x24_8 = 1;
    }
    sub_1400e8c30(((struct s_1400e8c30_0 *)(local_4c)));
    return v9;
}

void sub_1409db920(struct s_1409db920_0 *a1, uint32_t a2)
{
    if (a2 == 5) {
        sub_1400e8c20(a1, 2);
    }
    a1->f0x1a_16 = ((uint32_t)a1->f0x1a_16 & 0xfffffe1f) | ((a2 & 0xf) << 5);
    return;
}

void *sub_1409db960(struct s_1409db960_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v3, v7, v13;
    void *v2, *v8, *v14;
    uint32_t v4, v5, v9, v10, v11;
    bool v6, v12, v15;

    v1 = a1->f0x38_32;
    for (;;) {
        if ((uint16_t)v1 != 0xfffe) goto continue_1409db980;
        v2 = NULL;
    L_b10:
        if (a3 == 0) break;
        for (;;) {
            v3 = a1->f0xd0_32;
            for (;;) {
                if ((uint16_t)v3 == 0xfffe) break;
                v4 = (uint16_t)v3;
                v5 = a1->f0xd0_32;
                v6 = (uint32_t)v3 == v5;
                a1->f0xd0_32 = v6 ? (uint32_t)(((uint64_t)(uint32_t)v3 & 0xffffffffffff0000) | *(uint16_u *)(a1->f0xb0_64 + a1->f0xb8_32 * v4)) : v5;
                if ((uint32_t)v3 == v5) {
                    a1->f0xc0_32 = a1->f0xc0_32 + 1;
                    v7 = a1->f0xd8_64 + (v4 >> 3);
                    *(uint8_t *)v7 = *(uint8_t *)v7 | (uint8_t)((uint32_t)1 << ((uint8_t)v3 & 7));
                    v8 = (void *)a1->f0xb0_64;
                    v9 = a1->f0xb8_32;
                    if (v8 == NULL || a1->f0xc8_64 == 0) {
                        if (v8 == NULL) break;
                        v2 = ((char *)(v8)) + v9 * v4;
                    } else {
                        v2 = ((char *)(v8)) + v9 * v4;
                        sub_14004c030(((struct class_146628a10 *)(((char *)((void *)a1)) + 176)), v2);
                    }
                    *(uint32_u *)v2 = a2;
                    *(uint32_u *)(((char *)(v2)) + 144) = 0;
                    *(uint64_u *)(((char *)(v2)) + 152) = 0;
                    *(uint8_t *)(((char *)(v2)) + 160) = 0;
                    *(uint64_u *)(((char *)(v2)) + 8) = 0;
                    *(uint64_u *)(((char *)(v2)) + 134) = 0;
                    *(uint128_u *)(((char *)(v2)) + 120) = 0;
                    *(uint8_t *)(((char *)(v2)) + 137) = 1;
                    return v2;
                }
                v3 = v6 ? v3 : (uint64_t)v5;
            }
            SetEvent(((void *)(a1->f0x0_64)));
            Sleep(1);
        }
    continue_1409db980:
        v10 = (uint16_t)v1;
        v11 = a1->f0x38_32;
        v12 = (uint32_t)v1 == v11;
        a1->f0x38_32 = v12 ? (uint32_t)(((uint64_t)(uint32_t)v1 & 0xffffffffffff0000) | *(uint16_u *)(a1->f0x18_64 + a1->f0x20_32 * v10)) : v11;
        if ((uint32_t)v1 == v11) {
            a1->f0x28_32 = a1->f0x28_32 + 1;
            v13 = a1->f0x40_64 + (v10 >> 3);
            *(uint8_t *)v13 = *(uint8_t *)v13 | (uint8_t)((uint32_t)1 << ((uint8_t)v1 & 7));
            v14 = (void *)a1->f0x18_64;
            v2 = ((char *)(v14)) + v10 * a1->f0x20_32;
            v15 = v14 == NULL;
            if (v15 || a1->f0x30_64 == 0) {
                if (v15) goto L_b10;
            } else {
                sub_14004c030(((struct class_146628a10 *)(((char *)((void *)a1)) + 24)), v2);
            }
            *(uint32_u *)v2 = a2;
            *(uint32_u *)(((char *)(v2)) + 144) = 0;
            *(uint64_u *)(((char *)(v2)) + 152) = 0;
            *(uint8_t *)(((char *)(v2)) + 160) = 0;
            *(uint64_u *)(((char *)(v2)) + 8) = 0;
            *(uint128_u *)(((char *)(v2)) + 120) = 0;
            *(uint64_u *)(((char *)(v2)) + 134) = 0;
            break;
        }
        v1 = v12 ? v1 : (uint64_t)v11;
    }
    return v2;
}

void sub_1409dbb30(struct s_1409dbb30_0 *a1, struct s_1409dbb30_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v9, v16, v29, v34, v39, v46, v50, v54, v56, v57, v58, v64, v68, v71, v73, v77,
        v82, v84, v86, v94, v98, v101, v106, v110, v112, v120, v127, v130, v132, v136, v140, v143;
    struct s_1409dbb30_1 *v2, *v23, *v45, *v51, *v116, *v121, *v124, *v133;
    int64_t v3, v6, v14, v15, v19, v28, v30, v31, v32, v33, v40;
    void *v7, *v8, *v10, *v17, *v18, *v20, *v21, *v22, *v26, *v35, *v36, *v37, *v38, *v41, *v42, *v43,
        *v44, *v52, *v59, *v60, *v62, *v65, *v66, *v69, *v74, *v75, *v78, *v79, *v80, *v85, *v87, *v88,
        *v90, *v91, *v92, *v95, *v96, *v99, *v102, *v107, *v108, *v113, *v125, *v128, *v134, *v137, *v138,
        *v141, *v144;
    float v11, v25, v47, v48, v61, v72, v89, v103, v104, v117, v118, v122, v123, v147;
    uint32_t v12, v13, v24, v27, v49, v53, v55, v63, v67, v70, v76, v81, v83, v93, v97, v100, v105, v109,
        v111, v119, v126, v129, v131, v135, v139, v142, v148, v149;
    struct s_1409dbb30_0 *v114, *v115, *v145, *v146, *v150, *v151;
    uint64_t local_68;
    uint32_t local_60;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 396) {
        v2 = a2;
        do {
            v3 = v1 / 24;
            if (__builtin_expect(!!((int64_t)a3 < 1), 1)) {
                v4 = v1 / 12;
                v5 = v4 - 1;
                v6 = v5 >> 1;
                v7 = ((char *)((void *)a1)) + v5 * 12;
                v8 = ((char *)((void *)a1)) + ((v6 + (v5 & 0xfffffffffffffffe)) << 2);
                for (;;) {
                    v9 = v3 - 1;
                    v10 = ((char *)((void *)a1)) + v9 * 12;
                    v11 = *(float_u *)(((char *)(v10)) + 4);
                    v12 = *(uint32_u *)v10;
                    v13 = *(uint32_u *)(((char *)(v10)) + 8);
                    if (v3 > v6) {
                        v14 = v9;
                    } else {
                        v15 = v9;
                        do {
                            v16 = v15 << 1;
                            v14 = v16 + 1;
                            if (!(*(float_u *)(((char *)((void *)a1)) + v14 * 12 + 4) > *(float_u *)(((char *)((void *)a1)) + v15 * 24 + 28))) {
                                v14 = v16 + 2;
                            }
                            v17 = ((char *)((void *)a1)) + v14 * 12;
                            v18 = ((char *)((void *)a1)) + v15 * 12;
                            *(uint32_u *)(((char *)(v18)) + 8) = *(uint32_u *)(((char *)(v17)) + 8);
                            *(uint64_u *)v18 = *(uint64_u *)v17;
                            v15 = v14;
                        } while (v15 < v6);
                    }
                    if (((uint8_t)v4 & 1) == 0 && v14 == v6) {
                        *(uint32_u *)(((char *)(v8)) + 8) = *(uint32_u *)(((char *)(v7)) + 8);
                        *(uint64_u *)v8 = *(uint64_u *)v7;
                        v14 = v5;
                    }
                    if (v14 >= v3) {
                        for (;;) {
                            v19 = (v14 - 1) >> 1;
                            v20 = ((char *)((void *)a1)) + v19 * 12;
                            if (!(v11 > *(float_u *)(((char *)(v20)) + 4))) break;
                            v21 = ((char *)((void *)a1)) + v14 * 12;
                            *(uint32_u *)(((char *)(v21)) + 8) = *(uint32_u *)(((char *)(v20)) + 8);
                            *(uint64_u *)v21 = *(uint64_u *)v20;
                            if (v19 < v3) {
                                v14 = v19;
                                break;
                            }
                            v14 = v19;
                        }
                    }
                    v22 = ((char *)((void *)a1)) + v14 * 12;
                    *(uint32_u *)v22 = v12;
                    *(float_u *)(((char *)(v22)) + 4) = v11;
                    *(uint32_u *)(((char *)(v22)) + 8) = v13;
                    if (v3 > 1) {
                        v3 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 13) {
                    return;
                }
                for (;;) {
                    v23 = ((struct s_1409dbb30_1 *)(((char *)((void *)a2)) - 12));
                    v24 = *(uint32_u *)v23;
                    v25 = *(float_u *)(((char *)((void *)a2)) - 8);
                    v26 = ((char *)((void *)a2)) - 4;
                    v27 = *(uint32_u *)v26;
                    v23->f0x0_64 = a1->f0x0_64;
                    *(uint32_u *)v26 = a1->f0x8_32;
                    v28 = (uint64_t)v23 - (uint64_t)a1;
                    v29 = (v28 >> 2) * -6148914691236517205;
                    v30 = v29 - 1;
                    v31 = v30 >> 1;
                    if (v31 < 1) {
                        v32 = 0;
                    } else {
                        v33 = 0;
                        do {
                            v34 = v33 << 1;
                            v32 = v34 + 1;
                            if (!(*(float_u *)(((char *)((void *)a1)) + v32 * 12 + 4) > *(float_u *)(((char *)((void *)a1)) + v33 * 24 + 28))) {
                                v32 = v34 + 2;
                            }
                            v35 = ((char *)((void *)a1)) + v32 * 12;
                            v36 = ((char *)((void *)a1)) + v33 * 12;
                            *(uint32_u *)(((char *)(v36)) + 8) = *(uint32_u *)(((char *)(v35)) + 8);
                            *(uint64_u *)v36 = *(uint64_u *)v35;
                            v33 = v32;
                        } while (v33 < v31);
                    }
                    if (((uint8_t)v29 & 1) == 0 && v32 == v31) {
                        v37 = ((char *)((void *)a1)) + v30 * 12;
                        v38 = ((char *)((void *)a1)) + v31 * 12;
                        *(uint32_u *)(((char *)(v38)) + 8) = *(uint32_u *)(((char *)(v37)) + 8);
                        *(uint64_u *)v38 = *(uint64_u *)v37;
                        v32 = v30;
                    }
                    if (v32 < 1) goto continue_b106;
                    for (;;) {
                        v39 = v32 - 1;
                        v40 = v39 >> 1;
                        v41 = ((char *)((void *)a1)) + ((v40 + (v39 & 0xfffffffffffffffe)) << 2);
                        if (!(v25 > *(float_u *)(((char *)(v41)) + 4))) break;
                        v42 = ((char *)((void *)a1)) + v32 * 12;
                        *(uint32_u *)(((char *)(v42)) + 8) = *(uint32_u *)(((char *)(v41)) + 8);
                        *(uint64_u *)v42 = *(uint64_u *)v41;
                        if (__builtin_expect(!!(v39 <= 1), 1)) {
                            v32 = 0;
                            break;
                        }
                        v32 = v40;
                    }
                continue_b106:
                    v43 = ((char *)((void *)a1)) + v32 * 12;
                    *(uint32_u *)v43 = v24;
                    *(float_u *)(((char *)(v43)) + 4) = v25;
                    *(uint32_u *)(((char *)(v43)) + 8) = v27;
                    if (__builtin_expect(!!(v28 <= 12), 0)) {
                        return;
                    }
                    a2 = v23;
                }
            }
            v44 = ((char *)((void *)a2)) - 12;
            v45 = ((struct s_1409dbb30_1 *)(((char *)((void *)a1)) + v3 * 12));
            v46 = (uint64_t)v44 - (uint64_t)a1;
            if ((int64_t)v46 < 481) {
                v47 = v45->f0x4_f32;
                if (!(a1->f0x4_f32 > v47)) {
                    v48 = v47;
                } else {
                    v49 = v45->f0x8_32;
                    local_60 = v49;
                    v50 = v45->f0x0_64;
                    local_68 = v50;
                    v45->f0x8_32 = a1->f0x8_32;
                    v45->f0x0_64 = a1->f0x0_64;
                    a1->f0x8_32 = v49;
                    a1->f0x0_64 = v50;
                    v48 = v45->f0x4_f32;
                }
                if (!(v48 > *(float_u *)(((char *)((void *)a2)) - 8))) {
                    v51 = v45;
                } else {
                    v52 = ((char *)((void *)a2)) - 4;
                    v53 = *(uint32_u *)v52;
                    local_60 = v53;
                    v54 = *(uint64_u *)v44;
                    local_68 = v54;
                    *(uint32_u *)v52 = v45->f0x8_32;
                    *(uint64_u *)v44 = v45->f0x0_64;
                    v45->f0x8_32 = v53;
                    v45->f0x0_64 = v54;
                    if (!(a1->f0x4_f32 > v45->f0x4_f32)) {
                        v51 = v45;
                    } else {
                        v55 = v45->f0x8_32;
                        local_60 = v55;
                        v56 = v45->f0x0_64;
                        local_68 = v56;
                        v45->f0x8_32 = a1->f0x8_32;
                        v45->f0x0_64 = a1->f0x0_64;
                        a1->f0x8_32 = v55;
                        a1->f0x0_64 = v56;
                        v51 = v45;
                    }
                }
            } else {
                v57 = ((v46 >> 2) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v58 = v57 * 12;
                v59 = ((char *)((void *)a1)) + v58;
                v60 = ((char *)(v59)) + 4;
                v61 = *(float_u *)v60;
                if (a1->f0x4_f32 > v61) {
                    v62 = ((char *)(v59)) + 8;
                    v63 = *(uint32_u *)v62;
                    local_60 = v63;
                    v64 = *(uint64_u *)v59;
                    local_68 = v64;
                    *(uint32_u *)v62 = a1->f0x8_32;
                    *(uint64_u *)v59 = a1->f0x0_64;
                    a1->f0x8_32 = v63;
                    a1->f0x0_64 = v64;
                    v61 = *(float_u *)v60;
                }
                v65 = ((char *)((void *)a1)) + v57 * 24;
                if (v61 > *(float_u *)(((char *)(v65)) + 4)) {
                    v66 = ((char *)(v65)) + 8;
                    v67 = *(uint32_u *)v66;
                    local_60 = v67;
                    v68 = *(uint64_u *)v65;
                    local_68 = v68;
                    v69 = ((char *)(v59)) + 8;
                    *(uint32_u *)v66 = *(uint32_u *)v69;
                    *(uint64_u *)v65 = *(uint64_u *)v59;
                    *(uint32_u *)v69 = v67;
                    *(uint64_u *)v59 = v68;
                    if (a1->f0x4_f32 > *(float_u *)v60) {
                        v70 = *(uint32_u *)v69;
                        local_60 = v70;
                        v71 = *(uint64_u *)v59;
                        local_68 = v71;
                        *(uint32_u *)v69 = a1->f0x8_32;
                        *(uint64_u *)v59 = a1->f0x0_64;
                        a1->f0x8_32 = v70;
                        a1->f0x0_64 = v71;
                    }
                }
                v72 = v45->f0x4_f32;
                v73 = ((-v57 << 1) - v57) << 2;
                v74 = ((char *)((void *)v45)) + v73;
                v75 = ((char *)(v74)) + 4;
                if (*(float_u *)v75 > v72) {
                    v76 = v45->f0x8_32;
                    local_60 = v76;
                    v77 = v45->f0x0_64;
                    local_68 = v77;
                    v78 = ((char *)(v74)) + 8;
                    v45->f0x8_32 = *(uint32_u *)v78;
                    v45->f0x0_64 = *(uint64_u *)v74;
                    *(uint32_u *)v78 = v76;
                    *(uint64_u *)v74 = v77;
                    v72 = v45->f0x4_f32;
                }
                v79 = ((char *)((void *)v45)) + v58;
                if (v72 > *(float_u *)(((char *)(v79)) + 4)) {
                    v80 = ((char *)(v79)) + 8;
                    v81 = *(uint32_u *)v80;
                    local_60 = v81;
                    v82 = *(uint64_u *)v79;
                    local_68 = v82;
                    *(uint32_u *)v80 = v45->f0x8_32;
                    *(uint64_u *)v79 = v45->f0x0_64;
                    v45->f0x8_32 = v81;
                    v45->f0x0_64 = v82;
                    if (*(float_u *)v75 > v45->f0x4_f32) {
                        v83 = v45->f0x8_32;
                        local_60 = v83;
                        v84 = v45->f0x0_64;
                        local_68 = v84;
                        v85 = ((char *)(v74)) + 8;
                        v45->f0x8_32 = *(uint32_u *)v85;
                        v45->f0x0_64 = *(uint64_u *)v74;
                        *(uint32_u *)v85 = v83;
                        *(uint64_u *)v74 = v84;
                    }
                }
                v86 = v57 << 1;
                v87 = ((char *)(v44)) + v73;
                v88 = ((char *)(v87)) + 4;
                v89 = *(float_u *)v88;
                v90 = ((char *)(v44)) + (((-v86 << 1) - v86) << 2);
                v91 = ((char *)(v90)) + 4;
                if (*(float_u *)v91 > v89) {
                    v92 = ((char *)(v87)) + 8;
                    v93 = *(uint32_u *)v92;
                    local_60 = v93;
                    v94 = *(uint64_u *)v87;
                    local_68 = v94;
                    v95 = ((char *)(v90)) + 8;
                    *(uint32_u *)v92 = *(uint32_u *)v95;
                    *(uint64_u *)v87 = *(uint64_u *)v90;
                    *(uint32_u *)v95 = v93;
                    *(uint64_u *)v90 = v94;
                    v89 = *(float_u *)v88;
                }
                if (v89 > *(float_u *)(((char *)((void *)a2)) - 8)) {
                    v96 = ((char *)((void *)a2)) - 4;
                    v97 = *(uint32_u *)v96;
                    local_60 = v97;
                    v98 = *(uint64_u *)v44;
                    local_68 = v98;
                    v99 = ((char *)(v87)) + 8;
                    *(uint32_u *)v96 = *(uint32_u *)v99;
                    *(uint64_u *)v44 = *(uint64_u *)v87;
                    *(uint32_u *)v99 = v97;
                    *(uint64_u *)v87 = v98;
                    if (*(float_u *)v91 > *(float_u *)v88) {
                        v100 = *(uint32_u *)v99;
                        local_60 = v100;
                        v101 = *(uint64_u *)v87;
                        local_68 = v101;
                        v102 = ((char *)(v90)) + 8;
                        *(uint32_u *)v99 = *(uint32_u *)v102;
                        *(uint64_u *)v87 = *(uint64_u *)v90;
                        *(uint32_u *)v102 = v100;
                        *(uint64_u *)v90 = v101;
                    }
                }
                v103 = v45->f0x4_f32;
                if (!(*(float_u *)v60 > v103)) {
                    v104 = v103;
                } else {
                    v105 = v45->f0x8_32;
                    local_60 = v105;
                    v106 = v45->f0x0_64;
                    local_68 = v106;
                    v107 = ((char *)(v59)) + 8;
                    v45->f0x8_32 = *(uint32_u *)v107;
                    v45->f0x0_64 = *(uint64_u *)v59;
                    *(uint32_u *)v107 = v105;
                    *(uint64_u *)v59 = v106;
                    v104 = v45->f0x4_f32;
                }
                if (!(v104 > *(float_u *)v88)) {
                    v51 = v45;
                } else {
                    v108 = ((char *)(v87)) + 8;
                    v109 = *(uint32_u *)v108;
                    local_60 = v109;
                    v110 = *(uint64_u *)v87;
                    local_68 = v110;
                    *(uint32_u *)v108 = v45->f0x8_32;
                    *(uint64_u *)v87 = v45->f0x0_64;
                    v45->f0x8_32 = v109;
                    v45->f0x0_64 = v110;
                    if (!(*(float_u *)v60 > v45->f0x4_f32)) {
                        v51 = v45;
                    } else {
                        v111 = v45->f0x8_32;
                        local_60 = v111;
                        v112 = v45->f0x0_64;
                        local_68 = v112;
                        v113 = ((char *)(v59)) + 8;
                        v45->f0x8_32 = *(uint32_u *)v113;
                        v45->f0x0_64 = *(uint64_u *)v59;
                        *(uint32_u *)v113 = v111;
                        *(uint64_u *)v59 = v112;
                        v51 = v45;
                    }
                }
            }
            while ((uint64_t)v51 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)(((char *)((void *)v51)) - 8), v51->f0x4_f32)) break;
                v51 = ((struct s_1409dbb30_1 *)(((char *)((void *)v51)) - 12));
            }
            v114 = ((struct s_1409dbb30_0 *)(((char *)((void *)v45)) + 12));
            while ((uint64_t)v114 < (uint64_t)a2) {
                if (f32_lessgreater(v114->f0x4_f32, v51->f0x4_f32)) break;
                v114 = ((struct s_1409dbb30_0 *)(((char *)((void *)v114)) + 12));
            }
            v115 = v114;
            v116 = v51;
            for (;;) {
                if ((uint64_t)v114 < (uint64_t)a2) {
                    v117 = v51->f0x4_f32;
                    v118 = v114->f0x4_f32;
                    if (!(v118 > v117)) {
                        if (v117 > v118) goto L_b42;
                        if (v114 != v115) {
                            v119 = v115->f0x8_32;
                            local_60 = v119;
                            v120 = v115->f0x0_64;
                            local_68 = v120;
                            v115->f0x8_32 = v114->f0x8_32;
                            v115->f0x0_64 = v114->f0x0_64;
                            v114->f0x8_32 = v119;
                            v114->f0x0_64 = v120;
                        }
                        v115 = ((struct s_1409dbb30_0 *)(((char *)((void *)v115)) + 12));
                    }
                    v114 = ((struct s_1409dbb30_0 *)(((char *)((void *)v114)) + 12));
                    continue;
                }
            L_b42:
                if ((uint64_t)v116 <= (uint64_t)a1) {
                    v121 = v116;
                } else {
                    do {
                        v122 = v51->f0x4_f32;
                        v121 = ((struct s_1409dbb30_1 *)(((char *)((void *)v116)) - 12));
                        v123 = *(float_u *)(((char *)((void *)v116)) - 8);
                        if (!(v122 > v123)) {
                            if (v123 > v122) {
                                v121 = v116;
                                goto L_b52;
                            }
                            v124 = ((struct s_1409dbb30_1 *)(((char *)((void *)v51)) - 12));
                            if (v116 == v51) {
                                v51 = v124;
                            } else {
                                v125 = ((char *)((void *)v51)) - 4;
                                v126 = *(uint32_u *)v125;
                                local_60 = v126;
                                v127 = v124->f0x0_64;
                                local_68 = v127;
                                v128 = ((char *)((void *)v116)) - 4;
                                *(uint32_u *)v125 = *(uint32_u *)v128;
                                v124->f0x0_64 = v121->f0x0_64;
                                *(uint32_u *)v128 = v126;
                                v121->f0x0_64 = v127;
                                v51 = v124;
                            }
                        }
                        v116 = v121;
                    } while ((uint64_t)v116 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v114 == a2 && (void *)v121 == a1) break;
                if ((void *)v121 == a1) {
                    if (v115 != v114) {
                        v129 = v51->f0x8_32;
                        v130 = v51->f0x0_64;
                        v51->f0x8_32 = v115->f0x8_32;
                        v51->f0x0_64 = v115->f0x0_64;
                        v115->f0x8_32 = v129;
                        v115->f0x0_64 = v130;
                    }
                    v131 = v51->f0x8_32;
                    local_60 = v131;
                    v132 = v51->f0x0_64;
                    local_68 = v132;
                    v51->f0x8_32 = v114->f0x8_32;
                    v51->f0x0_64 = v114->f0x0_64;
                    v114->f0x8_32 = v131;
                    v114->f0x0_64 = v132;
                    v114 = ((struct s_1409dbb30_0 *)(((char *)((void *)v114)) + 12));
                    v51 = ((struct s_1409dbb30_1 *)(((char *)((void *)v51)) + 12));
                    v115 = ((struct s_1409dbb30_0 *)(((char *)((void *)v115)) + 12));
                    v116 = v121;
                } else {
                    v116 = ((struct s_1409dbb30_1 *)(((char *)((void *)v121)) - 12));
                    if ((void *)v114 == a2) {
                        v133 = ((struct s_1409dbb30_1 *)(((char *)((void *)v51)) - 12));
                        if (v121 != v51) {
                            v134 = ((char *)((void *)v121)) - 4;
                            v135 = *(uint32_u *)v134;
                            v136 = v116->f0x0_64;
                            v137 = ((char *)((void *)v51)) - 4;
                            *(uint32_u *)v134 = *(uint32_u *)v137;
                            v116->f0x0_64 = v133->f0x0_64;
                            *(uint32_u *)v137 = v135;
                            v133->f0x0_64 = v136;
                        }
                        v138 = ((char *)((void *)v51)) - 4;
                        v139 = *(uint32_u *)v138;
                        local_60 = v139;
                        v140 = v133->f0x0_64;
                        local_68 = v140;
                        v141 = ((char *)((void *)v115)) - 4;
                        *(uint32_u *)v138 = *(uint32_u *)v141;
                        v115 = ((struct s_1409dbb30_0 *)(((char *)((void *)v115)) - 12));
                        v133->f0x0_64 = v115->f0x0_64;
                        *(uint32_u *)v141 = v139;
                        v115->f0x0_64 = v140;
                        v51 = v133;
                    } else {
                        v142 = v114->f0x8_32;
                        local_60 = v142;
                        v143 = v114->f0x0_64;
                        local_68 = v143;
                        v144 = ((char *)((void *)v121)) - 4;
                        v114->f0x8_32 = *(uint32_u *)v144;
                        v114->f0x0_64 = v116->f0x0_64;
                        *(uint32_u *)v144 = v142;
                        v116->f0x0_64 = v143;
                        v114 = ((struct s_1409dbb30_0 *)(((char *)((void *)v114)) + 12));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v51 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v115)), 0)) {
                sub_1409dbb30(v115, a2, a3);
                v2 = v51;
                a2 = v51;
                v115 = a1;
            } else {
                sub_1409dbb30(a1, v51, a3);
                v2 = a2;
                a1 = v115;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 395);
        a1 = v115;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0xc_32 == a2) {
        return;
    }
    v145 = a1;
    v146 = ((struct s_1409dbb30_0 *)(((char *)((void *)a1)) + 12));
    for (;;) {
        v147 = v145->f0x10_f32;
        v148 = v145->f0xc_32;
        v149 = v145->f0x14_32;
        if (!(a1->f0x4_f32 > v147)) {
            if (!(*(float_u *)(((char *)((void *)v146)) - 8) > v147)) {
                v150 = v146;
            } else {
                v151 = v146;
                for (;;) {
                    v151->f0x8_32 = *(uint32_u *)(((char *)((void *)v151)) - 4);
                    v150 = ((struct s_1409dbb30_0 *)(((char *)((void *)v151)) - 12));
                    v151->f0x0_64 = v150->f0x0_64;
                    if (*(float_u *)(((char *)((void *)v151)) - 20) > v147) {
                        v151 = v150;
                    } else {
                        break;
                    }
                }
            }
            v150->f0x0_32 = v148;
        } else {
            sub_140301860(a1, v146, ((char *)((void *)v145)) + 24);
            a1->f0x0_32 = v148;
            v150 = a1;
        }
        v150->f0x4_f32 = v147;
        v150->f0x8_32 = v149;
        if ((void *)&v146->f0xc_32 != a2) {
            v145 = v146;
            v146 = ((struct s_1409dbb30_0 *)(((char *)((void *)v146)) + 12));
        } else {
            break;
        }
    }
    return;
}

void sub_1409dc500(struct s_1409dc500_0 *a1, struct s_1409dc500_0 *a2, uint64_t a3)
{
    uint64_t v1, v7, v10, v11, v12, v16, v18, v19, v21, v23, v25, v28, v33, v35, v37, v41, v42, v48, v53,
        v54, v55, v57, v58, v59, v60, v63, v64, v70, v72, v78, v83;
    struct s_1409dc500_0 *v2, *v4, *v9, *v43, *v44, *v45, *v50, *v52, *v56, *v81, *v82, *v84, *v85;
    void *v3, *v13, *v14, *v20, *v26, *v27, *v29, *v30, *v31, *v36, *v38, *v67, *v69, *v77, *v80;
    int64_t v5, v61, v62, v65, v66, v68, v71, v73, v74, v75, v76, v79;
    uint32_t v6, v8, v15, v17, v22, v24, v32, v34, v39, v40, v46, v47, v49, v51;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = ((char *)((void *)a2)) - 8;
                v4 = ((struct s_14093c440_0 *)(((char *)((void *)a1)) + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4 << 3)));
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (__builtin_expect(!!(v5 < 41), 0)) {
                    v6 = v4->f0x4_32;
                    if (v6 < a1->f0x4_32) {
                        v7 = v4->f0x0_64;
                        v4->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v7;
                        v8 = v4->f0x4_32;
                    } else {
                        v8 = v6;
                    }
                    if (*(uint32_u *)(((char *)((void *)a2)) - 4) >= v8) {
                        v9 = v4;
                    } else {
                        v10 = *(uint64_u *)v3;
                        *(uint64_u *)v3 = v4->f0x0_64;
                        v4->f0x0_64 = v10;
                        if (a1->f0x4_32 <= (uint32_t)(v10 >> 32)) {
                            v9 = v4;
                        } else {
                            v4->f0x0_64 = a1->f0x0_64;
                            a1->f0x0_64 = v10;
                            v9 = v4;
                        }
                    }
                } else {
                    v11 = v5 + 1;
                    v12 = v11 & 0xfffffffffffffff8;
                    v13 = ((char *)((void *)a1)) + v12;
                    v14 = ((char *)(v13)) + 4;
                    v15 = *(uint32_u *)v14;
                    v16 = v11 >> 3;
                    if (v15 >= a1->f0x4_32) {
                        v17 = v15;
                    } else {
                        v18 = *(uint64_u *)v13;
                        *(uint64_u *)v13 = a1->f0x0_64;
                        a1->f0x0_64 = v18;
                        v17 = *(uint32_u *)v14;
                    }
                    v19 = v16 << 4;
                    v20 = ((char *)((void *)a1)) + v19;
                    if (*(uint32_u *)(((char *)(v20)) + 4) < v17) {
                        v21 = *(uint64_u *)v20;
                        *(uint64_u *)v20 = *(uint64_u *)v13;
                        *(uint64_u *)v13 = v21;
                        if (__builtin_expect(!!(a1->f0x4_32 > (uint32_t)(v21 >> 32)), 0)) {
                            *(uint64_u *)v13 = a1->f0x0_64;
                            a1->f0x0_64 = v21;
                        }
                    }
                    v22 = v4->f0x4_32;
                    v23 = -v16;
                    if (v22 >= *(uint32_u *)(((char *)((void *)v4)) - v12 + 4)) {
                        v24 = v22;
                    } else {
                        v25 = v4->f0x0_64;
                        v26 = ((char *)((void *)v4)) + (v23 << 3);
                        v4->f0x0_64 = *(uint64_u *)v26;
                        *(uint64_u *)v26 = v25;
                        v24 = v4->f0x4_32;
                    }
                    v27 = ((char *)((void *)v4)) + v12;
                    if (__builtin_expect(!!(*(uint32_u *)(((char *)(v27)) + 4) < v24), 1)) {
                        v28 = *(uint64_u *)v27;
                        *(uint64_u *)v27 = v4->f0x0_64;
                        v4->f0x0_64 = v28;
                        v29 = ((char *)((void *)v4)) + (v23 << 3);
                        if (*(uint32_u *)(((char *)(v29)) + 4) > (uint32_t)(v28 >> 32)) {
                            v4->f0x0_64 = *(uint64_u *)v29;
                            *(uint64_u *)v29 = v28;
                        }
                    }
                    v30 = ((char *)(v3)) + (v23 << 3);
                    v31 = ((char *)(v30)) + 4;
                    v32 = *(uint32_u *)v31;
                    v33 = -(v16 << 1);
                    if (v32 >= *(uint32_u *)(((char *)(v3)) - v19 + 4)) {
                        v34 = v32;
                    } else {
                        v35 = *(uint64_u *)v30;
                        v36 = ((char *)(v3)) + (v33 << 3);
                        *(uint64_u *)v30 = *(uint64_u *)v36;
                        *(uint64_u *)v36 = v35;
                        v34 = *(uint32_u *)v31;
                    }
                    if (*(uint32_u *)(((char *)((void *)a2)) - 4) < v34) {
                        v37 = *(uint64_u *)v3;
                        *(uint64_u *)v3 = *(uint64_u *)v30;
                        *(uint64_u *)v30 = v37;
                        v38 = ((char *)(v3)) + (v33 << 3);
                        if (*(uint32_u *)(((char *)(v38)) + 4) > (uint32_t)(v37 >> 32)) {
                            *(uint64_u *)v30 = *(uint64_u *)v38;
                            *(uint64_u *)v38 = v37;
                        }
                    }
                    v39 = v4->f0x4_32;
                    if (v39 >= *(uint32_u *)v14) {
                        v40 = v39;
                    } else {
                        v41 = v4->f0x0_64;
                        v4->f0x0_64 = *(uint64_u *)v13;
                        *(uint64_u *)v13 = v41;
                        v40 = v4->f0x4_32;
                    }
                    if (*(uint32_u *)v31 >= v40) {
                        v9 = v4;
                    } else {
                        v42 = *(uint64_u *)v30;
                        *(uint64_u *)v30 = v4->f0x0_64;
                        v4->f0x0_64 = v42;
                        if (*(uint32_u *)v14 <= (uint32_t)(v42 >> 32)) {
                            v9 = v4;
                        } else {
                            v4->f0x0_64 = *(uint64_u *)v13;
                            *(uint64_u *)v13 = v42;
                            v9 = v4;
                        }
                    }
                }
                while ((uint64_t)v9 > (uint64_t)a1) {
                    if (v9->f0x4_32 != *(uint32_u *)(((char *)((void *)v9)) - 4)) break;
                    v9 = ((struct s_14093c440_0 *)(((char *)((void *)v9)) - 8));
                }
                v43 = ((struct s_14093c440_0 *)(((char *)((void *)v4)) + 8));
                while ((uint64_t)v43 < (uint64_t)a2) {
                    if (v9->f0x4_32 != v43->f0x4_32) break;
                    v43 = ((struct s_14093c440_0 *)(((char *)((void *)v43)) + 8));
                }
                v44 = v43;
                v45 = v9;
                for (;;) {
                    if (__builtin_expect(!!((uint64_t)v43 < (uint64_t)a2), 0)) {
                        v46 = v9->f0x4_32;
                        v47 = v43->f0x4_32;
                        if (v46 >= v47) {
                            if (v46 > v47) goto L_1409dc706;
                            if (v43 != v44) {
                                v48 = v44->f0x0_64;
                                v44->f0x0_64 = v43->f0x0_64;
                                v43->f0x0_64 = v48;
                            }
                            v44 = ((struct s_14093c440_0 *)(((char *)((void *)v44)) + 8));
                        }
                        v43 = ((struct s_14093c440_0 *)(((char *)((void *)v43)) + 8));
                        continue;
                    }
                L_1409dc706:
                    if (__builtin_expect(!!((uint64_t)v45 > (uint64_t)a1), 0)) {
                        for (;;) {
                            v49 = v9->f0x4_32;
                            v50 = ((struct s_14093c440_0 *)(((char *)((void *)v45)) - 8));
                            v51 = *(uint32_u *)(((char *)((void *)v45)) - 4);
                            if (v51 >= v49) {
                                if (v51 > v49) break;
                                v52 = ((struct s_14093c440_0 *)(((char *)((void *)v9)) - 8));
                                if (v45 == v9) {
                                    v9 = v52;
                                } else {
                                    v53 = v52->f0x0_64;
                                    v52->f0x0_64 = v50->f0x0_64;
                                    v50->f0x0_64 = v53;
                                    v9 = v52;
                                }
                            }
                            if ((uint64_t)v50 <= (uint64_t)a1) goto L_b42;
                            v45 = v50;
                        }
                    }
                    v50 = v45;
                L_b42:
                    if (v43 == a2 && v50 == a1) break;
                    if (v50 == a1) {
                        if (v44 != v43) {
                            v54 = v9->f0x0_64;
                            v9->f0x0_64 = v44->f0x0_64;
                            v44->f0x0_64 = v54;
                        }
                        v55 = v9->f0x0_64;
                        v9->f0x0_64 = v43->f0x0_64;
                        v43->f0x0_64 = v55;
                        v43 = ((struct s_14093c440_0 *)(((char *)((void *)v43)) + 8));
                        v9 = ((struct s_14093c440_0 *)(((char *)((void *)v9)) + 8));
                        v44 = ((struct s_14093c440_0 *)(((char *)((void *)v44)) + 8));
                        v45 = a1;
                    } else {
                        v45 = ((struct s_14093c440_0 *)(((char *)((void *)v50)) - 8));
                        if (v43 == a2) {
                            v56 = ((struct s_14093c440_0 *)(((char *)((void *)v9)) - 8));
                            v57 = v56->f0x0_64;
                            if (v50 != v9) {
                                v58 = v45->f0x0_64;
                                v45->f0x0_64 = v57;
                                v56->f0x0_64 = v58;
                                v57 = v58;
                            }
                            v44 = ((struct s_14093c440_0 *)(((char *)((void *)v44)) - 8));
                            v56->f0x0_64 = v44->f0x0_64;
                            v44->f0x0_64 = v57;
                            v9 = v56;
                        } else {
                            v59 = v43->f0x0_64;
                            v43->f0x0_64 = v45->f0x0_64;
                            v45->f0x0_64 = v59;
                            v43 = ((struct s_14093c440_0 *)(((char *)((void *)v43)) + 8));
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if (__builtin_expect(!!((int64_t)((uint64_t)v9 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v44)), 0)) {
                    sub_1409dc500(a1, v9, a3);
                    v2 = a2;
                    a1 = v44;
                } else {
                    sub_1409dc500(v44, a2, a3);
                    v2 = v9;
                    a2 = v9;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b66;
            } while (a3 != 0);
        }
        v60 = (v1 >> 3) - 1;
        v61 = v60 >> 1;
        v62 = v1 >> 4;
        for (;;) {
            v63 = v62 - 1;
            v64 = *(uint64_u *)(((char *)((void *)a1)) + (v62 << 3) - 8);
            if (v62 > v61) {
                v65 = v63;
            } else {
                v66 = v63;
                do {
                    v67 = ((char *)((void *)a1)) + (v66 << 4);
                    if (*(uint32_u *)(((char *)(v67)) + 20) < *(uint32_u *)(((char *)(v67)) + 12)) {
                        v65 = (v66 << 1) + 1;
                    } else {
                        v65 = (v66 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)((void *)a1)) + (v66 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v65 << 3));
                    v66 = v65;
                } while (v66 < v61);
            }
            if (((uint8_t)v1 & 8) == 0 && v65 == v61) {
                *(uint64_u *)(((char *)((void *)a1)) + (v61 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v1 & 0xfffffffffffffff8) - 8);
                v65 = v60;
            }
            if (__builtin_expect(!!(v65 >= v62), 0)) {
                for (;;) {
                    v68 = (v65 - 1) >> 1;
                    v69 = ((char *)((void *)a1)) + (v68 << 3);
                    if (*(uint32_u *)(((char *)(v69)) + 4) >= (uint32_t)(v64 >> 32)) break;
                    *(uint64_u *)(((char *)((void *)a1)) + (v65 << 3)) = *(uint64_u *)v69;
                    if (v68 < v62) {
                        v65 = v68;
                        goto continue_b89;
                    }
                    v65 = v68;
                }
            }
        continue_b89:
            *(uint64_u *)(((char *)((void *)a1)) + (v65 << 3)) = v64;
            if (v62 > 1) {
                v62 = v63;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            a2 = ((struct s_14093c440_0 *)(((char *)((void *)a2)) - 8));
            v70 = a2->f0x0_64;
            a2->f0x0_64 = a1->f0x0_64;
            v71 = (uint64_t)a2 - (uint64_t)a1;
            v72 = v71 >> 3;
            v73 = v72 - 1;
            v74 = v73 >> 1;
            if (v74 < 1) {
                v75 = 0;
            } else {
                v76 = 0;
                do {
                    v77 = ((char *)((void *)a1)) + (v76 << 4);
                    if (*(uint32_u *)(((char *)(v77)) + 20) < *(uint32_u *)(((char *)(v77)) + 12)) {
                        v75 = (v76 << 1) + 1;
                    } else {
                        v75 = (v76 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)((void *)a1)) + (v76 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v75 << 3));
                    v76 = v75;
                } while (v76 < v74);
            }
            if (((uint8_t)v71 & 8) == 0 && v75 == v74) {
                *(uint64_u *)(((char *)((void *)a1)) + (v74 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v72 << 3) - 8);
                v75 = v73;
            }
            if (v75 < 1) goto continue_b109;
            for (;;) {
                v78 = v75 - 1;
                v79 = v78 >> 1;
                v80 = ((char *)((void *)a1)) + (v79 << 3);
                if (*(uint32_u *)(((char *)(v80)) + 4) >= (uint32_t)(v70 >> 32)) break;
                *(uint64_u *)(((char *)((void *)a1)) + (v75 << 3)) = *(uint64_u *)v80;
                if (v78 <= 1) {
                    v75 = 0;
                    break;
                }
                v75 = v79;
            }
        continue_b109:
            *(uint64_u *)(((char *)((void *)a1)) + (v75 << 3)) = v70;
        } while (v71 > 8);
        return;
    }
L_b66:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_64 == a2) {
        return;
    }
    v81 = a1;
    v82 = ((struct s_14093c440_0 *)(((char *)((void *)a1)) + 8));
    for (;;) {
        v83 = v81->f0x8_64;
        if (__builtin_expect(!!(a1->f0x4_32 > (uint32_t)(v83 >> 32)), 0)) {
            sub_140301860(a1, v82, ((char *)((void *)v81)) + 16);
            v84 = a1;
        } else if (*(uint32_u *)(((char *)((void *)v82)) - 4) <= (uint32_t)(v83 >> 32)) {
            v84 = v82;
        } else {
            v85 = v82;
            for (;;) {
                v84 = ((struct s_14093c440_0 *)(((char *)((void *)v85)) - 8));
                v85->f0x0_64 = v84->f0x0_64;
                if (*(uint32_u *)(((char *)((void *)v85)) - 12) > (uint32_t)(v83 >> 32)) {
                    v85 = v84;
                } else {
                    break;
                }
            }
        }
        v84->f0x0_64 = v83;
        if ((void *)&v82->f0x8_64 != a2) {
            v81 = v82;
            v82 = ((struct s_14093c440_0 *)(((char *)((void *)v82)) + 8));
        } else {
            break;
        }
    }
    return;
}

void sub_1409dcac0(void)
{
    uint64_t r8;
    uint8_t v1, v2, v3, v4, v30;
    uint64_t v5, v10, v12, v13, v14, v24, v25, v26, v27, v29, v32, v40, v44, v56, v58, v59, v60, v61,
        v62, v63, v64, v65, v67, v69, v71, v93, v94, v97, v98, v104, v110, v112, v113, v114, v118, v123,
        v124, v126, v128, v129, v131;
    int16_t v6, v9, v16, v19, v21;
    uint32_t v7, v8, v18, v22, v23, v34, v35, v36, v39, v41, v42, v43, v45, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v57, v72, v73, v74, v77, v78, v81, v82, v83, v84, v85, v86, v88, v90, v91, v92,
        v95, v96, v99, v100, v101, v102, v103, v107, v108, v111, v116, v117, v119, v120, v121, v122, v127,
        v130, v134, v136;
    struct s_1409dcac0_32 *v11;
    bool v15, v28, v33;
    void *v17, *v20, *v31, *v37, *v46, *v66, *v68, *v70, *v75, *v80, *v87, *v89, *v105, *v109, *v125,
        *v132, *v133, *v135;
    uint128_t v38, v76, v106, v115;
    struct s_1409dcac0_33 *v79;
    uint32_t local_109c;
    uint8_t local_1098[8];
    uint8_t local_1090[8];
    uint32_t local_1084;
    uint32_t local_1080;
    uint8_t local_107c[20];
    uint8_t local_1068[32];
    uint8_t local_1048[224];

    __chkstk();
    v1 = *(uint8_t *)&g_1477accd0;
    *(uint8_t *)&g_1477accd0 = 0;
    v2 = *(uint8_t *)&g_1477accd1;
    *(uint8_t *)&g_1477accd1 = 0;
    v3 = v2 | v1;
    if (v3 == 0) {
        return;
    }
    if (v1 == 0) {
        v4 = v2;
    } else {
        local_1084 = v2;
        v5 = v3;
        for (;;) {
            v6 = *(uint16_u *)&g_1477acd12;
            if (v6 != 0xffff) {
                v7 = *(uint32_u *)&g_1477acd0c;
                v8 = v7 * v6;
                v9 = *(uint16_u *)(*(uint64_u *)&g_1477acd18 + ((uint64_t)v6 << 1));
                v10 = *(uint64_u *)&g_1477acd00 + v8;
                v11 = ((struct s_140007210_32 *)(*(ptr_u *)v10));
                v12 = (uint64_t)(uint16_t)(v8 / v7) << 32;
                v13 = *(uint64_u *)&g_1477accf8;
                for (;;) {
                    *(uint16_u *)v10 = (uint16_t)(v13 >> 32);
                    v14 = *(uint64_u *)&g_1477accf8;
                    v15 = v13 == v14;
                    *(uint64_u *)&g_1477accf8 = v15 ? (uint32_t)(v13 + 1) | v12 | ((v13 & 0xffff000000000000) + 0x1000000000000) : v14;
                    if (v13 != v14) {
                        v13 = v15 ? v13 : v14;
                    } else {
                        break;
                    }
                }
            } else {
                v16 = *(uint16_u *)&g_1477acd10;
                *(uint16_u *)&g_1477acd10 = 0xffff;
                if (v16 == 0xffff) break;
                v17 = *(ptr_u *)&g_1477acd18;
                v18 = (v5 & 0xffffffffffff0000) | v16;
                v19 = 0xffff;
                for (;;) {
                    v20 = ((char *)(v17)) + ((uint64_t)(uint16_t)v18 << 1);
                    v21 = *(uint16_u *)v20;
                    *(uint16_u *)v20 = v19;
                    if (v21 != 0xffff) {
                        v19 = v18;
                        v18 = v21;
                    } else {
                        break;
                    }
                }
                *(uint16_u *)&g_1477acd12 = v18;
                v22 = *(uint32_u *)&g_1477acd0c;
                v9 = *(uint16_u *)v20;
                v23 = (uint16_t)v18 * v22;
                v24 = *(uint64_u *)&g_1477acd00 + v23;
                v11 = ((struct s_140007210_32 *)(*(ptr_u *)v24));
                v25 = (uint64_t)(uint16_t)(v23 / v22) << 32;
                v26 = *(uint64_u *)&g_1477accf8;
                for (;;) {
                    *(uint16_u *)v24 = (uint16_t)(v26 >> 32);
                    v27 = *(uint64_u *)&g_1477accf8;
                    v28 = v26 == v27;
                    *(uint64_u *)&g_1477accf8 = v28 ? (uint32_t)(v26 + 1) | v25 | ((v26 & 0xffff000000000000) + 0x1000000000000) : v27;
                    if (v28) break;
                    v26 = v28 ? v26 : v27;
                }
            }
            *(uint16_u *)&g_1477acd12 = v9;
            *(ptr_u *)local_1098 = v11;
            v29 = v11->f0x8_64;
            v30 = (uint8_t)v29 & 0x7f;
            local_109c = (uint32_t)v29 >> 7;
            *(uint32_u *)local_1090 = ((uint64_t)(uint32_t)v29 & 0xffffffffffffff00) | v30;
            for (;;) {
                v31 = *(ptr_u *)&g_1477ae160;
                v32 = *(uint32_u *)&g_1477ae158;
                for (;;) {
                    v33 = (uint32_t)v32 == 0;
                    if (v33) {
                        v34 = 0;
                    } else {
                        v35 = local_109c;
                        for (;;) {
                            v36 = v35 & (uint32_t)(v32 - 1);
                            v37 = ((char *)(v31)) + (uint64_t)v36 * 272;
                            v38 = *(uint128_t *)v37;
                            v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16((uint128_t)v30, (uint128_t)v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v39 != 0) {
                                v40 = (uint16_t)v39;
                                do {
                                    v41 = ctz32((uint32_t)v40);
                                    if (*(uint64_u *)(((char *)(v37)) + 16 + (v41 << 4)) != v29) goto continue_1409dccea;
                                    v42 = (uint32_t)v32 << 4;
                                    v43 = v41 | (v36 << 4);
                                    if (v43 == v42) {
                                        v44 = v43;
                                    } else {
                                        v44 = v43;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v31)) + (uint64_t)((uint32_t)v44 >> 4) * 272 + ((uint32_t)v44 & 0xf)))) break;
                                            v45 = (uint32_t)v44 + 1;
                                            if (__builtin_expect(!!(v42 == v45), 1)) {
                                                v44 = v45;
                                                break;
                                            }
                                            v44 = v45;
                                        }
                                    }
                                    v46 = *(ptr_u *)local_1098;
                                    VCALL(v46, 0)(v46, 1, v44, v40);
                                    v5 = __clobbered_rcx;
                                    r8 = __clobbered_r8;
                                    goto break_b43;
                                continue_1409dccea:
                                    v47 = ((uint32_t)v40 - 1) & (uint32_t)v40;
                                    v40 = v47;
                                } while (v47 != 0);
                            }
                            v48 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                            if (v48 != 0) break;
                            v35 = v36 + 1;
                        }
                        v49 = *(uint32_u *)&g_1477ae15c;
                        if (v49 != (uint32_t)v32 * 1392 / 100) {
                            v50 = ctz32(v48);
                            v51 = (uint32_t)v32 << 4;
                            v52 = (v36 << 4) | v50;
                            *(uint8_t *)(((char *)(v37)) + v50) = *(uint32_u *)local_1090;
                            *(uint32_u *)&g_1477ae15c = v49 + 1;
                            if (v52 == v51) {
                                v53 = v51;
                            } else {
                                v54 = v52;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v31)) + (uint64_t)(v54 >> 4) * 272 + (v54 & 0xf)))) {
                                        v53 = v54;
                                        goto L_b48;
                                    }
                                    v55 = v54 + 1;
                                    v54 = v55;
                                } while (v51 != v54);
                                v53 = v51;
                            }
                        L_b48:
                            v5 = *(uint64_u *)local_1098;
                            v56 = ((v53 & 0xf) << 4) + ((uint64_t)v31 + (uint64_t)(v53 >> 4) * 272);
                            *(uint64_u *)(v56 + 16) = v29;
                            *(uint64_u *)(v56 + 24) = v5;
                            r8 = v50;
                            goto break_b43;
                        }
                        v34 = v49;
                    }
                    v57 = v34 << 1;
                    v58 = mulhi_u64((uint64_t)(v57 < 17 ? 16 : v57) * 100 + 86, 0x2f149902f149903) - 1;
                    v59 = (v58 >> 1) | v58;
                    v60 = (v59 >> 2) | v59;
                    v61 = (v60 >> 4) | v60;
                    v62 = (v61 >> 8) | v61;
                    v63 = ((v62 >> 16) | v62) + 1;
                    v64 = v63 >> 4;
                    v65 = v64 * 272;
                    v66 = (void *)sub_144d9c140(16, v65);
                    *(ptr_u *)&g_1477ae160 = v66;
                    *(uint32_u *)&g_1477ae158 = (uint32_t)(v63 >> 4);
                    v67 = 0;
                    do {
                        *(uint64_u *)(((char *)(v66)) + v67) = 0x8080808080808080;
                        *(uint64_u *)(((char *)(v66)) + v67 + 8) = 0x8080808080808080;
                        v67 = v67 + 272;
                    } while (v65 != v67);
                    if (v33) goto continue_b37;
                    v68 = v31;
                    do {
                        v69 = 0;
                        do {
                            v70 = ((char *)(v68)) + v69;
                            if (sub_overflow_s8(0, *(uint8_t *)v70)) goto continue_b35;
                            v71 = (uint64_t)v68 + 16 + (v69 << 4);
                            v72 = *(uint64_u *)v71;
                            v73 = v72 >> 7;
                            for (;;) {
                                v74 = v73 & (uint32_t)(v64 - 1);
                                v75 = ((char *)(v66)) + (uint64_t)v74 * 272;
                                v76 = *(uint128_t *)v75;
                                v77 = movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0));
                                if (v77 != 0) break;
                                v73 = v74 + 1;
                            }
                            v78 = ctz32(v77);
                            *(uint8_t *)(((char *)(v75)) + v78) = (uint8_t)v72 & 0x7f;
                            *(uint128_u *)(((char *)(v75)) + (v78 << 4) + 16) = *(uint128_u *)v71;
                            *(uint8_t *)v70 = 128;
                        continue_b35:
                            v69 = v69 + 1;
                        } while (v69 != 16);
                        v68 = ((char *)(v68)) + 272;
                    } while ((uint64_t)v68 != (uint64_t)(uint32_t)v32 * 272 + (uint64_t)v31);
                continue_b37:
                    if (v31 == NULL) {
                        v31 = v66;
                        v32 = (uint32_t)(v63 >> 4);
                    } else {
                        break;
                    }
                }
                sub_144d9c130(((uint64_t)(v31)));
            }
        break_b43:;
        }
        *(ptr_u *)&local_107c[12] = local_1068;
        *(uint64_u *)&local_107c[4] = 0x800000080;
        *(ptr_u *)local_1068 = (void *)sub_142677460;
        *(uint32_u *)&local_1068[8] = 0;
        *(uint16_u *)&local_1068[12] = 4100;
        *(ptr_u *)&local_1068[16] = local_107c;
        *(uint32_u *)local_107c = 0;
        *(ptr_u *)&local_1068[24] = &local_1080;
        *(ptr_u *)local_1048 = (void *)sub_142677460;
        local_1080 = 0;
        *(uint32_u *)&local_1048[8] = 0;
        *(uint16_u *)&local_1048[12] = 4096;
        *(uint8_t *)&local_1048[12] = 4;
        *(ptr_u *)&local_1048[16] = local_107c;
        *(ptr_u *)&local_1048[24] = &local_1080;
        *(ptr_u *)&local_1048[32] = (void *)sub_142677460;
        *(uint8_t *)&local_1048[44] = 0;
        *(uint32_u *)&local_1048[40] = 0;
        *(uint8_t *)&local_1048[45] = 16;
        *(uint8_t *)&local_1048[44] = 4;
        *(ptr_u *)&local_1048[48] = local_107c;
        *(ptr_u *)&local_1048[56] = &local_1080;
        *(ptr_u *)&local_1048[64] = (void *)sub_142677460;
        *(uint8_t *)&local_1048[76] = 0;
        *(uint32_u *)&local_1048[72] = 0;
        *(uint8_t *)&local_1048[77] = 16;
        *(uint8_t *)&local_1048[76] = 4;
        *(ptr_u *)&local_1048[80] = local_107c;
        *(ptr_u *)&local_1048[88] = &local_1080;
        *(ptr_u *)&local_1048[96] = (void *)sub_142677460;
        *(uint8_t *)&local_1048[108] = 0;
        *(uint32_u *)&local_1048[104] = 0;
        *(uint8_t *)&local_1048[109] = 16;
        *(uint8_t *)&local_1048[108] = 4;
        *(ptr_u *)&local_1048[112] = local_107c;
        *(ptr_u *)&local_1048[120] = &local_1080;
        *(ptr_u *)&local_1048[128] = (void *)sub_142677460;
        *(uint8_t *)&local_1048[140] = 0;
        *(uint32_u *)&local_1048[136] = 0;
        *(uint8_t *)&local_1048[141] = 16;
        *(uint8_t *)&local_1048[140] = 4;
        *(ptr_u *)&local_1048[144] = local_107c;
        *(ptr_u *)&local_1048[152] = &local_1080;
        *(ptr_u *)&local_1048[160] = (void *)sub_142677460;
        *(uint8_t *)&local_1048[172] = 0;
        *(uint32_u *)&local_1048[168] = 0;
        *(uint8_t *)&local_1048[173] = 16;
        *(uint8_t *)&local_1048[172] = 4;
        *(ptr_u *)&local_1048[176] = local_107c;
        *(ptr_u *)&local_1048[184] = &local_1080;
        *(ptr_u *)&local_1048[192] = (void *)sub_142677460;
        *(uint8_t *)&local_1048[204] = 0;
        *(uint32_u *)&local_1048[200] = 0;
        *(uint8_t *)&local_1048[205] = 16;
        *(uint8_t *)&local_1048[204] = 4;
        *(ptr_u *)&local_1048[208] = local_107c;
        *(ptr_u *)&local_1048[216] = &local_1080;
        sub_1452718b0(((struct s_1400560b0_39 *)(local_1048)), 7, 32);
        v79 = ((struct s_14005c700_37 *)(*(ptr_u *)&local_107c[12]));
        v80 = (void *)v79->f0x10_64;
        for (;;) {
            v81 = *(uint32_u *)v80;
            v82 = v81 + 32;
            *(uint32_u *)v80 = v82;
            v83 = *(uint32_u *)&g_1476d5cd4;
            if (v81 >= v83) break;
            v84 = v83 < v82 ? v83 : v82;
            if (v81 < v84) {
                v85 = v81;
                do {
                    sub_145247960(v85);
                    v86 = v85 + 1;
                    v85 = v86;
                } while (v84 != v85);
            }
            v80 = (void *)v79->f0x10_64;
        }
        v87 = (void *)v79->f0x18_64;
        *(uint32_u *)v87 = *(uint32_u *)v87 + 1;
        while (local_1080 != 8) {
        }
        v88 = *(uint32_u *)&g_1477ae158;
        v89 = *(ptr_u *)&g_1477ae160;
        v90 = v88 << 4;
        if (v90 == 0) {
            v91 = 0;
        } else {
            v91 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v89)) + (uint64_t)(v91 >> 4) * 272 + (v91 & 0xf)))) break;
                v92 = v91 + 1;
                if (v90 == v92) {
                    v91 = v90;
                    break;
                }
                v91 = v92;
            }
        }
        v93 = (uint64_t)(v88 & 0xfffffff) * 272;
        v94 = (uint64_t)(v91 >> 4) * 272 + (uint8_t)(v91 << 4);
        if (v94 != v93) {
            v95 = *(uint32_u *)&g_1477ae15c;
            v96 = v88 - 1;
            *(uint32_u *)local_1098 = v90;
            v97 = v93 + 16;
            *(uint64_u *)local_1090 = v97;
            v98 = v94 + 16;
            v99 = v90;
            do {
                if (*(uint64_u *)(((char *)(v89)) + v98 + 8) == 0) {
                    local_109c = v95;
                    if (v91 != v99) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v89)) + (uint64_t)(v91 >> 4) * 272 + (v91 & 0xf)))) break;
                            v100 = v91 + 1;
                            if (v99 == v100) {
                                v91 = v99;
                                break;
                            }
                            v91 = v100;
                        }
                    }
                    v101 = v91 >> 4;
                    v102 = v101;
                    v103 = v91 & 0xf;
                    for (;;) {
                        v104 = v101;
                        v105 = ((char *)(v89)) + v104 * 272;
                        v106 = *(uint128_t *)v105;
                        v107 = movemask8x16(v_select8x16(v106, v_neg8x16(v106), v106) & v_ne8x16(v106, 0));
                        v108 = v107 == 0 ? 16 : ctz32(v107);
                        if (v101 != v102) {
                            if (v108 == 0) break;
                            v109 = ((char *)(v105)) + 16;
                            v110 = 0;
                            while ((v111 = (*(uint32_u *)v109 >> 7) & v96, v102 - v111 + (v102 < v111 ? v88 : 0) > (v101 < v111 ? v88 : 0) + (v101 - v111))) {
                                v110 = v110 + 1;
                                if (v108 == v110) {
                                    v112 = v108;
                                    goto L_b88;
                                }
                                v109 = ((char *)(v109)) + 16;
                            }
                            v113 = v103;
                            v114 = (uint64_t)v102 * 272 + (uint64_t)v89;
                            *(uint8_t *)(v113 + v114) = *(uint8_t *)(((char *)(v105)) + v110);
                            *(uint128_u *)((v113 << 4) + v114 + 16) = *(uint128_u *)v109;
                            v115 = *(uint128_t *)v105;
                            v116 = movemask8x16(v_select8x16(v115, v_neg8x16(v115), v115) & v_ne8x16(v115, 0));
                            v112 = v116 == 0 ? 16 : ctz32(v116);
                        } else {
                            v112 = v108;
                            v110 = v103;
                        }
                        v117 = v112 - 1;
                        if (v117 != (uint32_t)v110) {
                            v118 = (uint32_t)v110;
                            *(uint8_t *)(((char *)(v105)) + v118) = *(uint8_t *)(((char *)(v105)) + v117);
                            *(uint128_u *)(((char *)(v105)) + (v118 << 4) + 16) = *(uint128_u *)(((char *)(v105)) + ((uint64_t)v117 << 4) + 16);
                            v102 = v104;
                            v103 = v117;
                        } else {
                            v102 = v104;
                            v103 = v110;
                        }
                    L_b88:
                        if ((uint32_t)v112 != 16) break;
                        v101 = (v101 + 1) & v96;
                    }
                    v119 = *(uint32_u *)local_1098;
                    v97 = *(uint64_u *)local_1090;
                    v120 = local_109c - 1;
                    *(uint8_t *)(((char *)(v89)) + (uint64_t)v102 * 272 + v103) = 128;
                    *(uint32_u *)&g_1477ae15c = v120;
                    if (v91 != v119) {
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v89)) + (uint64_t)(v91 >> 4) * 272 + (v91 & 0xf)))) {
                                v99 = v119;
                                v95 = v120;
                                goto continue_b97;
                            }
                            v121 = v91 + 1;
                            v91 = v121;
                        } while (v119 != v91);
                        v91 = v119;
                        v99 = v119;
                        v95 = v120;
                    } else {
                        v91 = v119;
                        v99 = v119;
                        v95 = v120;
                    }
                } else if (v91 != v99) {
                    for (;;) {
                        v122 = v91 + 1;
                        if (v122 >= v99) {
                            if (v122 == v99) break;
                            v91 = v122;
                        } else {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v89)) + (uint64_t)(v122 >> 4) * 272 + (v122 & 0xf)))) {
                                v91 = v122;
                                goto continue_b97;
                            }
                            v91 = v122;
                        }
                    }
                    v91 = v99;
                } else {
                    v99 = v91;
                }
            continue_b97:
                v98 = (uint64_t)(v91 >> 4) * 272 + (uint8_t)(v91 << 4) + 16;
            } while (v98 != v97);
        }
        if (*(uint32_u *)&g_1477acce4 != 0) {
            memset(((void *)(*(uint64_u *)&g_1477accd8)), 0, (uint64_t)*(uint32_u *)&g_1477acce0 << 2);
        }
        *(uint32_u *)&local_107c[8] = 0;
        v123 = *(uint64_u *)&local_107c[12];
        if (((v123 == 0) | ((uint64_t)local_1068 == v123)) == 0) {
            sub_144d9c130(v123);
        }
        v4 = local_1084;
    }
    if (v4 == 0) {
        return;
    }
    if (*(uint32_u *)&g_1476d5cd4 == 0) {
        return;
    }
    v124 = 0;
    do {
        v125 = *(ptr_u *)&g_1477acce8;
        v126 = v124 >> 5 << 2;
        v127 = *(uint32_u *)(((char *)(v125)) + v126);
        if (!((v127 >> ((uint32_t)v124 & 0x1f)) & 1)) goto continue_b116;
        v128 = v124 * 88;
        v129 = v128 + (uint64_t)g_1476d5cfc;
        if (*(uint32_u *)v129 == 0) {
            v130 = v127;
        } else {
            v131 = v128 + (uint64_t)g_1476d5d00;
            v132 = *(ptr_u *)v131;
            do {
                v133 = (void *)sub_144e929d0(*(uint32_u *)v132);
                if ((uint8_t)VCALL(v133, 8)(v133)   == 0) {
                    *(uint8_t *)&g_1477accd1 = 1;
                    v134 = *(uint32_u *)v129;
                    v132 = ((char *)(v132)) + 4;
                } else {
                    v135 = ((char *)(v132)) + 4;
                    memmove(v132, v135, ((uint64_t)*(uint32_u *)v129 << 2) + *(uint64_u *)v131 - (uint64_t)v135);
                    v136 = *(uint32_u *)v129 - 1;
                    *(uint32_u *)v129 = v136;
                    v134 = v136;
                }
            } while ((uint64_t)v132 != ((uint64_t)v134 << 2) + *(uint64_u *)v131);
            if (v134 != 0) goto continue_b116;
            v125 = *(ptr_u *)&g_1477acce8;
            v130 = *(uint32_u *)(((char *)(v125)) + v126);
        }
        *(uint32_u *)(((char *)(v125)) + v126) = ~((uint32_t)1 << ((uint8_t)v124 & 0x1f)) & v130;
    continue_b116:
        v124 = v124 + 1;
    } while (v124 < *(uint32_u *)&g_1476d5cd4);
    return;
}
