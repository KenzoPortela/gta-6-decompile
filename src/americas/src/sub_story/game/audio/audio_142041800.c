#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142041800.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/scene/scene_145047900.h"

int32_t class_14648ffe0__vf74(void)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(sub_145047900() + 244);
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v2);
    return (uint32_t)v2 < v1 ? (uint32_t)868 : 1;
}
