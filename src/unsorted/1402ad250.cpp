#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402ad250.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/140007de0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140018d40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003bf10.h"
#include "unsorted/140040580.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400720b0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400f4bb0.h"
#include "unsorted/14013c540.h"
#include "unsorted/14013c6e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14019bad0.h"
#include "unsorted/1402a2c40.h"
#include "unsorted/14031a840.h"
#include "unsorted/140487e50.h"
#include "unsorted/1406d9230.h"
#include "unsorted/140c99be0.h"
#include "unsorted/1410ee160.h"
#include "unsorted/14152d220.h"
#include "unsorted/14207bff0.h"
#include "unsorted/14207c0c0.h"
#include "unsorted/143b631a0.h"
#include "unsorted/143b70860.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144eb9380.h"
#include "unsorted/144f857b0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/14501bc70.h"
#include "unsorted/14503ae80.h"
#include "unsorted/14517d5c0.h"
#include "unsorted/14517d7a0.h"
#include "unsorted/14517d8a0.h"
#include "unsorted/14517d9b0.h"
#include "unsorted/14517db20.h"
#include "unsorted/14517dd80.h"
#include "unsorted/1452a1bf0.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/1452f5570.h"
#include "unsorted/145302dc0.h"
#include "unsorted/1455c4c60.h"
#include "unsorted/14573c0e0.h"
#include "unsorted/145da27c0.h"

void sub_1402ad250(void)
{
    sub_1402ad5d0();
    sub_1402ad380();
    sub_1402ad760();
    sub_14517db20();
    sub_14517d9b0();
    sub_14517d5c0();
    sub_14517d8a0();
    sub_1402ad470(); return;
}

void sub_1402ad290(uint32_t a1, void *a2, struct s_1402ad330_1 *a3)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = 0;
        do {
            sub_1402ad2d0(((struct s_1402ad2d0_0 *)(*(uint64_u *)(((char *)(a2)) + v1))), a3);
            v1 = v1 + 8;
        } while ((uint64_t)a1 << 3 != v1);
    }
    return;
}

void sub_1402ad2d0(struct s_1402ad2d0_0 *a1, struct s_1402ad330_1 *a2)
{
    int32_t v1;
    uint64_t v2;
    struct s_1402ad2d0_32 *v3;

    v1 = a1->f0x7c_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = ((struct s_1400535c0_34 *)(*(ptr_u *)(a1->f0x80_64 + (v2 << 3))));
        if ((uint8_t)VCALL(v3, 0)(v3, 0x1ccd318)   != 0) {
            sub_1402ad330(((struct s_14024a9a0_32 *)(v3)), a2);
        }
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return;
}

void sub_1402ad330(struct s_1402ad330_0 *a1, struct s_1402ad330_1 *a2)
{
    struct s_1402ad330_32 *v1;

    if (sub_1452a1bf0(a1->f0x38_32, ((void *)(a1->f0x40_64)), a2->f0x0_32, (uint16_t)a2->f0x4_32) == 0) {
        v1 = (struct s_1402ad330_32 *)sub_140487f80(((struct class_14652bd10 *)(a1)), a2);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1402adf50(((struct s_140003ab0_36 *)(a1)), ((struct s_1400720b0_36 *)(v1->f0x18_64))); return;
        }
    }
    return;
}

void sub_1402ad380(void)
{
    struct s_1402ad380_32 *v1;
    uint32_t v2, v5, v6;
    struct s_1402ad380_34 *v3;
    uint64_t v4;
    struct s_1402ad380_35 *v7;

    v1 = (struct s_1402ad380_32 *)sub_144f93de0(124);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x14_32;
        if (v2 == *(uint32_u *)&g_149283b58) {
            return;
        }
        *(uint32_u *)&g_149283b58 = v2;
        v3 = (struct s_1402ad380_34 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 124);
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = v3->f0x10_64;
            v5 = v3->f0xc_32;
            if (v5 != 0) {
                v1 = (struct s_1402ad380_32 *)sub_14019bad0(v5);
                if (v1 == NULL) {
                    return;
                }
                sub_1402aed50(v4, ((struct s_1400016d0_33 *)(v1))); return;
            }
        }
    } else {
        if (*(uint32_u *)&g_149283b58 != 0) {
            *(uint32_u *)&g_149283b58 = 0;
            sub_1402aed50(0, 0);
        }
        v6 = *(uint32_u *)(*(uint64_u *)&g_14927f7a8 + 148);
        if (v6 == 0) {
            return;
        }
        v7 = ((struct s_140050480_35 *)(*(ptr_u *)&g_149283b60));
        if (v7 != NULL) {
            if (v7->f0x14_32 != v6) {
                return;
            }
            if ((uint8_t)sub_143b70d10() != 0) {
                return;
            }
            sub_1402aee90(); return;
        }
        if ((uint8_t)sub_143b70d10() == 0) {
            return;
        }
        v4 = sub_143b631a0(v6);
        v1 = NULL;
    }
    sub_1402aed50(v4, ((struct s_1400016d0_33 *)(v1))); return;
}

void sub_1402ad470(void)
{
    uint32_t v1, v4, v7, v10, v13;
    void *v2, *v5, *v8;
    uint64_t v3, v6, v9, v18;
    struct s_1402ad470_32 *v11;
    struct s_1402ad470_34 *v12;
    int32_t v14, v16;
    struct s_1402ad470_35 *v15;
    struct s_1402ad470_36 *v17;
    struct s_1402ad470_37 *v19;
    uint8_t local_40[32];

    if ((uint32_t)sub_144f86280() <= 3) {
        v1 = *(uint32_u *)&g_14927f8ec;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_14927f8f0;
            v3 = 0;
            do {
                sub_1410ee5f0(((struct class_14652c9b8 *)(*(uint64_u *)(((char *)(v2)) + v3))));
                v3 = v3 + 8;
            } while ((uint64_t)v1 << 3 != v3);
        }
    }
    sub_143b74b60(((struct s_14012ea30_0 *)(local_40)));
    v4 = *(uint32_u *)&g_14927f8ec;
    if (v4 == 0) {
        return;
    }
    v5 = *(ptr_u *)&g_14927f8f0;
    v6 = 0;
    do {
        sub_143b71110(((struct s_143b71110_0 *)(*(uint64_u *)(((char *)(v5)) + v6))), ((struct s_14012ea30_0 *)(local_40)));
        v6 = v6 + 8;
    } while ((uint64_t)v4 << 3 != v6);
    v7 = *(uint32_u *)&g_14927f8ec;
    if (v7 == 0) {
        return;
    }
    v8 = *(ptr_u *)&g_14927f8f0;
    v9 = 0;
    v10 = v7;
    do {
        v11 = ((struct class_14652c9b8 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3))));
        if (v11->f0x124_32 == 0) goto continue_b12;
        v12 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14928d888));
        v13 = *(uint32_u *)(*(uint64_u *)&g_14927f7a8 + 72);
        v14 = v13 - v12->f0xc_32 + v12->f0x10_32;
        v15 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14926aa28));
        v16 = v13 - v15->f0xc_32 + v15->f0x10_32;
        if (((~(v16 >> 31) & v16) | (~(v14 >> 31) & v14)) == 0) break;
        sub_1410ee5f0(v11);
        v10 = *(uint32_u *)&g_14927f8ec;
        v8 = *(ptr_u *)&g_14927f8f0;
    continue_b12:
        v9 = v9 + 1;
    } while (v9 < v10);
    v17 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1492defc8));
    if (((v10 == 0) | (v17->f0xc_32 != v17->f0x10_32)) != 0) {
        return;
    }
    v18 = 0;
    for (;;) {
        v19 = ((struct class_14652c9b8 *)(*(ptr_u *)(((char *)(v8)) + (v18 << 3))));
        if (v19->f0x124_32 != 0) break;
        v18 = v18 + 1;
        if (__builtin_expect(!!(v10 == v18), 1)) {
            return;
        }
    }
    sub_1410ee5f0(v19); return;
}

