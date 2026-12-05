#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c89510.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140006180.h"
#include "unsorted/140006bb0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14011c5a0.h"
#include "unsorted/14017eb10.h"
#include "unsorted/140323580.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1414d9c40.h"
#include "unsorted/141b7b630.h"
#include "unsorted/142b21960.h"
#include "unsorted/142b21c80.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1458bdd90.h"

int8_t class_1465ff330::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140c89510_32 *v1;
    struct s_140c89510_33 *v2;
    struct s_140c896e0_0 *v3;
    uint64_t v4;
    uint32_t v5;
    uint8_t local_99;
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[24];
    uint8_t local_60[32];
    uint8_t local_40[32];

    local_99 = 0;
    v1 = (struct s_140c89510_32 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v1 != NULL) {
        v2 = (struct s_140c89510_33 *)sub_144e23c00(v1->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            v3 = ((struct s_140006bb0_0 *)(*(ptr_u *)&g_14aae3b70));
            v4 = sub_140c89640(v2->f0x48_32);
            if ((uint8_t)sub_140c89690(v3, (uint32_t)v4) != 0) {
                *(ptr_u *)local_98 = this;
                *(ptr_u *)&local_98[8] = &local_99;
                if ((uint32_t)v4 == 0) goto L_140c895dc;
                *(ptr_u *)local_40 = local_98;
                *(ptr_u *)&local_40[8] = (void *)sub_1414d9c40;
                *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                sub_140c89700((uint32_t)v4, ((uint64_t)(local_40)));
                return local_99;
            }
        }
        *(ptr_u *)local_98 = this;
        *(ptr_u *)&local_98[8] = &local_99;
    L_140c895dc:
        v5 = this->f0x18_32;
        *(ptr_u *)local_60 = local_98;
        *(ptr_u *)&local_60[8] = (void *)sub_1414d9c40;
        *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_88, local_78);
        sub_140c89a20(((uint64_t)(local_78)), ((uint64_t)(local_60)), v5);
        return local_99;
    }
    return 0;
}

int32_t sub_140c89640(uint32_t a1)
{
    struct s_140c89640_32 *v1;
    uint32_t v2, v3, v4, v5;
    void *v6;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        v5 = 0;
    } else {
        v6 = (void *)v1->f0x0_64;
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = *(uint32_u *)*(uint64_u *)(((char *)(v6)) + v2 * v1->f0x8_32 + 80);
        }
    }
    return v5;
}

int8_t sub_140c89690(struct s_140c896e0_0 *a1, uint32_t a2)
{
    struct s_140c89690_32 *v1;
    void *v2;
    uint64_t v3, v4;
    bool v5;

    if (a2 == 0) {
        return 0;
    }
    v1 = (struct s_140c89690_32 *)sub_140c896e0(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x8_64;
        v3 = (uint64_t)v1->f0x4_32 - 1;
        v4 = 0;
        for (;;) {
            v5 = *(uint32_u *)(((char *)(v2)) + (v4 << 2)) == a2;
            v1 = (struct s_140c89690_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)v5);
            if (__builtin_expect(!!(v5), 0)) {
                return (uint64_t)v1;
            }
            if (__builtin_expect(!!(v3 == v4), 0)) {
                return (uint64_t)v1;
            }
            v4 = v4 + 1;
        }
    }
    return 0;
}

void *sub_140c896e0(struct s_140c896e0_0 *a1)
{
    return (void *)(a1->f0xf4_32 != 0 ? (uint64_t)a1 + 240 : 0);
}

