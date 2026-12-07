#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436ca0b0.h"
#include "americas/src/sub_story/game/task/ai_1436ca000.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"

int32_t class_146492e00__vf74(void)
{
    struct s_1436ca0b0_32 *v1;

    v1 = (struct s_1436ca0b0_32 *)sub_144eb0860();
    return (v1->f0x155_8 & 1) == 0 ? 1 : (!(v1->f0x104_f32 >= 0.999999f) ? (uint32_t)1 : 551);
}
