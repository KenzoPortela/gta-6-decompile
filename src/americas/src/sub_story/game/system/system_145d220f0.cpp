#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d220f0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/system/system_141945dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_1463999d0 *class_1463999d0::vf0(uint32_t a2)
{
    struct s_145d220f0_32 *v1;

    ((struct class_1463998b0 *)((struct class_1463998b0 *)this))->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e44dc8));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
