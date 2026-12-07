#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1401fef70.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_1450bbf10.h"

int8_t sub_1401fef70(struct class_1465f49e0 *a1)
{
    uint64_t v1;

    v1 = sub_1450bbf10(a1);
    return (uint32_t)v1 >= a1->f0x64_32 >> 2;
}
