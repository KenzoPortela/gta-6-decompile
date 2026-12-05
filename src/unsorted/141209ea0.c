#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141209ea0.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/14006e840.h"
#include "unsorted/140077e40.h"
#include "unsorted/140164480.h"
#include "unsorted/14021f5d0.h"
#include "unsorted/140371ae0.h"
#include "unsorted/140372640.h"
#include "unsorted/1403731f0.h"
#include "unsorted/1404246d0.h"
#include "unsorted/140438b20.h"
#include "unsorted/1409f27c0.h"
#include "unsorted/140c758a0.h"
#include "unsorted/144e34670.h"
#include "unsorted/144e68150.h"
#include "unsorted/144e9e090.h"

void sub_141209ea0(struct s_140c795b0_0 *a1, void *a2, void *a3, uint8_t a4)
{
    sub_140c795b0(a1, a2, a3);
    sub_141209ee0(a1, a2, a3, a4); return;
}

void sub_141209ee0(struct s_141209ee0_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v5, v11, v13, v14, v20, v21, v24, v28, v35, v36;
    struct s_141209ee0_32 *v2;
    struct s_141209ee0_33 *v3;
    uint64_t v4, v15, v16, v17, v23, v27, v33, v34, v37, v38, v41;
    void *v6, *v7, *v10, *v25, *v26, *v31, *v32, *v42, *v44;
    struct s_141209ee0_34 *v8;
    uint8_t v9;
    struct s_141209ee0_37 *v12;
    struct s_141209ee0_38 *v18;
    struct s_141209ee0_41 *v19;
    struct s_141209ee0_42 *v22;
    struct s_141209ee0_39 *v29;
    int32_t v30;
    uint128_t v39, v40, v43;
    uint8_t local_f1;
    uint64_t local_f0;
    uint8_t local_e8[48];
    uint8_t local_b8[64];

    v1 = a1->f0x9c_32;
    local_f1 = a4;
    *(ptr_u *)&local_e8[32] = a3;
    *(ptr_u *)&local_e8[24] = a2;
    v2 = (struct s_141209ee0_32 *)sub_144e68150(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141209ee0_33 *)sub_144e34680(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x10_64;
    local_f0 = v4;
    if (v4 == 0) {
        return;
    }
    v5 = v2->f0x304_32;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)v2->f0x308_64;
    v7 = v6;
    do {
        v8 = *(ptr_u *)v7;
        v9 = v8->f0x70_8;
        if (v9 == 0) goto continue_b6;
        v10 = (void *)v8->f0x30_64;
        *(ptr_u *)&local_e8[40] = v10 + ((uint64_t)v9 << 3);
        for (;;) {
            v11 = *(uint32_u *)(local_f0 + 12);
            if (v11 != 0) {
                v12 = *(ptr_u *)v10;
                v13 = v8->f0x20_32;
                v14 = v12->f0x20_32;
                v15 = *(uint64_u *)(local_f0 + 16);
                v16 = 0;
                v17 = 0xffffffff;
                for (;;) {
                    v18 = *(ptr_u *)(v15 + (v16 << 3));
                    if (v18 == NULL || v18->f0x80_32 != v13 || v18->f0x84_32 != v14) goto continue_b13;
                    if ((uint32_t)v17 != -1) break;
                    v17 = (uint32_t)v16;
                continue_b13:
                    v16 = v16 + 1;
                    if (v11 == v16) {
                        if ((int32_t)v17 <= -1) break;
                        if ((*(uint8_t *)(*(uint64_u *)(v15 + ((uint64_t)(uint32_t)v17 << 3)) + 148) & 6) != 0) break;
                        v19 = (struct s_141209ee0_41 *)v12->f0x10_64;
                        if ((uint8_t)sub_1409f2bb0((v15 & 0xffffffffffffff00) | v19->f0x2c_8) != 0) break;
                        v20 = *(uint32_u *)sub_1404248f0(v19);
                        if ((uint8_t)VCALL(a1, 81)(a1, v14, v13, v17)   == 0) {
                            v21 = 0xffffffff;
                        } else {
                            sub_14006e840(VCALL(a1, 21)(a1), local_b8, v20);
                            if (*(uint8_t *)local_b8 != 0) {
                                v21 = *(uint32_u *)&local_b8[4];
                            } else {
                                v21 = 0xffffffff;
                            }
                        }
                        v22 = *(ptr_u *)&g_149a631e8;
                        if (v22 == NULL) break;
                        v23 = *(uint64_u *)sub_1403744e0(v12->f0x10_64);
                        if (v23 == 0) break;
                        if (v22->f0x20_8 != 1 || v22->f0x21_8 == 1) {
                            v24 = v22->f0x14_32;
                            if (v24 == 0) break;
                            v25 = (void *)v22->f0x18_64;
                            v26 = *(ptr_u *)&g_14ab83ec0;
                            v27 = 0;
                            for (;;) {
                                v28 = *(uint32_u *)(v25 + v27);
                                v29 = v26 + v28;
                                if (*(uint64_u *)((v28 != 0 ? (uint64_t)v29 : (uint64_t)v28) + 32) == v23) break;
                                v27 = v27 + 4;
                                if ((uint64_t)v24 << 2 == v27) goto break_b21;
                            }
                        } else {
                            v30 = v22->f0x14_32 - 1;
                            if (v30 < 0) break;
                            v31 = (void *)v22->f0x18_64;
                            v32 = *(ptr_u *)&g_14ab83ec0;
                            v33 = 0;
                            v34 = (uint32_t)v30;
                            for (;;) {
                                v35 = (uint32_t)(v33 + v34) >> 1;
                                v36 = *(uint32_u *)(v31 + ((uint64_t)v35 << 2));
                                v29 = v32 + v36;
                                v37 = *(uint64_u *)((v36 != 0 ? (uint64_t)v29 : (uint64_t)v36) + 32);
                                if (v37 == v23) break;
                                if (v37 > v23) {
                                    v34 = v35 - 1;
                                } else {
                                    v33 = v35 + 1;
                                }
                                if ((int32_t)v33 > (int32_t)v34) goto break_b21;
                            }
                        }
                        if (v29 == NULL) break;
                        if ((int32_t)v21 < 0 || v29->f0x19_8 == 0) break;
                        v38 = sub_144e9e090(v29->f0x10_64);
                        v39 = *(uint128_t *)v38;
                        v40 = *(uint128_t *)(v38 + 16);
                        v41 = v21;
                        *(uint128_t *)local_e8 = 0;
                        sub_140372640(a1, v41, local_e8);
                        if (local_f1 != 0) {
                            VCALL(a1, 27)(a1, v41, local_b8);
                            *(uint128_t *)local_e8 = *(uint128_t *)&local_b8[48];
                        }
                        v42 = *(ptr_u *)&local_e8[32];
                        v43 = *(uint128_t *)local_e8;
                        v44 = *(ptr_u *)&local_e8[24];
                        *(uint128_t *)v42 = v_fmax_x86_32x4(*(uint128_t *)v42, v_fadd32x4(v40, v43));
                        *(uint128_t *)v44 = v_fmin_x86_32x4(*(uint128_t *)v44, v_fadd32x4(v43, v39));
                        break;
                    }
                }
            }
        break_b21:
            v10 = v10 + 8;
            if ((uint64_t)v10 == *(uint64_u *)&local_e8[40]) break;
        }
    continue_b6:
        v7 = v7 + 8;
    } while ((uint64_t)v7 != (uint64_t)v6 + ((uint64_t)v5 << 3));
    return;
}
