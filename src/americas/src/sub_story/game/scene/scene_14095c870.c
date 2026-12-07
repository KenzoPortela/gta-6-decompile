#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14095c870.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/scene/scene_14095c8b0.h"
#include "americas/src/sub_story/game/scene/scene_14095c8c0.h"

void sub_14095c870(struct s_14095c870_0 *a1, uint32_t a2, uint64_t a3)
{
    uint8_t local_20[16];

    a1->f0x20_64 = a1->f0x20_64 - a3;
    sub_14095c8b0(local_20, a2, a1->f0x45_8 & 1, 0);
    sub_14095c8c0(a1, local_20);
    return;
}
