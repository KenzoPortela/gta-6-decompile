#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14078b250.h"
#include "unsorted/140001000.h"
#include "unsorted/14006d010.h"
#include "unsorted/14067e870.h"
#include "unsorted/14078b530.h"
#include "unsorted/1407f5140.h"
#include "unsorted/144df2420.h"
#include "unsorted/144ec11e0.h"

int32_t sub_14078b250(struct s_14078b250_0 *a1, struct s_14078b250_1 *a2)
{
    struct s_144ec2da0_0 *v1;
    uint64_t v2, v8, v9, v13, v15;
    uint32_t v3, v4, v5, v7, v12, v18, v19, v24, v25, v26;
    void *v6, *v10, *v16, *v22;
    float v11, v17, v21, v23;
    struct s_14078b530_0 *v14;
    uint128_t v20;
    int32_t v27, v28;
    uint8_t local_e0[16];
    uint8_t local_d0[8];
    uint8_t local_c8[24];
    uint64_t local_b0;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144ec2da0_0 *)sub_144ec2d10(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = a2->f0x18_64;
    *(ptr_u *)&local_c8[8] = v1;
    *(uint64_u *)&local_c8[16] = v2;
    sub_144ec2da0(v1, local_c8, v2);
    v3 = a2->f0x24_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = *(uint32_u *)local_c8;
        v6 = (void *)a2->f0x28_64;
        v7 = *(uint32_u *)&local_c8[4];
        *(uint32_u *)&local_e0[12] = v5;
        v8 = 0;
        v4 = 0;
        v9 = (uint64_t)v3 << 3;
        do {
            *(uint32_u *)local_d0 = 0;
            sub_144ec2e30(local_d0, 0.0f);
            v10 = v6 + (v8 << 3);
            v11 = *(float_u *)v10;
            if (v11 != 3.4028235e38f) {
                sub_144ec2e30(local_d0, v11);
            } else {
                v12 = *(uint32_u *)(v10 + 4);
                if (v12 != -1) {
                    sub_144ec3e30(local_d0, v12);
                }
            }
            v13 = *(uint64_u *)local_d0;
            v14 = *(ptr_u *)&local_c8[8];
            v15 = *(uint64_u *)&local_c8[16];
            local_b0 = v13;
            if ((uint8_t)sub_14078b530(v14, v15, &local_b0) == 0) goto continue_b17;
            if ((uint8_t)sub_144df8950(v7) != 0) {
                if ((uint8_t)sub_144df8950((uint32_t)(v13 >> 32)) != 0) {
                    *(uint32_u *)&local_e0[8] = v7;
                    *(uint32_u *)local_e0 = 0;
                    sub_144ec2e30(local_e0, 0.0f);
                    v16 = v6 + ((uint64_t)v4 << 3);
                    v17 = *(float_u *)v16;
                    if (v17 != 3.4028235e38f) {
                        sub_144ec2e30(local_e0, v17);
                    } else {
                        v18 = *(uint32_u *)(v16 + 4);
                        if (v18 != -1) {
                            sub_144ec3e30(local_e0, v18);
                        }
                    }
                    v19 = *(uint32_u *)&local_e0[8];
                    v20 = sub_144ec2d90(v5, v19);
                    v21 = as_f32((uint32_t)v20) - as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_e0, *(uint32_u *)&local_e0[4]));
                    v4 = as_f32(as_u32(v21) & 0x7fffffff) > as_f32((uint32_t)(insert128(v20, as_u32(as_f32((uint32_t)v20) - as_f32((uint32_t)sub_144ec2d90((uint32_t)v13, (uint32_t)(v13 >> 32)))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) ? (uint32_t)v8 : v4;
                    v7 = v19;
                    goto continue_b17;
                }
            }
            if ((uint8_t)sub_1407f5c70(v7) == 0) goto continue_b17;
            if ((uint8_t)sub_1407f5c70((uint32_t)(v13 >> 32)) == 0) goto continue_b17;
            *(uint32_u *)local_e0 = 0;
            sub_144ec2e30(local_e0, 0.0f);
            v22 = v6 + ((uint64_t)v4 << 3);
            v23 = *(float_u *)v22;
            if (v23 != 3.4028235e38f) {
                sub_144ec2e30(local_e0, v23);
            } else {
                v24 = *(uint32_u *)(v22 + 4);
                if (v24 != -1) {
                    sub_144ec3e30(local_e0, v24);
                }
            }
            v25 = *(uint32_u *)&local_e0[12];
            v26 = *(uint32_u *)local_e0;
            v27 = (uint32_t)v13 - v25;
            v28 = v26 - v25;
            v4 = (v27 < 0 ? v25 - (uint32_t)v13 : (uint32_t)v27) < (v28 < 0 ? v25 - v26 : (uint32_t)v28) ? (uint32_t)v8 : v4;
        continue_b17:
            v8 = v8 + 1;
            v9 = v9 - 8;
        } while (v9 != 0);
    }
    return v4;
}
