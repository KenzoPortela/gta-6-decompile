#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"

int32_t sub_14006fe50(struct s_140830a10_0 *a1, struct class_146545240 *a2)
{
    struct s_14006fe50_32 *v1;
    bool v2;

    v1 = (struct s_14006fe50_32 *)sub_140830a10(a1);
    v2 = (void *)v1 == a1;
    if (((v1 == NULL) | v2) == 0) {
        ((struct class_146535450 *)(a2))->sub_144ece180(v1->f0x9c_32);
    }
    ((struct class_146535450 *)((struct class_146535450 *)a2))->vf7();
    return (uint32_t)v2 + 5;
}
