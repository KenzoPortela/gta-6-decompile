#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14584a2a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/scene/scene_141b22d00.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_14584a2a0(struct class_146416900 *a1, struct s_14584a2a0_1 *a2)
{
    struct s_14584a2a0_32 *v1;
    uint8_t v2;

    sub_144ecf9d0(a1);
    v1 = (struct s_14584a2a0_32 *)sub_144fa1860(a2->f0x9c_32);
    v2 = (a1->f0xd4_f32 > 0.25f) & ((v1->f0xe40_8 & 0x10) == 0);
    ((struct s_144ecf9b0_16 * (*)(FD_ANYARGS))sub_144ecf9b0)(v2);
    return v2;
}