void sub_1402ad5d0(void)
{
    uint128_t v1;
    uint64_t v2, v4, v5, v6, v8;
    struct s_1402ad5d0_33 *v3;
    bool v7;
    void *v9, *v10, *v12;
    uint32_t v11, v13, v14;
    uint32_t local_44;
    uint8_t local_40[17];
    uint128_t local_28;

    if (__builtin_expect(!!(*(uint64_u *)&g_14927f930 != 0), 1)) {
        return;
    }
    if (*(uint64_u *)&g_14927f928 == 0) {
        return;
    }
    sub_144ebabe0(&local_28);
    v1 = local_28;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v2 = ((uint64_t)(sub_14031a8f0(*(uint32_u *)(*(uint64_u *)&g_14927f928 + 96))));
    *(uint64_u *)&g_14927f930 = v2;
    if (v2 != 0) {
        return;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492defc8));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v8 = v3->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v10);
            }
            ((struct class_14652c9b8 *)((struct class_14652c9b8 *)v10))->ctor_2(((struct s_140007de0_32 *)(*(uint64_u *)&g_14927f928)));
            v11 = *(uint32_u *)&g_14927f8ec;
            v12 = *(ptr_u *)&g_14927f8f0;
            *(ptr_u *)&g_14927f930 = v10;
            *(uint32_u *)&g_14927f8ec = v11 + 1;
            if (v12 != NULL) {
                *(ptr_u *)(((char *)(v12)) + ((uint64_t)v11 << 3)) = v10;
            }
            v13 = *(uint32_u *)(((char *)(v10)) + 112);
            local_44 = v13;
            sub_1406d9230(((struct s_14016dd30_0 *)(&g_14927f8f8)), ((struct s_1400155c0_1 *)(local_40)), &local_44);
            if (*(uint8_t *)&local_40[16] != 1) {
                return;
            }
            v14 = *(uint32_u *)&local_40[12];
            *(uint32_u *)((uint64_t)(v14 >> 4) * 80 + *(uint64_u *)local_40 + ((uint64_t)(v14 & 0xf) << 2) + 16) = v13;
            return;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}

void sub_1402ad760(void)
{
    int32_t v1, v2, v4;
    uint32_t v3, v8, v9, v10, v14, v16, v17, v20, v21, v22, v23, v24, v25, v26, v31, v32, v35, v36, v40,
        v42, v43, v45, v46, v47, v48, v49;
    void *v5, *v13, *v18, *v29, *v39, *v50;
    struct s_1402ad760_32 *v6;
    struct s_1402ad760_33 *v7;
    uint64_t v11, v12, v27, v28, v33, v34, v37, v38;
    uint128_t v15, v19, v30, v41;
    uint8_t v44;

    *(uint32_u *)&g_14927f914 = 0;
    sub_14517dd80();
    v1 = *(uint32_u *)&g_14927f8ec;
    if (v1 == 0) {
        return;
    }
    v2 = (uint32_t)sub_144f86280() < 4 ? v1 : 1;
    if (v2 < 1) {
        return;
    }
    v3 = v2;
    do {
        v4 = (int32_t)(*(uint32_u *)&g_14927f908 + 1) % v1;
        v5 = *(ptr_u *)&g_14927f8f0;
        *(uint32_u *)&g_14927f908 = v4;
        v6 = ((struct s_1402ad760_32 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3))));
        v7 = ((struct s_140007de0_32 *)(*(ptr_u *)&g_14927f928));
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            v8 = v6->f0x70_32;
        } else {
            v9 = v6->f0x70_32;
            if (v7->f0x60_32 == v9) goto continue_b5;
            v8 = v9;
        }
        if ((uint8_t)sub_1402ada30(v8) != 0) goto continue_b5;
        if ((uint8_t)sub_1402adfe0(((struct s_1402adfe0_0 *)(v6))) == 0) goto continue_b5;
        v10 = *(uint32_u *)&g_14927f8f8;
        if (v10 == 0) {
            v11 = __clobbered_r8;
            v12 = v10;
        } else {
            v13 = *(ptr_u *)&g_14927f900;
            v14 = v10 - 1;
            v15 = (uint8_t)v8 & 0x7f;
            v16 = v8 >> 7;
            for (;;) {
                v17 = v16 & v14;
                v18 = ((char *)(v13)) + (uint64_t)v17 * 80;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v20 != 0), 0)) {
                    v21 = (uint16_t)v20;
                    do {
                        v22 = ctz32(v21);
                        if (*(uint32_u *)(((char *)(v18)) + ((uint64_t)v22 << 2) + 16) != v8) goto continue_1402ada0e;
                        v23 = (v17 << 4) | v22;
                        if (v23 == -1) {
                            v11 = v14;
                            v12 = v10;
                            goto break_b29;
                        }
                        v24 = v23 >> 4;
                        v25 = v24;
                        v26 = v22 & 0xf;
                        v12 = v10;
                        v11 = v14;
                        for (;;) {
                            v27 = v24;
                            v28 = v27 * 80;
                            v29 = ((char *)(v13)) + v28;
                            v30 = *(uint128_t *)v29;
                            v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                            v32 = v31 == 0 ? 16 : ctz32(v31);
                            if (__builtin_expect(!!(v24 != v25), 0)) {
                                if (v32 == 0) break;
                                v33 = 0;
                                for (;;) {
                                    v34 = (uint64_t)v29 + (v33 << 2) + 16;
                                    v35 = (*(uint32_u *)v34 >> 7) & (uint32_t)(v12 + 0x1ffffff);
                                    v36 = (v25 < v35 ? (uint32_t)v12 : 0) + (v25 - v35);
                                    if (v36 <= (v24 < v35 ? (uint32_t)v12 : 0) + (v24 - v35)) break;
                                    v33 = v33 + 1;
                                    if (v32 == v33) {
                                        v37 = v32;
                                        v11 = v36;
                                        goto L_b25;
                                    }
                                }
                                v38 = v26;
                                v39 = ((char *)(v13)) + (uint64_t)v25 * 80;
                                *(uint8_t *)(((char *)(v39)) + v38) = *(uint8_t *)(((char *)(v29)) + v33);
                                v40 = *(uint32_u *)v34;
                                *(uint32_u *)(((char *)(v39)) + (v38 << 2) + 16) = v40;
                                v13 = *(ptr_u *)&g_14927f900;
                                v29 = ((char *)(v13)) + v28;
                                v41 = *(uint128_t *)v29;
                                v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                                v37 = v42 == 0 ? 16 : ctz32(v42);
                                v11 = v40;
                            } else {
                                v37 = v32;
                                v33 = v26;
                            }
                            v43 = v37 - 1;
                            if (v43 != (uint32_t)v33) {
                                v12 = (uint32_t)v33;
                                v44 = *(uint8_t *)(((char *)(v29)) + v43);
                                *(uint8_t *)(((char *)(v29)) + v12) = v44;
                                *(uint32_u *)(((char *)(v29)) + (v12 << 2) + 16) = *(uint32_u *)(((char *)(v29)) + ((uint64_t)v43 << 2) + 16);
                                v13 = *(ptr_u *)&g_14927f900;
                                v25 = v27;
                                v26 = v43;
                                v11 = (v11 & 0xffffffffffffff00) | v44;
                            } else {
                                v25 = v27;
                                v26 = v33;
                            }
                        L_b25:
                            if ((uint32_t)v37 != 16) break;
                            v45 = *(uint32_u *)&g_14927f8f8;
                            v24 = (v24 + 1) & (v45 - 1);
                            v12 = v45;
                        }
                        *(uint8_t *)(((char *)(v13)) + (uint64_t)v25 * 80 + v26) = 128;
                        *(uint32_u *)&g_14927f8fc = *(uint32_u *)&g_14927f8fc - 1;
                        goto break_b29;
                    continue_1402ada0e:
                        v46 = (v21 - 1) & v21;
                        v21 = v46;
                    } while (v21 != 0);
                }
                if (__builtin_expect(!!(movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0), 0)) {
                    v11 = v14;
                    v12 = v10;
                    break;
                }
                v16 = v17 + 1;
            }
        }
    break_b29:
        VCALL(v6, 0)(v6, 1, v11, v12);
        v47 = *(uint32_u *)&g_14927f908;
        v48 = *(uint32_u *)&g_14927f8ec - 1;
        if (v48 == v47) {
            v49 = v47;
        } else {
            v50 = *(ptr_u *)&g_14927f8f0;
            *(uint64_u *)(((char *)(v50)) + ((uint64_t)v47 << 3)) = *(uint64_u *)(((char *)(v50)) + ((uint64_t)v48 << 3));
            v49 = *(uint32_u *)&g_14927f8ec - 1;
        }
        *(uint32_u *)&g_14927f8ec = v49;
        return;
    continue_b5:
        sub_1402ada70(((struct s_1402ada70_0 *)(v6)));
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}

