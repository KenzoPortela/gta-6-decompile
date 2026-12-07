#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142006650.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_142006650(struct s_142006650_0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    struct s_142006650_33 *v2;
    struct s_140066b50_0 *v3;
    bool v5;
    uint64_t v6;
    uint8_t local_2a;
    uint8_t local_29;

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    v2 = (struct s_142006650_33 *)sub_144d9f7c0(v1);
    v3 = (struct s_140066b50_0 *)sub_144e6e9f0(sub_144e6ea40(v1));
    local_2a = 0;
    v4 = a1->f0x430c_32;
    v5 = v4 != 0;
    if (v5) {
        a1->f0x430c_32 = v4 < a2 ? 0 : v4 - a2;
        local_2a = 1;
    }
    if ((uint8_t)sub_144e2caf0((void *)v2 + 5296) == 0 || (v2->f0x170_32 & 0x800) != 0) {
        if (!v5) {
            if ((uint8_t)sub_140066b50(v3, 0x106f2fa08) == 0) {
                v6 = (uint64_t)&local_2a;
                sub_140264ac0(v3, 0x6f2fa08, v6, 0x8000);
                return;
            }
            local_2a = 1;
        }
        if ((uint8_t)sub_14044d3a0(v3, 0x1e1bca309) == 0) {
            if ((uint8_t)sub_14044d3a0(v3, 0xe1bca309) == 0) {
                v6 = (uint64_t)&local_2a;
                sub_140264ac0(v3, 0x6f2fa08, v6, 0x8000);
                return;
            }
        }
        local_2a = 0;
        v6 = (uint64_t)&local_2a;
        sub_140264ac0(v3, 0x6f2fa08, v6, 0x8000);
        return;
    }
    local_29 = 0;
    v6 = (uint64_t)&local_29;
    sub_140264ac0(v3, 0x6f2fa08, v6, 0x8000);
    return;
}
