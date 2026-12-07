#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400fdca0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_1400fdd00.h"
#include "americas/src/sub_story/game/scene/scene_1400fdd60.h"

uint64_t sub_1400fdca0(struct s_1400fdca0_0 *a1, struct s_1400fdca0_1 *a2, void *a3, void *a4)
{
    sub_1400fdd00(a3, 0, a4, 0, a1->f0x12c_32, a1->f0x30_32);
    return sub_1400fdd60(a4, a1->f0x12c_32, a1->f0x30_32, a2->f0x1c_32 << 3);
}