int8_t sub_1402ada30(uint32_t a1)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_14a9ec5a8;
    v2 = *(uint32_u *)&g_14a9ec5a4;
    v3 = (uint64_t)v2 << 3;
    v4 = ((char *)(v1)) + v3;
    if (v2 == 0) {
        return v1 != v4;
    }
    do {
        if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)v1 + 24) + 112) == a1) {
            return v1 != v4;
        }
        v1 = ((char *)(v1)) + 8;
        v3 = v3 - 8;
    } while (v3 != 0);
    return v4 != v4;
}

void sub_1402ada70(struct s_1402ada70_0 *a1)
{
    uint32_t v1, v5, v6, v10;
    void *v2, *v3, *v8, *v12;
    struct s_1402ada70_32 *v4;
    uint64_t v7, v9, v11;

    v1 = a1->f0x104_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x108_64;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 3) - 8;
    for (;;) {
        v4 = ((struct s_1402ada70_32 *)(*(ptr_u *)v3));
        if ((uint8_t)sub_1455c4c60(v4->f0x8_32, v4->f0x4c_32) == 0) goto continue_b10;
        v5 = v4->f0x40_32;
        v6 = v5 == 0x7fffffff ? v5 : v4->f0x44_16 | (v5 << 16);
        v7 = a1->f0x104_32 - 1;
        v8 = ((char *)(v2)) + (v7 << 3);
        if (v3 != v8) {
            *(uint64_u *)v3 = *(uint64_u *)v8;
            v7 = a1->f0x104_32 - 1;
        }
        a1->f0x104_32 = v7;
        v9 = sub_14573c0e0(a1->f0x110_32, ((void *)(a1->f0x118_64)), v6);
        if ((uint32_t)v9 != -1) {
            sub_1410ee440(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 272)), (uint32_t)v9);
        }
        v10 = a1->f0x124_32;
        if (v10 != a1->f0x120_32) {
            v11 = v10;
        } else {
            sub_145da27c0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 288)), (v10 < 2 ? 1 : v10 >> 1) + v10);
            v11 = a1->f0x124_32;
        }
        v12 = (void *)a1->f0x128_64;
        a1->f0x124_32 = v11 + 1;
        *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 3)) = v4;
        v2 = (void *)a1->f0x108_64;
    continue_b10:
        if (v3 != v2) {
            v3 = ((char *)(v3)) - 8;
        } else {
            break;
        }
    }
    return;
}

