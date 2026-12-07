#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c273d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/task/ai_140fe30c0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/task/ai_14283ff70.h"
#include "americas/src/sub_story/game/weapons/weapons_1440b5c90.h"
#include "americas/src/sub_story/game/task/ai_144bed600.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_1452f71a0.h"

void sub_143c273d0(struct s_143c273d0_0 *a1, int32_t a2, void *a3, uint32_t a4, uint8_t a5)
{
    uint64_t v1, v3, v9, v11;
    uint8_t v2, v6, v12;
    struct s_143c273d0_32 *v4;
    uint128_t v5;
    struct s_143c273d0_33 *v7;
    uint32_t v8;
    struct s_143c273d0_34 *v10;
    uint8_t local_58[16];
    uint128_t local_48;

    if (a2 < 0) {
        return;
    }
    v1 = a1->f0x0_64;
    v2 = a5;
    v3 = a1->f0x8_64;
    *(uint64_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = v3;
    if (v1 == 0) {
        return;
    }
    v4 = (struct s_143c273d0_32 *)((void * (*)(FD_ANYARGS))sub_1407ba630)(local_58,   &v5);
    if (v4 == NULL) {
        return;
    }
    v6 = v4->f0x30_8;
    if (v6 != 3) {
        if (v6 == 2) {
            return;
        }
        v7 = (struct s_143c273d0_33 *)sub_140fe30c0(v4->f0x9c_32);
        if (v7 == NULL) {
            ((void (*)(FD_ANYARGS))sub_14052a0c0)(*(uint64_u *)&g_14ab56e30, v4, v4->f0xc0_16, 31, 1, 1, 1, 1, 5,   &v5);
            v7 = (struct s_143c273d0_33 *)sub_140fe30c0(v4->f0x9c_32);
            if (v7 == NULL) {
                return;
            }
        }
        sub_1440b5c90(v7->f0x10_64, insert128(v5, as_u32((float)a2), 0, 32)); return;
    }
    v8 = v4->f0x9c_32;
    v9 = sub_1452f71a0(v8);
    v10 = (struct s_143c273d0_34 *)sub_144da6540(v8);
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v11 = sub_14283ff70(v10->f0x230_8, 8);
    }
    if (v9 != 0) {
        if ((uint8_t)v11 == 0) {
            v12 = 1;
            if (*(uint8_t *)(v9 + 32) != 0 || (*(uint8_t *)(v9 + 16) & 0x10) != 0) {
                v11 = v12;
            } else {
                v11 = (v11 & 0xffffffffffffff00) | (*(uint8_t *)(v9 + 20) >> 4);
            }
        }
    }
    if (a2 == 0) {
        if ((uint8_t)a4 != 0 && ((uint8_t)v11 & 1) != 0) {
            return;
        }
    }
    local_48 = *(uint128_u *)a3;
    sub_144befae0(v4, (uint32_t)a2, &local_48, ~((uint8_t)v11 & (uint8_t)a4) & v2);
    return;
}
