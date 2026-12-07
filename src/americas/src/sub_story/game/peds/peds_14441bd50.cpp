#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14441bd50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_14031fd00.h"
#include "americas/src/sub_story/game/peds/peds_1443219e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14441bcc0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_146609530::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14031fd00_0 *v1;
    uint64_t v2;
    uint128_t v3;

    v1 = (struct s_14031fd00_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_144322b50)(v1, 1.0f, 0, 0,   &v3);
        v2 = (uint32_t)(v_fcmp_uge32x4(v3, (uint128_t)this->f0x14_32) & v_fcmp_uge32x4((uint128_t)this->f0x18_32, v3));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