void sub_1402adb90(struct s_1402adb90_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v13, v14, v15, v17, v18, v21, v22, v23, v24, v25, v26, v31,
        v35, v38;
    void *v2, *v12, *v19, *v27, *v28, *v33, *v37, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49,
        *v50, *v51, *v52, *v53, *v54, *v55, *v56;
    uint64_t v6, v7, v9, v29, v32, v34, v36, v39, v40;
    uint128_t v16, v20;
    struct s_1402adb90_32 *v30;

    v1 = a1->f0x1b0_32;
    v2 = (void *)a1->f0x1b8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 80 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)v3 * 5;
    v7 = (uint64_t)(v4 >> 4) * 80 + ((uint64_t)(v4 & 0xf) << 2);
    if (v7 == v6) {
        v8 = v1;
    } else {
        v9 = v7 + 16;
        do {
            v10 = *(uint32_u *)(((char *)(v2)) + v9);
            v11 = a1->f0x138_32;
            if (v11 != 0) {
                v12 = (void *)a1->f0x140_64;
                v13 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
                v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
                v15 = (v14 >> 16) ^ v14;
                v16 = (uint8_t)v15 & 0x7f;
                v17 = v15 >> 7;
                for (;;) {
                    v18 = v17 & (v11 - 1);
                    v19 = ((char *)(v12)) + (uint64_t)v18 * 80;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v21 != 0) {
                        v22 = (uint16_t)v21;
                        do {
                            v23 = ctz32(v22);
                            if (*(uint32_u *)(((char *)(v19)) + ((uint64_t)v23 << 2) + 16) != v10) goto continue_1402adcbf;
                            v24 = v23 | (v18 << 4);
                            if (v24 == -1) goto break_b18;
                            sub_14152d220(((struct s_14016dd30_0 *)(((char *)((void *)a1)) + 312)), v24);
                            a1->f0x189_8 = 1;
                            goto L_b31;
                        continue_1402adcbf:
                            v25 = (v22 - 1) & v22;
                            v22 = v25;
                        } while (v22 != 0);
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                    v17 = v18 + 1;
                }
            }
        break_b18:
            v26 = a1->f0x104_32;
            if (v26 != 0) {
                v27 = (void *)a1->f0x108_64;
                v28 = v27;
                v29 = (uint64_t)v26 << 3;
                for (;;) {
                    v30 = ((struct s_1402adb90_32 *)(*(ptr_u *)v28));
                    v31 = v30->f0x40_32;
                    if ((v31 == 0x7fffffff ? v31 : v30->f0x44_16 | (v31 << 16)) == v10) break;
                    if (v29 == 8) goto L_b31;
                    v28 = ((char *)(v28)) + 8;
                    v29 = v29 - 8;
                }
                v32 = v26 - 1;
                v33 = ((char *)(v27)) + (v32 << 3);
                if (v33 != v28) {
                    *(uint64_u *)v28 = *(uint64_u *)v33;
                    v32 = a1->f0x104_32 - 1;
                }
                a1->f0x104_32 = v32;
                v34 = sub_14573c0e0(a1->f0x110_32, ((void *)(a1->f0x118_64)), v10);
                if ((uint32_t)v34 != -1) {
                    sub_1410ee440(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 272)), (uint32_t)v34);
                }
                sub_14207bff0(((struct s_1401892f0_0 *)(v30)));
                v35 = a1->f0x124_32;
                if (v35 != a1->f0x120_32) {
                    v36 = v35;
                } else {
                    sub_145da27c0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 288)), (v35 < 2 ? 1 : v35 >> 1) + v35);
                    v36 = a1->f0x124_32;
                }
                v37 = (void *)a1->f0x128_64;
                a1->f0x124_32 = v36 + 1;
                *(ptr_u *)(((char *)(v37)) + ((uint64_t)(uint32_t)v36 << 3)) = v30;
                a1->f0x189_8 = 1;
            }
        L_b31:
            if (v4 == v3) {
                v38 = v3;
                goto continue_b39;
            }
            v38 = v4 + 1;
            for (;;) {
                if (v38 >= v3) {
                    if (v38 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v38 >> 4) * 80 + (v38 & 0xf)))) goto continue_b39;
                v38 = v38 + 1;
            }
            v38 = v3;
        continue_b39:
            v9 = (uint64_t)(v38 >> 4) * 80 + ((uint64_t)(v38 & 0xf) << 2) + 16;
            v4 = v38;
        } while (v9 != v6 + 16);
        v8 = a1->f0x1b0_32;
        v2 = (void *)a1->f0x1b8_64;
    }
    if (v8 == 0) {
        a1->f0x1b4_32 = 0;
        return;
    }
    v39 = v8;
    v40 = 0;
    do {
        v41 = ((char *)(v2)) + v40;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            *(uint8_t *)v41 = 128;
        }
        v42 = ((char *)(v41)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
            *(uint8_t *)v42 = 128;
        }
        v43 = ((char *)(v41)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
            *(uint8_t *)v43 = 128;
        }
        v44 = ((char *)(v41)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
        }
        v45 = ((char *)(v41)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
            *(uint8_t *)v45 = 128;
        }
        v46 = ((char *)(v41)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
        }
        v47 = ((char *)(v41)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
        }
        v48 = ((char *)(v41)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
            *(uint8_t *)v48 = 128;
        }
        v49 = ((char *)(v41)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
            *(uint8_t *)v49 = 128;
        }
        v50 = ((char *)(v41)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
            *(uint8_t *)v50 = 128;
        }
        v51 = ((char *)(v41)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
            *(uint8_t *)v51 = 128;
        }
        v52 = ((char *)(v41)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
            *(uint8_t *)v52 = 128;
        }
        v53 = ((char *)(v41)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
            *(uint8_t *)v53 = 128;
        }
        v54 = ((char *)(v41)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
            *(uint8_t *)v54 = 128;
        }
        v55 = ((char *)(v41)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
            *(uint8_t *)v55 = 128;
        }
        v56 = ((char *)(v41)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
            *(uint8_t *)v56 = 128;
        }
        v40 = v40 + 80;
    } while ((v39 << 4) + (v39 << 6) != v40);
    a1->f0x1b4_32 = 0;
    return;
}

void sub_1402adf50(struct s_1402adf50_0 *a1, struct s_1402adf50_1 *a2)
{
    uint32_t v1;
    void *v2;
    struct s_1402adf50_33 *v3;
    uint64_t v4;
    struct s_1402adf50_34 *v5;
    struct s_140488300_0 *v6;

    v1 = a2->f0x44_32;
    if (v1 == 0) {
        sub_1452f5570(((struct s_140071ee0_32 *)(a1)), a2); return;
    }
    v2 = (void *)a2->f0x48_64;
    v3 = ((struct s_1402adf50_33 *)(*(ptr_u *)(*(uint64_u *)a1->f0x8_64 + 24)));
    v4 = 0;
    do {
        v5 = ((struct s_1401b6170_1 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        v6 = (struct s_140488300_0 *)sub_14517d7a0(v3->f0x110_32, ((void *)(v3->f0x118_64)), v5->f0x10_32, (uint16_t)v5->f0x14_32);
        if (v6 != NULL) {
            sub_140488300(v6, ((struct s_140488300_1 *)(v5)));
        }
        v4 = v4 + 8;
    } while ((uint64_t)v1 << 3 != v4);
    sub_1452f5570(((struct s_140071ee0_32 *)(a1)), a2); return;
}

int8_t sub_1402adfe0(struct s_1402adfe0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;
    struct s_1402adfe0_32 *v5;

    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 128))) & 7) == 0 || a1->f0x170_8 != 1 || a1->f0x171_8 != 0 || a1->f0x172_8 != 0), 0)) {
        return 0;
    }
    v1 = a1->f0x104_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = v1;
        return a1->f0x164_32 == 0;
    }
    v3 = (void *)a1->f0x108_64;
    v2 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_1402adfe0_32 *)(*(ptr_u *)(((char *)(v3)) + v4)));
        if (v5->f0x4c_32 != 0 || (int32_t)v5->f0xd4_32 > 0) {
            return 0;
        }
        v4 = v4 + 8;
        if (v2 == v4) break;
    }
    return a1->f0x164_32 == 0;
}

