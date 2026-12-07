#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400555e0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_1400555d0.h"
#include "americas/src/sub_story/game/peds/peds_144da2930.h"
#include "americas/src/sub_story/game/audio/audio_144e7d710.h"
#include "americas/src/sub_story/game/streaming/streaming_145caaca0.h"

__regs_t sub_1400555e0(struct class_1461d96f0 *a1, struct s_1400555e0_1 *a2)
{
    uint32_t v1;
    struct s_1400555e0_32 *v2;
    uint128_t v3;

    if (a2 == NULL) {
        v1 = 5;
        return __tailcall(sub_1400555d0(a1, v1));
    }
    if ((uint8_t)sub_144e7d710(a1) == 0) {
        v1 = 5;
        return __tailcall(sub_1400555d0(a1, v1));
    }
    v2 = (struct s_1400555e0_32 *)a1->vt->vf4(a1,   &v3);
    if ((uint8_t)(uint64_t)v2 != 0) {
        v2 = *(ptr_u *)&g_14ab5cdf8;
        if (v2->f0xffc_8 == 1) {
            ((void (*)(FD_ANYARGS))sub_145caaca0)(a2,   &v3,   &v2);
        }
    }
    if (a2->f0x650_8 != 0) {
        return __regs(  (uint64_t)v2,   v3);
    }
    v1 = (uint32_t)(uint8_t)sub_144da2930(a2->f0x61c_32) + 1;
    return __tailcall(sub_1400555d0(a1, v1));
}
