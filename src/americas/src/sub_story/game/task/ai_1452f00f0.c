#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452f00f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_143498c70.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1452f00f0(struct s_1452f00f0_0 *a1, uint64_t a2)
{
    struct s_1452f00f0_33 *v1;
    uint8_t v2, v5;
    void *v3, *v8;
    uint64_t v4, v6;
    struct s_140066b50_0 *v7;
    uint8_t local_28;
    uint8_t local_24;

    v1 = (struct s_1452f00f0_33 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if ((uint8_t)a2 != 0) {
            v3 = (void *)v1->f0x2688_64;
            if (v3 != NULL) {
                VCALL(v3, 13)(v3, &local_24);
                if ((local_24 & 1) != 0) {
                    VCALL(v3, 14)(v3, &local_28);
                    if ((local_28 & 8) != 0) {
                        return 1;
                    }
                }
            }
        } else {
            v3 = (void *)(uint64_t)(uint32_t)a2;
        }
        v4 = sub_144e6ea40(a1->f0x9c_32);
        v5 = 1;
        if (v4 == 0) {
            v6 = v4;
            return (v4 != 0) & v5;
        }
        v7 = (struct s_140066b50_0 *)sub_144e6e9f0(v4);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = sub_140066b50(v7, 0x13040bc12);
        if ((uint8_t)v6 != 0) {
            return (v4 != 0) & v5;
        }
        v6 = sub_140066b50(v7, 0x8bcb4df0);
        if ((uint8_t)v6 == 0) {
            v8 = (void *)v1 + 8144;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v6 = sub_140066d60(v8, 0xfd3cbd4a, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1);
            v5 = v6;
        }
        v2 = (v4 != 0) & v5;
    }
    return v2;
}