void sub_1402ae060(void *a1, void *a2, int64_t a3)
{
    uint64_t v1, v12, v13, v14, v17, v18, v25, v46, v69, v82, v93, v107, v108, v110, v111, v112, v113,
        v127, v146;
    void *v2, *v4, *v6, *v7, *v8, *v10, *v11, *v19, *v38, *v59, *v83, *v106, *v109, *v114, *v115, *v116,
        *v121, *v138, *v157;
    int64_t v3, v5, v9;
    struct s_1402ae060_34 *v15, *v20, *v85;
    float v16, v21, v40, v42, v62, v63, v86, v87, v119, v120, v140;
    struct s_1402ae060_35 *v22, *v23, *v88;
    uint128_t v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v45, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v68, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v92, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v126, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v145, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156;
    struct s_1402ae060_36 *v39, *v61, *v84;
    struct s_1402ae060_32 *v41, *v60, *v117, *v118, *v139;
    struct s_1402ae060_37 *v43, *v64, *v89;
    struct s_1402ae060_33 *v44, *v65, *v122, *v123, *v141, *v142;
    uint8_t v66, v67, v90, v91, v124, v125, v143, v144;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[24];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        v2 = a2;
        do {
            local_a8 = (uint64_t)a2;
            local_b0 = (uint64_t)a1;
            if (a3 < 1) {
                v3 = (v1 >> 4) - 1;
                for (;;) {
                    *(uint64_u *)local_a0 = *(uint64_u *)(((char *)(a1)) + (v3 << 3));
                    sub_143b74d80(a1, v3, v1 >> 3, local_a0);
                    a1 = (void *)local_b0;
                    if ((uint64_t)(v3 + 1) > 1) {
                        v3 = v3 - 1;
                    } else {
                        break;
                    }
                }
                v4 = (void *)local_a8;
                v5 = (uint64_t)v4 - (uint64_t)a1;
                if (v5 < 9) {
                    return;
                }
                v6 = ((char *)(v4)) - 8;
                for (;;) {
                    v5 = v5 - 8;
                    *(uint64_u *)local_a0 = *(uint64_u *)v6;
                    *(uint64_u *)v6 = *(uint64_u *)a1;
                    sub_143b74d80(a1, 0, v5 >> 3, local_a0);
                    if (v5 <= 8) {
                        return;
                    }
                    v6 = ((char *)(v6)) - 8;
                    a1 = (void *)local_b0;
                }
            }
            *(uint64_u *)&local_a0[16] = a3;
            *(ptr_u *)&local_a0[8] = v2;
            v7 = ((char *)(a1)) + (v1 >> 4 << 3);
            v8 = ((char *)(a2)) - 8;
            v9 = (int64_t)((uint64_t)v8 - (uint64_t)a1) >> 3;
            if (v9 < 41) {
                v10 = a1;
                v11 = v8;
            } else {
                v12 = v9 + 1;
                v13 = v12 & 0xfffffffffffffff8;
                v10 = ((char *)(a1)) + v13;
                v14 = v12 >> 3 << 4;
                sub_143b75030(a1, v10, ((char *)(a1)) + v14);
                sub_143b75030(((char *)(v7)) - v13, v7, ((char *)(v7)) + v13);
                v11 = ((char *)(v8)) - v13;
                sub_143b75030(((char *)(v8)) - v14, v11, v8);
            }
            sub_143b75030(v10, v7, v11);
            v15 = ((struct s_1402ae060_34 *)(*(ptr_u *)v7));
            v2 = v7;
            v16 = v15->f0x34_f32;
            v17 = local_b0;
            v18 = local_a8;
            for (;;) {
                v19 = ((char *)(v2)) - 8;
                v20 = ((struct s_1402ae060_34 *)(*(ptr_u *)v19));
                v21 = v20->f0x34_f32;
                if (v21 != v16) {
                    if (f32_lessgreater(v21, v16)) break;
                } else {
                    v22 = (struct s_1402ae060_35 *)v15->f0x20_64;
                    v23 = (struct s_1402ae060_35 *)v20->f0x20_64;
                    if (v22->f0x173_8 != v23->f0x173_8) break;
                    v24 = *(uint128_t *)sub_14501bc70(v23);
                    v25 = ((uint64_t)(sub_14501bc70(v22)));
                    v26 = v_shl32x4((uint128_t)v15->f0x40_64, 5);
                    v27 = v_fadd32x4(v_sitof32x4(v_add32x4(v26, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v26));
                    v28 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v27, v27, 0, 1, 4, 4), v_fneg32x4(*(uint128_u *)v25));
                    v29 = v_shl32x4((uint128_t)v20->f0x40_64, 5);
                    v30 = v_fadd32x4(v_sitof32x4(v_add32x4(v29, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v29));
                    v31 = v_fmul32x4(v28, v28);
                    v32 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v30, v30, 0, 1, 4, 4), v_fneg32x4(v24));
                    v33 = v_fmul32x4(v32, v32);
                    v34 = (uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
                    v36 = (uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
                    if ((v_fcmp_uge32x4(v37, v35) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v18 = local_a8;
                        v17 = local_b0;
                        break;
                    }
                    v18 = local_a8;
                    v17 = local_b0;
                    if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v35, v37)) == 0) break;
                }
                if ((uint64_t)v19 <= v17) {
                    v2 = v19;
                    break;
                }
                v2 = v19;
                v16 = v21;
                v15 = v20;
            }
            v38 = ((char *)(v7)) + 8;
            if ((uint64_t)v38 < v18) {
                v39 = ((struct s_1402ae060_36 *)(*(ptr_u *)v2));
                v40 = v39->f0x34_f32;
                do {
                    v41 = ((struct s_1402ae060_32 *)(*(ptr_u *)v38));
                    v42 = v41->f0x34_f32;
                    if (v42 != v40) {
                        if (f32_lessgreater(v42, v40)) break;
                    } else {
                        v43 = (struct s_1402ae060_37 *)v39->f0x20_64;
                        v44 = (struct s_1402ae060_33 *)v41->f0x20_64;
                        if (v43->f0x173_8 != v44->f0x173_8) break;
                        v45 = *(uint128_t *)sub_14501bc70(v44);
                        v46 = ((uint64_t)(sub_14501bc70(v43)));
                        v47 = v_shl32x4((uint128_t)v39->f0x40_64, 5);
                        v48 = v_fadd32x4(v_sitof32x4(v_add32x4(v47, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v47));
                        v49 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v48, v48, 0, 1, 4, 4), v_fneg32x4(*(uint128_u *)v46));
                        v50 = v_shl32x4((uint128_t)v41->f0x40_64, 5);
                        v51 = v_fadd32x4(v_sitof32x4(v_add32x4(v50, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v50));
                        v52 = v_fmul32x4(v49, v49);
                        v53 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v51, v51, 0, 1, 4, 4), v_fneg32x4(v45));
                        v54 = v_fmul32x4(v53, v53);
                        v55 = (uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                        v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
                        v57 = (uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                        v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
                        if ((v_fcmp_uge32x4(v58, v56) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v18 = local_a8;
                            v17 = local_b0;
                            break;
                        }
                        v18 = local_a8;
                        v17 = local_b0;
                        if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v56, v58)) == 0) break;
                    }
                    v38 = ((char *)(v38)) + 8;
                } while ((uint64_t)v38 < v18);
            }
            a1 = v38;
            v59 = v2;
            for (;;) {
                if ((uint64_t)v38 < v18) {
                    v60 = ((struct s_1402ae060_32 *)(*(ptr_u *)v38));
                    v61 = ((struct s_1402ae060_36 *)(*(ptr_u *)v2));
                    v62 = v61->f0x34_f32;
                    v63 = v60->f0x34_f32;
                    if (v62 != v63) {
                        if (__builtin_expect(!!(v62 > v63), 0)) {
                            v38 = ((char *)(v38)) + 8;
                            continue;
                        }
                        if (v63 > v62) goto L_b66;
                    } else {
                        v64 = (struct s_1402ae060_37 *)v61->f0x20_64;
                        v65 = (struct s_1402ae060_33 *)v60->f0x20_64;
                        v66 = v64->f0x173_8;
                        v67 = v65->f0x173_8;
                        if (v66 == 1 && v67 == 0) {
                            v38 = ((char *)(v38)) + 8;
                            continue;
                        }
                        if (v66 == 0 && v67 != 0) goto L_b66;
                        v68 = *(uint128_t *)sub_14501bc70(v64);
                        v69 = ((uint64_t)(sub_14501bc70(v65)));
                        v70 = v_shl32x4((uint128_t)v60->f0x40_64, 5);
                        v71 = v_fadd32x4(v_sitof32x4(v_add32x4(v70, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v70));
                        v72 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v71, v71, 0, 1, 4, 4), v_fneg32x4(*(uint128_u *)v69));
                        v73 = v_shl32x4((uint128_t)v61->f0x40_64, 5);
                        v74 = v_fadd32x4(v_sitof32x4(v_add32x4(v73, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v73));
                        v75 = v_fmul32x4(v72, v72);
                        v76 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v74, v74, 0, 1, 4, 4), v_fneg32x4(v68));
                        v77 = v_fmul32x4(v76, v76);
                        v78 = (uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                        v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
                        v80 = (uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                        v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
                        if ((v_fcmp_uge32x4(v81, v79) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v18 = local_a8;
                            v17 = local_b0;
                            v38 = ((char *)(v38)) + 8;
                            continue;
                        }
                        v18 = local_a8;
                        v17 = local_b0;
                        if ((v_fcmp_uge32x4(v79, v81) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b66;
                    }
                    if (v38 == a1) {
                        a1 = ((char *)(a1)) + 8;
                        v38 = ((char *)(v38)) + 8;
                        continue;
                    }
                    v82 = *(uint64_u *)a1;
                    *(ptr_u *)a1 = v60;
                    *(uint64_u *)v38 = v82;
                    a1 = ((char *)(a1)) + 8;
                    v38 = ((char *)(v38)) + 8;
                    continue;
                }
            L_b66:
                if ((uint64_t)v59 <= v17) {
                    v83 = v59;
                } else {
                    do {
                        v84 = ((struct s_1402ae060_36 *)(*(ptr_u *)v2));
                        v83 = ((char *)(v59)) - 8;
                        v85 = ((struct s_1402ae060_34 *)(*(ptr_u *)v83));
                        v86 = v84->f0x34_f32;
                        v87 = v85->f0x34_f32;
                        if (v87 != v86) {
                            if (v87 > v86) goto continue_b82;
                            if (v86 > v87) {
                                v83 = v59;
                                goto L_b87;
                            }
                        } else {
                            v88 = (struct s_1402ae060_35 *)v85->f0x20_64;
                            v89 = (struct s_1402ae060_37 *)v84->f0x20_64;
                            v90 = v88->f0x173_8;
                            v91 = v89->f0x173_8;
                            if (v90 == 1 && v91 == 0) goto continue_b82;
                            if (v90 == 0 && v91 != 0) {
                                v83 = v59;
                                goto L_b87;
                            }
                            v92 = *(uint128_t *)sub_14501bc70(v88);
                            v93 = ((uint64_t)(sub_14501bc70(v89)));
                            v94 = v_shl32x4((uint128_t)v84->f0x40_64, 5);
                            v95 = v_fadd32x4(v_sitof32x4(v_add32x4(v94, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v94));
                            v96 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v95, v95, 0, 1, 4, 4), v_fneg32x4(*(uint128_u *)v93));
                            v97 = v_shl32x4((uint128_t)v85->f0x40_64, 5);
                            v98 = v_fadd32x4(v_sitof32x4(v_add32x4(v97, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v97));
                            v99 = v_fmul32x4(v96, v96);
                            v100 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v98, v98, 0, 1, 4, 4), v_fneg32x4(v92));
                            v101 = v_fmul32x4(v100, v100);
                            v102 = (uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                            v103 = v_shuffle32x4(v102, v102, 0, 0, 0, 0);
                            v104 = (uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                            v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
                            if ((v_fcmp_uge32x4(v105, v103) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v17 = local_b0;
                                v18 = local_a8;
                                goto continue_b82;
                            }
                            v18 = local_a8;
                            v17 = local_b0;
                            if ((v_fcmp_uge32x4(v103, v105) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v83 = v59;
                                goto L_b87;
                            }
                        }
                        v106 = ((char *)(v2)) - 8;
                        if (v59 == v2) {
                            v2 = v106;
                        } else {
                            v107 = *(uint64_u *)v106;
                            *(ptr_u *)v106 = v85;
                            *(uint64_u *)v83 = v107;
                            v2 = v106;
                        }
                    continue_b82:
                        v59 = v83;
                    } while ((uint64_t)v59 > v17);
                }
            L_b87:
                if ((uint64_t)v38 == v18 && (uint64_t)v83 == v17) break;
                if ((uint64_t)v83 == v17) {
                    v108 = *(uint64_u *)v2;
                    if (a1 != v38) {
                        *(uint64_u *)v2 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v108;
                        v108 = *(uint64_u *)v2;
                    }
                    *(uint64_u *)v2 = *(uint64_u *)v38;
                    *(uint64_u *)v38 = v108;
                    v38 = ((char *)(v38)) + 8;
                    v2 = ((char *)(v2)) + 8;
                    a1 = ((char *)(a1)) + 8;
                    v59 = v83;
                } else {
                    v59 = ((char *)(v83)) - 8;
                    if ((uint64_t)v38 == v18) {
                        v109 = ((char *)(v2)) - 8;
                        v110 = *(uint64_u *)v109;
                        if (v83 != v2) {
                            v111 = *(uint64_u *)v59;
                            *(uint64_u *)v59 = v110;
                            *(uint64_u *)v109 = v111;
                            v110 = v111;
                        }
                        a1 = ((char *)(a1)) - 8;
                        *(uint64_u *)v109 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v110;
                        v2 = v109;
                    } else {
                        v112 = *(uint64_u *)v38;
                        *(uint64_u *)v38 = *(uint64_u *)v59;
                        *(uint64_u *)v59 = v112;
                        v38 = ((char *)(v38)) + 8;
                    }
                }
            }
            v113 = *(uint64_u *)&local_a0[16];
            a3 = (v113 >> 2) + (v113 >> 1);
            if ((int64_t)((uint64_t)v2 - v17) >= (int64_t)(*(uint64_u *)&local_a0[8] - (uint64_t)a1)) {
                sub_1402ae060(a1, ((void *)(v18)), a3);
                a1 = (void *)local_b0;
                a2 = v2;
                v114 = a1;
            } else {
                sub_1402ae060(((void *)(v17)), v2, a3);
                v2 = (void *)local_a8;
                a2 = v2;
                v114 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v114;
    }
    if (a1 == a2) {
        return;
    }
    v115 = ((char *)(a1)) + 8;
    if (v115 == a2) {
        return;
    }
    v116 = a1;
    do {
        v117 = ((struct s_1402ae060_32 *)(*(ptr_u *)a1));
        v118 = ((struct s_1402ae060_32 *)(*(ptr_u *)(((char *)(v116)) + 8)));
        v119 = v118->f0x34_f32;
        v120 = v117->f0x34_f32;
        if (v119 != v120) {
            if (!(v119 > v120)) {
                v121 = v115;
                goto L_b15;
            }
        } else {
            v122 = (struct s_1402ae060_33 *)v118->f0x20_64;
            v123 = (struct s_1402ae060_33 *)v117->f0x20_64;
            v124 = v122->f0x173_8;
            v125 = v123->f0x173_8;
            if (v124 != 1 || v125 != 0) {
                if (v124 == 0 && v125 != 0) {
                    v121 = v115;
                    goto L_b15;
                }
                v126 = *(uint128_t *)sub_14501bc70(v122);
                v127 = ((uint64_t)(sub_14501bc70(v123)));
                v128 = v_shl32x4((uint128_t)v117->f0x40_64, 5);
                v129 = v_fadd32x4(v_sitof32x4(v_add32x4(v128, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v128));
                v130 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v129, v129, 0, 1, 4, 4), v_fneg32x4(*(uint128_u *)v127));
                v131 = v_shl32x4((uint128_t)v118->f0x40_64, 5);
                v132 = v_fadd32x4(v_sitof32x4(v_add32x4(v131, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v131));
                v133 = v_fmul32x4(v130, v130);
                v134 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v132, v132, 0, 1, 4, 4), v_fneg32x4(v126));
                v135 = v_fmul32x4(v134, v134);
                v136 = (uint32_t)v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
                v137 = (uint32_t)v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0), v_shuffle32x4(v136, v136, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v121 = v115;
                    goto L_b15;
                }
            }
        }
        sub_14503ae80(a1, v115, ((char *)(v116)) + 16);
        v121 = a1;
        goto continue_b10;
        for (;;) {
        L_b15:
            v138 = ((char *)(v121)) - 8;
            v139 = ((struct s_1402ae060_32 *)(*(ptr_u *)v138));
            v140 = v139->f0x34_f32;
            if (v119 != v140) {
                if (!(v119 > v140)) break;
                *(ptr_u *)v121 = v139;
                v121 = v138;
            } else {
                v141 = (struct s_1402ae060_33 *)v118->f0x20_64;
                v142 = (struct s_1402ae060_33 *)v139->f0x20_64;
                v143 = v141->f0x173_8;
                v144 = v142->f0x173_8;
                if (v143 != 1 || v144 != 0) {
                    if (v143 == 0 && v144 != 0) break;
                    v145 = *(uint128_t *)sub_14501bc70(v141);
                    v146 = ((uint64_t)(sub_14501bc70(v142)));
                    v147 = v_shl32x4((uint128_t)v139->f0x40_64, 5);
                    v148 = v_fadd32x4(v_sitof32x4(v_add32x4(v147, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v147));
                    v149 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v148, v148, 0, 1, 4, 4), v_fneg32x4(*(uint128_u *)v146));
                    v150 = v_shl32x4((uint128_t)v118->f0x40_64, 5);
                    v151 = v_fadd32x4(v_sitof32x4(v_add32x4(v150, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v150));
                    v152 = v_fmul32x4(v149, v149);
                    v153 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v151, v151, 0, 1, 4, 4), v_fneg32x4(v145));
                    v154 = v_fmul32x4(v153, v153);
                    v155 = (uint32_t)v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                    v156 = (uint32_t)v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_shuffle32x4(v156, v156, 0, 0, 0, 0), v_shuffle32x4(v155, v155, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) break;
                    *(ptr_u *)v121 = v139;
                    v121 = v138;
                } else {
                    *(ptr_u *)v121 = v139;
                    v121 = v138;
                }
            }
        }
    continue_b10:
        v157 = ((char *)(v115)) + 8;
        *(ptr_u *)v121 = v118;
        v116 = v115;
        v115 = v157;
    } while (v115 != a2);
    return;
}

