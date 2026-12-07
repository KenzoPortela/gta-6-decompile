#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d6ee30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/streaming/streaming_14030bd00.h"
#include "americas/src/sub_story/game/renderer/renderer_141b8b850.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_14647e580 *class_14647e580::vf3(uint32_t a2)
{
    struct s_145d6ee30_32 *v1;

    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
