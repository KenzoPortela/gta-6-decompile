#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ece7b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140049600.h"
#include "unsorted/14012d480.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140a00000.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144f924c0.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/145042180.h"
#include "unsorted/1450422a0.h"

void sub_140ece7b0(struct s_140ece7b0_0 *a1, void *a2, uint8_t a3, void *a4)
{
    struct s_140ece7b0_32 *v1;
    struct s_140ece7b0_33 *v2;
    uint128_t v3, v4, v6, v8, v10, v33, v35, v37;
    float v5, v7, v9, v34, v36;
    struct s_140ece7b0_34 *v11;
    struct s_140ece7b0_35 *v12;
    struct s_140ece7b0_36 *v13;
    struct s_140ece7b0_37 *v14;
    int32_t v15, v17, v20, v24, v27, v30;
    struct s_140ece7b0_38 *v16;
    uint64_t v18, v19, v21, v25, v26, v28, v31, v32;
    struct s_140ece7b0_39 *v22;
    void *v23;
    struct s_140ece7b0_40 *v29;
    uint8_t local_1c8[32];
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint128_t local_188;

    v1 = (struct s_140ece7b0_32 *)a1->f0x10_64;
    v2 = (struct s_140ece7b0_33 *)sub_144e23bb0(v1->f0x9c_32);
    if (v2 == NULL || v2->f0x110_32 != 3) {
        if ((a1->f0x64a_8 & 4) != 0) {
            if (a1->f0x5f0_32 < *(uint32_u *)&g_14abbef40 + 5000) {
                local_198 = *(uint128_t *)((void *)v1 + 112);
                sub_144dc3790(&local_198, &local_188);
                v3 = v_fsub32x4(local_188, *(uint128_u *)((void *)a1 + 1504));
                v4 = atan2f(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v3, v3, 1, 1, 3, 3));
                v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v4)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v6 = fmodf(v5 + as_f32((uint32_t)v4), 6.2831855f);
                v7 = as_f32((uint32_t)v6) - v5;
                v8 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v6, as_u32(v7), 0, 32));
                *(uint32_u *)a2 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v4)), v4, v8), v8);
                if (a4 == NULL) {
                    return;
                }
                *(uint8_t *)a4 = 1;
                return;
            }
        }
        v9 = a1->f0x5f4_f32;
        if (v9 != 3.4028235e38f) {
            v10 = (uint128_t)as_u32(v9);
            *(uint32_u *)a2 = v10;
            return;
        }
        sub_144f92f10(local_1a8, v1);
        v11 = (struct s_140ece7b0_34 *)sub_145042180(local_1a8);
        if (v11 != NULL) {
            v12 = (struct s_140ece7b0_35 *)sub_144f92f40(v11->f0xc_32, v11->f0x10_64, v11->f0x1c_32);
            if ((((void *)v12 == v1) | (v12 == NULL)) == 0) {
                v13 = (struct s_140ece7b0_36 *)sub_144da10f0(v12->f0x9c_32);
                if (v13 != NULL) {
                    v14 = (struct s_140ece7b0_37 *)v13->f0x650_64;
                    v15 = v14->f0x10_32;
                    if (v15 >= 0) {
                        v16 = *(ptr_u *)((void *)v14 + ((int64_t)v15 << 3) + 32);
                        if (v16 != NULL) {
                            v17 = v16->f0x68_32;
                            if (v17 >= 1) {
                                v18 = (int64_t)v17 + 1;
                                v19 = v18;
                                v20 = 0;
                                do {
                                    v21 = *(uint64_u *)((void *)v16 + (v19 << 3) + 16);
                                    if (v21 != 0) {
                                        *(uint64_u *)(local_1c8 + ((int64_t)v20 << 3) + 64) = v21;
                                        v20 = v20 + 1;
                                    }
                                    v19 = v19 - 1;
                                } while (v19 > 1);
                                while (v20 != 0) {
                                    v22 = *(ptr_u *)(local_1c8 + ((int64_t)v20 << 3) + 56);
                                    if ((v22->f0xd0_32 & 0x7ff) == 12) {
                                        v23 = (void *)v22 + 396;
                                        goto L_b48;
                                    }
                                    v24 = v22->f0x68_32;
                                    v20 = v20 - 1;
                                    if (v24 < 1) continue;
                                    v25 = (int64_t)v24 + 1;
                                    do {
                                        v26 = *(uint64_u *)((void *)v22 + (v25 << 3) + 16);
                                        if (v26 != 0) {
                                            *(uint64_u *)(local_1c8 + ((int64_t)v20 << 3) + 64) = v26;
                                            v20 = v20 + 1;
                                        }
                                        v25 = v25 - 1;
                                    } while (v25 > 1);
                                }
                                v27 = 0;
                                do {
                                    v28 = *(uint64_u *)((void *)v16 + (v18 << 3) + 16);
                                    if (v28 != 0) {
                                        *(uint64_u *)(local_1c8 + ((int64_t)v27 << 3) + 64) = v28;
                                        v27 = v27 + 1;
                                    }
                                    v18 = v18 - 1;
                                } while (v18 > 1);
                                if (v27 == 0) goto L_b41;
                                for (;;) {
                                    v29 = *(ptr_u *)(local_1c8 + ((int64_t)v27 << 3) + 56);
                                    if ((v29->f0xd0_32 & 0x7ff) == 2) {
                                        v23 = (void *)v29 + 592;
                                        break;
                                    }
                                    v30 = v29->f0x68_32;
                                    v27 = v27 - 1;
                                    if (v30 < 1) goto continue_b40;
                                    v31 = (int64_t)v30 + 1;
                                    do {
                                        v32 = *(uint64_u *)((void *)v29 + (v31 << 3) + 16);
                                        if (v32 != 0) {
                                            *(uint64_u *)(local_1c8 + ((int64_t)v27 << 3) + 64) = v32;
                                            v27 = v27 + 1;
                                        }
                                        v31 = v31 - 1;
                                    } while (v31 > 1);
                                continue_b40:
                                    if (v27 == 0) goto L_b41;
                                }
                            L_b48:
                                *(uint32_u *)a2 = *(uint32_u *)v23;
                                sub_1450422a0(local_1a8);
                                return;
                            }
                        }
                    }
                }
            }
        }
    L_b41:
        sub_1450422a0(local_1a8);
        if (a3 == 0) {
            v10 = sub_140a00000(v1->f0x9c_32);
        } else {
            v33 = sub_14503ff50(-3.1415927f, 3.1415927f);
            v34 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v33)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v35 = fmodf(v34 + as_f32((uint32_t)v33), 6.2831855f);
            v36 = as_f32((uint32_t)v35) - v34;
            v37 = v_select32x4(insert128(v35, (uint32_t)-(int32_t)(v36 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v35, as_u32(v36), 0, 32));
            v10 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v33) + 3.1415927f), v33, v37), v37);
        }
    } else {
        v10 = v2->f0x130_32;
    }
    *(uint32_u *)a2 = v10;
    return;
}
