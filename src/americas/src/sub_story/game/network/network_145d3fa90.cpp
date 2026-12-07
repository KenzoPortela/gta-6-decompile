#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d3fa90.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_1406f7060.h"
#include "americas/src/sub_story/game/audio/audio_141ceedb0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_1463d6e20 *class_1463d6e20::vf17(uint32_t a2)
{
    struct s_145d3fa90_32 *v1;

    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
