#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/task/ai_14067e870.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b530.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

int32_t sub_14078b250(struct s_14078b250_0 *a1, struct s_14078b250_1 *a2)
{
    struct s_144ec2da0_0 *v1;
    uint64_t v2, v8, v9, v14, v16;
    uint32_t v3, v4, v5, v7, v13, v19, v20, v26, v27, v28;
    void *v6, *v10, *v17, *v23;
    float v11, v18, v22, v24;
    bool v12, v25;
    struct s_14078b530_0 *v15;
    uint128_t v21;
    int32_t v29, v30;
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
            v12 = f32_unordered(v11, 3.4028235e38f);
            if (f32_lessgreater(v11, 3.4028235e38f) || v12) {
                sub_144ec2e30(local_d0, v11);
            } else {
                v13 = *(uint32_u *)(v10 + 4);
                if (v13 != -1) {
                    sub_144ec3e30(local_d0, v13);
                }
            }
            v14 = *(uint64_u *)local_d0;
            v15 = *(ptr_u *)&local_c8[8];
            v16 = *(uint64_u *)&local_c8[16];
            local_b0 = v14;
            if ((uint8_t)sub_14078b530(v15, v16, &local_b0) == 0) goto continue_b17;
            if ((uint8_t)sub_144df8950(v7) != 0) {
                if ((uint8_t)sub_144df8950((uint32_t)(v14 >> 32)) != 0) {
                    *(uint32_u *)&local_e0[8] = v7;
                    *(uint32_u *)local_e0 = 0;
                    sub_144ec2e30(local_e0, 0.0f);
                    v17 = v6 + ((uint64_t)v4 << 3);
                    v18 = *(float_u *)v17;
                    if (v18 != 3.4028235e38f) {
                        sub_144ec2e30(local_e0, v18);
                    } else {
                        v19 = *(uint32_u *)(v17 + 4);
                        if (v19 != -1) {
                            sub_144ec3e30(local_e0, v19);
                        }
                    }
                    v20 = *(uint32_u *)&local_e0[8];
                    v21 = sub_144ec2d90(v5, v20);
                    v22 = as_f32((uint32_t)v21) - as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_e0, *(uint32_u *)&local_e0[4]));
                    v4 = as_f32(as_u32(v22) & 0x7fffffff) > as_f32((uint32_t)(insert128(v21, as_u32(as_f32((uint32_t)v21) - as_f32((uint32_t)sub_144ec2d90((uint32_t)v14, (uint32_t)(v14 >> 32)))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) ? (uint32_t)v8 : v4;
                    v7 = v20;
                    goto continue_b17;
                }
            }
            if ((uint8_t)sub_1407f5c70(v7) == 0) goto continue_b17;
            if ((uint8_t)sub_1407f5c70((uint32_t)(v14 >> 32)) == 0) goto continue_b17;
            *(uint32_u *)local_e0 = 0;
            sub_144ec2e30(local_e0, 0.0f);
            v23 = v6 + ((uint64_t)v4 << 3);
            v24 = *(float_u *)v23;
            v25 = f32_unordered(v24, 3.4028235e38f);
            if (f32_lessgreater(v24, 3.4028235e38f) || v25) {
                sub_144ec2e30(local_e0, v24);
            } else {
                v26 = *(uint32_u *)(v23 + 4);
                if (v26 != -1) {
                    sub_144ec3e30(local_e0, v26);
                }
            }
            v27 = *(uint32_u *)&local_e0[12];
            v28 = *(uint32_u *)local_e0;
            v29 = (uint32_t)v14 - v27;
            v30 = v28 - v27;
            v4 = (v29 < 0 ? v27 - (uint32_t)v14 : (uint32_t)v29) < (v30 < 0 ? v27 - v28 : (uint32_t)v30) ? (uint32_t)v8 : v4;
        continue_b17:
            v8 = v8 + 1;
            v9 = v9 - 8;
        } while (v9 != 0);
    }
    return v4;
}
