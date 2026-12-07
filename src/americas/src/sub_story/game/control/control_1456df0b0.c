#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1456df0b0.h"
#include "americas/src/sub_story/game/peds/peds_1402d95b0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"

void sub_1456df0b0(struct s_1456df0b0_0 *a1, struct s_1456df0b0_1 *a2, void *a3, void *a4)
{
    uint128_t xmm6;
    struct s_1456df0b0_32 *v1;
    int32_t v2, v16;
    uint64_t v3, v4, v8, v9, v10, v19, v20, v22, v23, v25, v26, v27;
    uint32_t v5, v6;
    uint128_t v7, v11, v12, v13, v14, v15, v24, v28, v29, v30, v31, v32;
    struct s_1456df0b0_33 *v17;
    uint16_t v18;
    void *v21;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    *(uint128_u *)a1 = 0;
    v1 = (struct s_1456df0b0_32 *)a2->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1)   == 0) {
            local_88 = *(uint128_t *)a3;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 27))(v1, &local_88, a4)   == 0) {
                return;
            }
            a1->f0x0_64 = (uint64_t)v1;
            return;
        }
        v2 = v1->f0x68_32;
        if (v2 < 1) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v2;
            v6 = 0;
            v3 = 0;
            v4 = 0;
            v7 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
            do {
                v8 = sub_14057d280(v1->f0x60_64, v5, v6);
                if (v8 == 0) goto continue_b10;
                *(uint64_u *)local_c8 = v8;
                *(uint64_u *)&local_c8[8] = 0;
                local_98 = *(uint128_t *)a3;
                sub_1456df0b0(local_d8, local_c8, &local_98, &local_b8);
                v10 = *(uint64_u *)&local_d8[8];
                v9 = *(uint64_u *)local_d8;
                if ((v9 | v10) != 0) {
                    v11 = local_b8;
                    v12 = v_fsub32x4(v11, *(uint128_u *)a3);
                    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                    if ((v3 | v4) == 0) {
                        v5 = v1->f0x68_32;
                        v3 = v9;
                        v4 = v10;
                        v7 = v15;
                        xmm6 = v11;
                        goto continue_b10;
                    }
                    if ((uint8_t)movemask32x4(v_fcmp_ugt32x4(v15, v7)) != 0) {
                        v5 = v1->f0x68_32;
                        goto continue_b10;
                    }
                    v3 = v9;
                    v4 = v10;
                    v7 = v15;
                    xmm6 = v11;
                }
                v5 = v1->f0x68_32;
            continue_b10:
                v16 = v6 + 1;
                v6 = v16;
            } while ((int32_t)v6 < (int32_t)v5);
        }
        a1->f0x0_64 = v3;
        a1->f0x8_64 = v4;
        if ((v3 | v4) == 0) {
            return;
        }
    } else {
        v17 = (struct s_1456df0b0_33 *)a2->f0x8_64;
        if (v17 == NULL) {
            return;
        }
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v17, 0))(v17, 0x5b7e886d)   == 0), 1)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 13))(v17, a3, a4)   == 0) {
                return;
            }
            a1->f0x8_64 = (uint64_t)v17;
            return;
        }
        v18 = v17->f0x10_16;
        if (v18 == 0) {
            v19 = 0;
            v20 = 0;
        } else {
            v21 = (void *)v17->f0x8_64;
            v22 = (uint32_t)v18 << 3;
            v23 = 0;
            v19 = 0;
            v20 = 0;
            v24 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
            do {
                v25 = *(uint64_u *)(v21 + v23);
                if (v25 == 0) goto continue_b20;
                *(uint64_u *)local_c8 = 0;
                *(uint64_u *)&local_c8[8] = v25;
                local_a8 = *(uint128_t *)a3;
                sub_1456df0b0(local_d8, local_c8, &local_a8, &local_b8);
                v27 = *(uint64_u *)&local_d8[8];
                v26 = *(uint64_u *)local_d8;
                if ((v26 | v27) == 0) goto continue_b20;
                v28 = local_b8;
                v29 = v_fsub32x4(v28, *(uint128_u *)a3);
                v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                if ((v19 | v20) != 0) {
                    if ((uint8_t)movemask32x4(v_fcmp_ugt32x4(v32, v24)) != 0) goto continue_b20;
                }
                v19 = v26;
                v20 = v27;
                v24 = v32;
                xmm6 = v28;
            continue_b20:
                v23 = v23 + 8;
            } while (v22 != v23);
        }
        a1->f0x0_64 = v19;
        a1->f0x8_64 = v20;
        if (__builtin_expect(!!((v19 | v20) == 0), 1)) {
            return;
        }
    }
    *(uint128_t *)a4 = xmm6;
    return;
}