struct class_14652c9b8 *class_14652c9b8::vf0(uint32_t a2)
{
    struct s_1402ae9b0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492defc8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14652c9b8::ctor()
{
    uint64_t v1, v2, v3, v4, v7, v24;
    void *v5, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23;
    uint32_t v6;

    this->vt = ((struct class_14652c9b8_vtbl *)((void *)&g_14652c9b8));
    this->sub_1410ee160();
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)this)) + 432)));
    v1 = this->f0x1b8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x1b8_64 = 0;
    this->f0x164_32 = 0;
    v2 = this->f0x168_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x160_32 = 0;
    this->f0x168_64 = 0;
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)this)) + 312)));
    v3 = this->f0x140_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x140_64 = 0;
    this->f0x124_32 = 0;
    v4 = this->f0x128_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x120_32 = 0;
    this->f0x128_64 = 0;
    v5 = (void *)this->f0x118_64;
    v6 = this->f0x110_32;
    if (v6 != 0) {
        v7 = 0;
        do {
            v8 = ((char *)(v5)) + v7;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v8)), 0)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v8)) + 1;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v9)), 0)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v8)) + 2;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v10)), 0)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v8)) + 3;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v11)), 0)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v8)) + 4;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v12)), 0)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v8)) + 5;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v13)), 0)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v8)) + 6;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v14)), 0)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v8)) + 7;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v15)), 0)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v8)) + 8;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v16)), 0)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v8)) + 9;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v17)), 0)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v8)) + 10;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v18)), 0)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v8)) + 11;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v19)), 0)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v8)) + 12;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v20)), 0)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v8)) + 13;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v21)), 0)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v8)) + 14;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v22)), 0)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v8)) + 15;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v23)), 0)) {
                *(uint8_t *)v23 = 128;
            }
            v7 = v7 + 272;
        } while ((uint64_t)v6 * 272 != v7);
        v5 = (void *)this->f0x118_64;
    }
    this->f0x114_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x110_32 = 0;
    this->f0x118_64 = 0;
    this->f0x104_32 = 0;
    v24 = this->f0x108_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    this->f0x100_32 = 0;
    this->f0x108_64 = 0;
    return;
}

