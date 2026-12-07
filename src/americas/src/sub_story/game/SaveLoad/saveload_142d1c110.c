#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_142d1c110.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"

int32_t class_1463764a0__vf7(uint64_t a1, uint64_t a2, uint64_t a3, void *a4)
{
    uint64_t v1;

    if ((int32_t)sub_1453a7b60(*(uint64_u *)(*(uint64_u *)a4 + 0x2a070)) >= 1) {
        v1 = *(uint64_u *)&g_146df5b88;
        *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    }
    return 0;
}
