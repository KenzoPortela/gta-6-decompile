#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144690860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/peds/peds_140a35d40.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

int32_t sub_144690860(struct s_144690860_0 *a1, struct s_144690860_1 *a2)
{
    uint32_t v1, v7;
    uint128_t v2, v3, v5, v6, v12, v13;
    float v4;
    struct s_1451d0260_0 *v8;
    struct s_140b8eed0_0 *v9;
    uint64_t v10;
    struct s_144e40a00_0 *v11;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        local_78 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_78, &local_48);
        local_88 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_88, &local_58);
        v2 = v_fsub32x4(local_48, local_58);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = *(float_u *)&g_14a9506c4;
        v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v6 = (uint128_t)as_u32(v4 * v4);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v1 = 0;
        } else {
            v7 = a2->f0x9c_32;
            if ((uint8_t)sub_140a367c0(v7) != 0) {
                v1 = 0;
            } else {
                v8 = (struct s_1451d0260_0 *)sub_145311f50(a1->f0x9c_32);
                if (v8 == NULL) {
                    v1 = 0;
                } else if ((uint8_t)sub_140849e20(v8, a2) == 0) {
                    v1 = 0;
                } else {
                    v9 = (struct s_140b8eed0_0 *)sub_144d9f7c0(v7);
                    if (v9 == NULL) {
                        v1 = 0;
                    } else {
                        v10 = sub_140b8eed0(v9, 0);
                        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                        if ((uint8_t)v10 != 0) {
                            v11 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
                            if (v11 != NULL) {
                                sub_144e40a00(v11, &local_68);
                                v12 = v_shuffle32x4(v_fmul32x4(v2, local_68), 0, 0, 1, 2, 7);
                                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                                if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                    v1 = 0;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return v1;
}
