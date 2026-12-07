#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145de1160.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_141b11120.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d5c0.h"

struct class_14659d8c0 *class_14659d8c0::vf0(uint32_t a2)
{
    struct s_145de1160_32 *v1;

    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b1b8));
        sub_14551cc70(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
