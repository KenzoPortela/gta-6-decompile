#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420c2aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/peds/peds_140560450.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"

uint64_t sub_1420c2aa0(struct s_1420c2aa0_0 *a1)
{
    uint64_t local_20;
    uint64_t local_18;

    local_18 = 0;
    local_20 = sub_140bdcb00(a1, sub_140560450, 0, &local_18);
    return sub_140bdcb10(a1->f0x10_64, &local_20);
}
