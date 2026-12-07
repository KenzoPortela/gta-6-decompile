#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1444247d0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/task/ai_1420eb880.h"

int8_t class_146605030::vf4()
{
    int32_t v1, v2, v3;

    v1 = this->f0x10_32;
    v2 = *(uint32_u *)&g_14ab5cdd0;
    v3 = this->f0x14_32;
    if (v1 >= v3) {
        return (v1 <= v2) | (v2 <= v3);
    }
    return (v1 <= v2) & (v2 <= v3);
}
