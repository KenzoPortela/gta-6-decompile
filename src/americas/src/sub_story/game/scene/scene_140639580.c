#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140639580.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/scene/scene_140639530.h"

uint64_t sub_140639580(struct s_140639580_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x38_64;
    local_38 = *(uint128_u *)(v1 + (a2 == 1 ? (uint64_t)0x220760 : 0x440ef8) + 32);
    sub_140639530(&local_38, &local_28);
    *(uint128_t *)a3 = local_28;
    return v1;
}