void sub_140c89700(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v14, v16, v17, v20, v21, v22, v23, v25, v27, v28, v33, v34, v36,
        v38, v40;
    bool v3, v37, v42, v46;
    void *v5, *v13, *v15, *v18, *v26, *v29;
    uint64_t v9, v10, v12, v24, v30, v31, v32, v35;
    uint128_t v11, v19;
    int64_t v39, v41, v43, v44, v45;
    uint8_t local_78[32];

    *(uint64_u *)&local_78[24] = a2;
    v1 = *(uint32_u *)&g_147bd56b8;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_147bd56b8;
            v3 = v1 == v2;
            *(uint32_u *)&g_147bd56b8 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147bd59f8;
            v5 = *(ptr_u *)&g_147bd5a00;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 0xbf10 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v4 & 0xfffffff) * 0xbf10;
            *(uint64_u *)&local_78[16] = v9;
            v10 = (uint64_t)(v7 >> 4) * 0xbf10 + (v7 & 0xf) * 3056;
            if (__builtin_expect(!!(v10 == v9), 0)) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_147bd56b8)));
                return;
            }
            *(uint64_u *)&local_78[16] = *(uint64_u *)&local_78[16] + 16;
            *(uint32_u *)&local_78[12] = a1 >> 7;
            v11 = (uint8_t)a1 & 0x7f;
            v12 = v10 + 16;
            do {
                v13 = ((char *)(v5)) + v12;
                v14 = *(uint32_u *)(((char *)(v13)) + 16);
                if (v14 != 0) {
                    v15 = ((char *)(v13)) + 32;
                    v16 = *(uint32_u *)&local_78[12];
                    for (;;) {
                        v17 = v16 & (v14 - 1);
                        v18 = ((char *)(v15)) + (uint64_t)v17 * 3024;
                        v19 = *(uint128_t *)v18;
                        v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v20 != 0) {
                            v21 = (uint16_t)v20;
                            do {
                                v22 = ctz32(v21);
                                if (*(uint32_u *)(((char *)(v18)) + 16 + (uint64_t)v22 * 188) != a1) goto continue_140c898f6;
                                v23 = (v17 << 4) | v22;
                                if (v23 == -1) goto break_b40;
                                v24 = (uint64_t)(v22 & 0xf) * 188 + ((uint64_t)v15 + (uint64_t)(v23 >> 4) * 3024);
                                v25 = *(uint32_u *)(v24 + 24);
                                if (v25 == 0) goto break_b40;
                                v26 = (void *)(v24 + 28);
                                for (;;) {
                                    v27 = *(uint32_u *)v26;
                                    v28 = *(uint32_u *)(((char *)(v26)) + 12);
                                    *(uint32_u *)local_78 = *(uint32_u *)v13;
                                    v29 = *(ptr_u *)&local_78[24];
                                    *(uint32_u *)&local_78[4] = v28;
                                    *(uint32_u *)&local_78[8] = v27;
                                    v30 = *(uint64_u *)v29;
                                    v31 = *(uint64_u *)(((char *)(v29)) + 8);
                                    if (v30 == 0) {
                                        v32 = ((fn_t)v31)(local_78);
                                    } else {
                                        v32 = ((fn_t)v31)(v30, local_78);
                                    }
                                    if (__builtin_expect(!!((uint8_t)v32 == 0), 1)) {
                                        sub_140323580(((struct s_14002cd70_36 *)(&g_147bd56b8)));
                                        return;
                                    }
                                    v26 = ((char *)(v26)) + 16;
                                    if ((uint64_t)v26 == ((uint64_t)v25 << 4) + v24 + 28) goto break_b40;
                                }
                            continue_140c898f6:
                                v33 = (v21 - 1) & v21;
                                v21 = v33;
                            } while (v21 != 0);
                        }
                        if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                        v16 = v17 + 1;
                    }
                }
            break_b40:
                if (v7 == v6) {
                    v34 = v6;
                    goto continue_b48;
                }
                v34 = v7 + 1;
                for (;;) {
                    if (v34 >= v6) {
                        if (v34 == v6) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v34 >> 4) * 0xbf10 + (v34 & 0xf)))) goto continue_b48;
                    v34 = v34 + 1;
                }
                v34 = v6;
            continue_b48:
                v12 = (uint64_t)(v34 >> 4) * 0xbf10 + (v34 & 0xf) * 3056 + 16;
                v7 = v34;
            } while (v12 != *(uint64_u *)&local_78[16]);
            sub_140323580(((struct s_14002cd70_36 *)(&g_147bd56b8)));
            return;
        }
        v35 = v1;
        v36 = *(uint32_u *)&g_147bd56b8;
        v37 = v1 == v36;
        *(uint32_u *)&g_147bd56b8 = v37 ? v1 + 256 : v36;
        if (v1 != v36) {
            v1 = v37 ? v35 : (uint64_t)v36;
            continue;
        }
        v38 = ((uint32_t)*(uint64_u *)&g_147bd56c0 >> 7) & 0xffffff;
        v39 = *(uint64_u *)&g_147bd56c0;
        v40 = v38;
        while (v40 != 0) {
            if (v39 < 4294967296) {
                pause();
                v39 = *(uint64_u *)&g_147bd56c0;
            } else {
                v41 = *(uint64_u *)&g_147bd56c0;
                v42 = v39 == v41;
                *(uint64_u *)&g_147bd56c0 = v42 ? v39 + -4294967296 : v41;
                v43 = v42 ? v39 : v41;
                if (v39 == v43) goto L_b16;
                v39 = v43;
            }
            v40 = v40 - 1;
        }
        v44 = *(uint64_u *)&g_147bd56c0;
        do {
            *(uint64_u *)local_78 = v44;
            for (; v44 <= 4294967295; v44 = *(uint64_u *)local_78) {
                if ((uint8_t)sub_140006180(&g_147bd56c0, 1, local_78) != 0) goto L_b16;
            }
            v45 = *(uint64_u *)&g_147bd56c0;
            v46 = v44 == v45;
            *(uint64_u *)&g_147bd56c0 = v46 ? v44 + -4294967296 : v45;
            v44 = v46 ? v44 : v45;
        } while (*(uint64_u *)local_78 != (uint64_t)v44);
    L_b16:
        v1 = v35;
    }
}