void sub_1402aed50(uint64_t a1, struct s_145302dc0_1 *a2)
{
    struct s_1402aed50_32 *v1;
    uint32_t v2;
    void *v3, *v7, *v9;
    uint64_t v4, v5, v6;
    struct s_1402aed50_33 *v8;
    struct s_1402aed50_34 *v10;

    if (*(uint64_u *)&g_149283b60 == a1 && *(uint64_u *)&g_149283b68 == (uint64_t)a2) {
        return;
    }
    sub_1402aee90();
    *(uint64_u *)&g_149283b60 = a1;
    sub_145302dc0(&g_149283b68, a2);
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_149283b60));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v5 = 0;
    } else {
        v6 = 0;
        for (;;) {
            v7 = ((char *)(v3)) + v6;
            v8 = (struct s_1402aed50_33 *)sub_14031a8f0(*(uint32_u *)v7);
            if (v8 != NULL) {
                sub_1402aee20(((struct class_14652c9b8 *)(v8)), ((struct s_140007de0_32 *)(*(uint64_u *)(((char *)(v7)) + 16))));
                v8->f0x188_8 = *(uint8_t *)(((char *)(v7)) + 8);
            }
            v6 = v6 + 24;
            if (v4 == v6) {
                return;
            }
        }
    }
    for (;;) {
        v9 = ((char *)(v3)) + v5;
        v10 = (struct s_1402aed50_34 *)sub_14031a8f0(*(uint32_u *)v9);
        if (v10 != NULL) {
            sub_1402aee20(((struct class_14652c9b8 *)(v10)), ((struct s_140007de0_32 *)(*(uint64_u *)(((char *)(v9)) + 16))));
            v10->f0x188_8 = 0;
        }
        v5 = v5 + 24;
        if (v4 == v5) break;
    }
    return;
}

