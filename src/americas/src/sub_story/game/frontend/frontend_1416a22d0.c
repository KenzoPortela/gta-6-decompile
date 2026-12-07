#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a22d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140217870.h"
#include "americas/src/sub_story/game/peds/peds_140bd2f00.h"
#include "americas/src/sub_story/game/peds/peds_140ea58b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a24f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a25d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"

int32_t sub_1416a22d0(struct s_140217870_1 *a1, struct s_1416a22d0_1 *a2, uint8_t a3)
{
    uint32_t v1, v4, v7, v8, v9, v22;
    struct s_1416a22d0_32 *v2;
    uint64_t v3, v5, v13, v15;
    int8_t v6;
    uint128_t v10, v17, v18, v19, v20;
    struct s_1416a22d0_33 *v11;
    void *v12;
    bool v14, v21;
    struct s_1416a22d0_34 *v16;
    uint32_t local_a0;
    uint8_t local_9a;
    uint8_t local_99;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a2->f0x9c_32;
    local_9a = a3;
    v2 = (struct s_1416a22d0_32 *)sub_144eb3780(v1);
    if (v2 == NULL) {
        return 0xffffffff;
    }
    v3 = v2->f0x8_64;
    v4 = (uint32_t)sub_140bd2f00(v3, v2->f0xf40_32);
    if (v4 == 0) {
        return 0xffffffff;
    }
    v5 = sub_1451edeb0(v3, 0xffffffff);
    v6 = v2->f0x40_8;
    v7 = (uint8_t)v5 != 0 ? -1 : (int32_t)v6;
    local_99 = (v6 != -1) & (uint8_t)v5;
    v8 = 0;
    v9 = 0xffffffff;
    v10 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
    do {
        v11 = (struct s_1416a22d0_33 *)sub_140ea58b0(v2->f0x8_64, v2->f0xf40_32, v8);
        if (v11 == NULL || v11->f0x34_32 != 0) goto continue_b5;
        local_a0 = v9;
        v12 = (void *)sub_1450e1790(a2, v8);
        v13 = sub_1402176e0(v12, v7);
        if (local_99 != 0) {
            if ((uint32_t)v13 == -1) {
                v9 = local_a0;
                goto continue_b5;
            }
        } else {
            v14 = (uint32_t)v13 != 1;
            if ((uint32_t)v13 == -1) {
                v9 = local_a0;
                goto continue_b5;
            }
            if ((v14 | local_9a) == 0) {
                v9 = local_a0;
                goto continue_b5;
            }
        }
        v15 = sub_1450e1760(v12, 0, 0xffffffff);
        if ((uint8_t)sub_1416a24f0(a2, (uint32_t)v15, v7, 2) != 0) {
            v9 = local_a0;
        } else {
            v16 = (struct s_1416a22d0_34 *)sub_140217870(a2, a1, v8, (uint32_t)v15);
            if (v16 == NULL) {
                v9 = local_a0;
            } else if (*(uint64_u *)(v16->f0x10_64 + 32) == 0) {
                v9 = local_a0;
            } else {
                local_98 = 0;
                if ((uint8_t)sub_1416a25d0(v12, a2, a1, &local_98, 1) == 0) {
                    v9 = local_a0;
                } else {
                    local_88 = *(uint128_t *)((void *)a1 + 112);
                    sub_144dc3790(&local_88, &local_78);
                    v17 = v_fsub32x4(local_98, local_78);
                    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    v21 = (v_fcmp_uge32x4(v20, v10) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                    v9 = v21 ? v8 : local_a0;
                    if (!v21) {
                        v20 = v10;
                    }
                    v10 = v20;
                }
            }
        }
    continue_b5:
        v22 = v8 + 1;
        v8 = v22;
    } while (v4 != v8);
    return v9;
}
