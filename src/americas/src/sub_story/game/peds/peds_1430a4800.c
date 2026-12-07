#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430a4800.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_1430a4800(struct s_1430a4800_0 *a1)
{
    struct s_140066b50_0 *v1;
    uint64_t v2;

    v1 = (struct s_140066b50_0 *)sub_144e6e9f0(sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156)));
    if ((uint8_t)sub_140066b50(v1, 0x8b58fde7) != 0) {
        v2 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    } else {
        v2 = (uint32_t)sub_140066b50(v1, 0x18b58fde7);
    }
    sub_14025cea0(a1->f0x280_64, 0x8b58fde7, v2); return;
}