void sub_1402aee20(struct s_1402aee20_0 *a1, struct s_1402aee20_1 *a2)
{
    struct s_1402aee20_32 *v1;
    v256_t v2, v3, v4, v5;

    if (a1->f0x178_64 == (uint64_t)a2) {
        return;
    }
    a1->f0x178_64 = (uint64_t)a2;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = (struct s_1402aee20_32 *)a1->f0x180_64;
        v2 = *(v256_u *)(((char *)((void *)v1)) + 32);
        v3 = *(v256_u *)(((char *)((void *)v1)) + 64);
        *(v256_u *)(((char *)((void *)a1)) + 16) = *(v256_u *)v1;
        *(v256_u *)(((char *)((void *)a1)) + 48) = v2;
        *(v256_u *)(((char *)((void *)a1)) + 80) = v3;
    } else {
        a1->f0x70_32 = a2->f0x60_32;
        v4 = *(v256_u *)a2;
        v5 = *(v256_u *)(((char *)((void *)a2)) + 32);
        *(v256_u *)(((char *)((void *)a1)) + 80) = *(v256_u *)(((char *)((void *)a2)) + 64);
        *(v256_u *)(((char *)((void *)a1)) + 48) = v5;
        *(v256_u *)(((char *)((void *)a1)) + 16) = v4;
        v1 = (struct s_1402aee20_32 *)a1->f0x180_64;
    }
    a1->f0x70_32 = v1->f0x60_32;
    return;
}

void sub_1402aee90(void)
{
    struct s_1402aee90_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v6;
    struct s_1402aee90_33 *v5;
    struct s_1452dfd90_0 *v7;

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_149283b60));
    if (v1 != NULL) {
        v2 = v1->f0x4_32;
        if (v2 != 0) {
            v3 = (void *)v1->f0x8_64;
            v4 = 0;
            do {
                v5 = (struct s_1402aee90_33 *)sub_14031a8f0(*(uint32_u *)(((char *)(v3)) + v4));
                if (v5 != NULL) {
                    sub_1402aee20(((struct class_14652c9b8 *)(v5)), 0);
                    v5->f0x188_8 = 0;
                }
                v4 = v4 + 24;
            } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 4) != v4);
        }
    }
    v6 = *(uint64_u *)&g_149283b68;
    *(uint32_u *)&g_149283b58 = 0;
    *(uint64_u *)&g_149283b60 = 0;
    if (__builtin_expect(!!(v6 == 0), 1)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_149283b68));
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_1452dfd90(v7, &g_149283b68);
    }
    *(uint64_u *)&g_149283b68 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}

struct class_14652c9b8 *class_14652c9b8::ctor_2(struct s_140007de0_32 *a2)
{
    v256_t v1, v2;

    this->vt = ((struct class_14652c9b8_vtbl *)((void *)&g_14652c9b8));
    v1 = *(v256_u *)(((char *)((void *)a2)) + 32);
    v2 = *(v256_u *)(((char *)((void *)a2)) + 64);
    *(v256_u *)(((char *)((void *)this)) + 16) = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)this)) + 48) = v1;
    *(v256_u *)(((char *)((void *)this)) + 80) = v2;
    this->f0x70_32 = a2->f0x60_32;
    sub_144ebabe0(((char *)((void *)this)) + 128);
    this->f0xa0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    this->f0xc0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    this->f0xf0_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 256) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 276) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 324) = 0;
    this->f0x154_32 = 0xffffffff;
    this->f0x158_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 352) = 0;
    this->f0x16f_32 = 0;
    this->f0x173_16 = 1;
    this->f0x178_64 = 0;
    this->f0x180_64 = (uint64_t)a2;
    this->f0x188_16 = 0;
    this->f0x198_64 = 127;
    this->f0x190_64 = 0xffffffff00000000;
    this->f0x1a0_32 = 0;
    this->f0x1ac_32 = 1000;
    *(uint128_t *)(((char *)((void *)this)) + 432) = 0;
    sub_143b70b50(((struct s_1400f4bb0_0 *)(this)));
    this->sub_14207c0c0();
    return this;
}
