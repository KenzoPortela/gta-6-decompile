#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ad4d50.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_144ad4d70.h"

int32_t sub_144ad4d50(struct s_144ad4d50_0 *a1, struct s_144ad4d50_1 *a2)
{
    uint32_t v1;

    sub_144ad4d70(a1);
    v1 = a1->f0x70_32;
    a2->f0x2c_32 = v1;
    return v1;
}
