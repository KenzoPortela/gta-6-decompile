#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fcd9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"

void sub_140fcd9c0(struct s_140fcd9e0_0 *a1, uint8_t a2, void *a3, struct s_140fcd9e0_2 *a4)
{
    sub_140fcd9e0(a1, a3, a4, a2 & 1); return;
}

void sub_140fcd9e0(struct s_140fcd9e0_0 *a1, void *a2, struct s_140fcd9e0_2 *a3, uint8_t a4)
{
    uint32_t v1;
    uint64_t v2, v4, v7, v9, v10, v11;
    struct s_14027f120_0 *v3;
    uint128_t v5, v6, v8;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x1cc_32;
    if (v1 != 0) {
        if (((a1->f0x1d1_8 ^ 1) | a4) == 1) {
            v2 = sub_144e6ea40(a3->f0x9c_32);
            if (v2 != 0) {
                v3 = (struct s_14027f120_0 *)sub_144e6e9f0(v2);
                local_4c = 0;
                v4 = ((int32_t (*)(FD_ANYARGS))sub_14027f120)(v3, v1, &local_4c,   &v5);
                if ((uint8_t)v4 != 0) {
                    if (a1->f0x1d0_8 != 1) {
                        v6 = v_shuffle32x4(v5, (uint128_t)local_4c, -1, -1, 4, -1);
                        *(uint128_t *)a2 = v6;
                        return;
                    }
                    v7 = sub_144d9f7c0(a3->f0x9c_32);
                    if (v7 != 0) {
                        ((int8_t (*)(FD_ANYARGS))sub_1452448d0)(sub_144ecfea0(v7), &local_48,   &v8);
                        v6 = v_fadd32x4(v_shuffle32x4(v8, (uint128_t)local_4c, -1, -1, 4, -1), local_48);
                        *(uint128_t *)a2 = v6;
                        return;
                    }
                }
                v9 = a1->f0x1cc_32;
                local_48 = 0;
                if ((uint8_t)sub_1404b8f60(v3, v9, &local_48) != 0) {
                    if (a1->f0x1d0_8 != 1) {
                        *(uint128_t *)a2 = local_48;
                        return;
                    }
                    v10 = sub_144d9f7c0(a3->f0x9c_32);
                    if (v10 != 0) {
                        sub_1452448d0(sub_144ecfea0(v10), &local_38);
                        v6 = v_fadd32x4(local_38, local_48);
                        *(uint128_t *)a2 = v6;
                        return;
                    }
                }
            }
        }
    }
    v11 = sub_144d9f7c0(a3->f0x9c_32);
    if (v11 == 0) {
        v6 = 0x3f80000000000000;
        *(uint128_t *)a2 = v6;
        return;
    }
    sub_1452448d0(sub_145033e90(v11), a2); return;
}
