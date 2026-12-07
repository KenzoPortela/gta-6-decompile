#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14530f020.h"

int8_t sub_14530eff0(struct s_14530f020_1 *a1, uint32_t a2)
{
    uint64_t local_18;

    sub_14530f020(&local_18, a1);
    return (local_18 >> ((uint64_t)a2 & 0x3f)) & 1;
}