void sub_140c89a20(uint64_t a1, uint64_t a2, uint32_t a3)
{
    struct s_140c89a20_32 *v1;
    struct s_140c89a20_33 *v2;
    uint64_t v3, v8;
    uint32_t v4, v5, v9, v11, v13;
    bool v6, v10, v15, v19;
    struct s_140c89a20_34 *v7;
    uint64_t v12, v14, v16, v17, v18;
    uint8_t local_88[32];
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140c89a20_33 *)sub_144e23c00(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_140c89640(v2->f0x48_32);
    if ((uint32_t)v3 == 0) {
        return;
    }
    *(uint64_u *)&local_88[24] = a1;
    v4 = *(uint32_u *)&g_147bd56a0;
    for (;;) {
        if ((v4 & 0x1ff0000) == 0) {
            v5 = *(uint32_u *)&g_147bd56a0;
            v6 = v4 == v5;
            *(uint32_u *)&g_147bd56a0 = v6 ? v4 + 1 : v5;
            if (v4 != v5) {
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                continue;
            }
            v7 = (struct s_140c89a20_34 *)sub_142b21960((uint32_t)v3);
            local_68 = (uint64_t)v7;
            if (__builtin_expect(!!(v7 != NULL && v7->f0x4_32 != 0), 0)) {
                *(uint32_u *)local_88 = a3;
                *(ptr_u *)local_60 = local_88;
                *(ptr_u *)&local_60[8] = (void *)sub_142b21c80;
                *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_88[8] = &local_68;
                *(uint64_u *)&local_88[16] = a2;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                sub_1458bde30(((void *)(*(uint64_u *)&local_88[24])), local_60);
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_147bd56a0)));
            return;
        }
        v8 = v4;
        v9 = *(uint32_u *)&g_147bd56a0;
        v10 = v4 == v9;
        *(uint32_u *)&g_147bd56a0 = v10 ? v4 + 256 : v9;
        if (__builtin_expect(!!(v4 != v9), 1)) {
            v4 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)*(uint64_u *)&g_147bd56a8 >> 7) & 0xffffff;
        v12 = *(uint64_u *)&g_147bd56a8;
        v13 = v11;
        while (v13 != 0) {
            if (v12 < 4294967296) {
                pause();
                v12 = *(uint64_u *)&g_147bd56a8;
            } else {
                v14 = *(uint64_u *)&g_147bd56a8;
                v15 = v12 == v14;
                *(uint64_u *)&g_147bd56a8 = v15 ? v12 + -4294967296 : v14;
                v16 = v15 ? v12 : v14;
                if (v12 == v16) goto L_b19;
                v12 = v16;
            }
            v13 = v13 - 1;
        }
        v17 = *(uint64_u *)&g_147bd56a8;
        do {
            *(uint64_u *)local_88 = v17;
            for (; v17 <= 4294967295; v17 = *(uint64_u *)local_88) {
                if ((uint8_t)sub_140006180(&g_147bd56a8, 1, local_88) != 0) goto L_b19;
            }
            v18 = *(uint64_u *)&g_147bd56a8;
            v19 = v17 == v18;
            *(uint64_u *)&g_147bd56a8 = v19 ? v17 + -4294967296 : v18;
            v17 = v19 ? v17 : v18;
        } while (*(uint64_u *)local_88 != (uint64_t)v17);
    L_b19:
        v4 = v8;
    }
}
