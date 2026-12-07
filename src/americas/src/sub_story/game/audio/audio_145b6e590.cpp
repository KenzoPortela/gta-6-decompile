#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145b6e590.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/audio/audio_142076500.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0b0b0.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/audio/audio_144eea0c0.h"

int32_t class_146528920::vf17(struct s_14002cd70_0 *a2, struct s_14002cd70_0 *a3)
{
    struct s_143af3520_0 *v1;

    v1 = (struct s_143af3520_0 *)sub_144eea0c0(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_143af3520(v1, a2, a3);
    }
    return 0;
}
