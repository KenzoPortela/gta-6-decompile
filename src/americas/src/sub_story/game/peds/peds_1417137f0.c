#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1417137f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1417137f0(uint32_t a1)
{
    uint64_t rbx;
    uint64_t v1, v2, v4;
    struct s_140066b50_0 *v3;
    void *v5;

    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        v2 = sub_144d9f7c0(a1);
        v3 = (struct s_140066b50_0 *)sub_144e6e9f0(v1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = sub_140066b50(v3, 0x189fcdc58);
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v4 != 0) {
            return (v1 != 0) & (uint8_t)rbx;
        }
        if ((uint8_t)sub_140066b50(v3, 0x89fcdc58) != 0) {
            return (v1 != 0) & (uint8_t)rbx;
        }
        if (v2 == 0) {
            rbx = 0;
        } else {
            v5 = (void *)(v2 + 8144);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            rbx = (uint32_t)sub_140066d60(v5, 0xafc2a904, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1);
        }
    }
    return (v1 != 0) & (uint8_t)rbx;
}
