#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cb0c10.h"
#include "americas/src/sub_story/game/system/system_141ad0ef0.h"
#include "americas/src/sub_story/game/task/ai_1425787c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6bf10.h"

void sub_145cb0c10(void)
{
    *(uint8_t *)&g_1491f90c8 = 1;
    *(uint64_u *)&g_1491f90d0 = sub_141ad0ef0(sub_145b6bf10, &g_1491f90c8, 0x4000, 0xffffffff, 0xffffffff, 0xe293d4e0, 0);
    return;
}
