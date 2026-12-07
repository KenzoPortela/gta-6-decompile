#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145d15850.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"

void sub_145d15850(void)
{
    struct s_145d15850_32 *v1;

    if (*(uint64_u *)&g_147c821b8 == 0) {
        v1 = (struct s_145d15850_32 *)sub_140b5a4f0(0xf26c5b5a);
        *(ptr_u *)&g_147c821b8 = v1;
        *(uint8_t *)&g_146a4522e = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v1->f0xcf8_16, 0xf26c5b5a);
    }
    return;
}
