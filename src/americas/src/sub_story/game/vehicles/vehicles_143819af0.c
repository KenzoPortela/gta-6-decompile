#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143819af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/task/ai_14067e870.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b250.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b530.h"
#include "americas/src/sub_story/game/animation/animation_1407ccbd0.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b21600.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"

void sub_143819af0(struct s_143819af0_0 *a1, uint32_t a2, int32_t a3)
{
    struct s_143819af0_32 *v1;
    struct s_14078b530_0 *v2;
    struct s_143819af0_33 *v3;
    uint32_t v4, v5, v7, v16, v18, v19, v21, v26, v27;
    int32_t v6, v8, v11;
    void *v9, *v12;
    uint64_t v10, v23, v24;
    float v13, v25;
    bool v14, v15;
    struct s_143819af0_34 *v17;
    struct s_143819af0_35 *v20, *v22;
    uint8_t local_a8[16];
    uint8_t local_98[8];
    uint32_t local_90;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_143819af0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14078b530_0 *)sub_144ec2d10(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143819af0_33 *)sub_1407ccbd0(a2);
    if (v3 == NULL) {
        return;
    }
    *(ptr_u *)&local_a8[8] = a1;
    v4 = v3->f0x18_32;
    v5 = v3->f0x1c_32;
    *(uint32_u *)local_a8 = 0;
    sub_144ec2e30(local_a8, 0.0f);
    v6 = v3->f0x24_32;
    if (a3 < 0) {
        v7 = (int32_t)((uint32_t)sub_14078b250(v1, v3) + 1) % v6;
    } else {
        v8 = v6 - 1;
        v7 = a3 < v8 ? a3 : v8;
    }
    v9 = (void *)v3->f0x28_64;
    v10 = ((uint64_t)v5 << 32) | v4;
    v11 = 0;
    for (;;) {
        local_90 = 0;
        v12 = v9 + ((uint64_t)v7 << 3);
        v13 = *(float_u *)v12;
        v14 = f32_unordered(v13, 3.4028235e38f);
        v15 = f32_lessgreater(v13, 3.4028235e38f);
        if (v15 || v14) {
            sub_144ec2e30(&local_90, v13);
        } else {
            v16 = *(uint32_u *)(v12 + 4);
            if (v16 != -1) {
                sub_144ec3e30(&local_90, v16);
            }
        }
        if ((uint8_t)sub_14078b530(v2, v10, &local_90) != 0) break;
        if (v11 >= v6) break;
        v7 = (int32_t)(v7 + 1) % v6;
        v11 = v11 + 1;
    }
    if (v15 || f32_unordered(v13, 3.4028235e38f)) {
        sub_144ec2e30(local_a8, v13);
        v17 = *(ptr_u *)&local_a8[8];
    } else {
        v18 = *(uint32_u *)(v12 + 4);
        v17 = *(ptr_u *)&local_a8[8];
        if (v18 != -1) {
            sub_144ec3e30(local_a8, v18);
        }
    }
    local_78 = *(uint64_u *)local_a8;
    sub_145299a50(v2, v10, &local_78, 0x8400, 0);
    v19 = v3->f0x34_32;
    if (v19 != 0) {
        v20 = (struct s_143819af0_35 *)v3->f0x38_64;
        v21 = v19;
        v22 = v20;
        do {
            if (v20->f0xc_32 == 0) goto continue_b29;
            v23 = v20->f0x0_64;
            *(uint32_u *)local_98 = 0;
            sub_144ec2e30(local_98, 0.0f);
            v24 = v20->f0x10_64 + ((uint64_t)(v7 % v20->f0xc_32) << 3);
            v25 = *(float_u *)v24;
            if (v25 != 3.4028235e38f) {
                sub_144ec2e30(local_98, v25);
            } else {
                v26 = *(uint32_u *)(v24 + 4);
                if (v26 != -1) {
                    sub_144ec3e30(local_98, v26);
                }
            }
            local_88 = *(uint64_u *)local_98;
            sub_145299a50(v2, v23, &local_88, 0x8400, 0);
            v21 = v3->f0x34_32;
            v22 = (struct s_143819af0_35 *)v3->f0x38_64;
        continue_b29:
            v20 = (void *)v20 + 24;
        } while ((uint64_t)v20 != (uint64_t)v22 + (uint64_t)v21 * 24);
    }
    v27 = v17->f0x9f4_32;
    if (v27 < v17->f0x9f0_32) {
        v17->f0x9f4_32 = v27 + 1;
        *(uint32_u *)((void *)v17 + ((uint64_t)v27 << 2) + 2552) = v3->f0x0_32;
    }
    return;
}
