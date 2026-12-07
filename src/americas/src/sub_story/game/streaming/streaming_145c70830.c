#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c70830.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/audio/audio_1420558c0.h"
#include "americas/src/sub_story/game/audio/audio_142055960.h"
#include "americas/src/sub_story/game/renderer/renderer_143762950.h"
#include "americas/src/sub_story/game/vfx/vfx_14376c6b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14376c750.h"
#include "americas/src/sub_story/game/vfx/vfx_14376c7f0.h"
#include "americas/src/sub_story/game/scene/scene_145149980.h"

struct s_145c70830_0 *sub_145c70830(struct s_145c70830_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0x180_32 = 0;
    memset((void *)a1 + 112, 0, 268);
    return a1;
}

void sub_145c70890(void)
{
    *(ptr_u *)&g_148fdce48 = (void *)sub_140004810;
    *(ptr_u *)&g_148fdce50 = (void *)sub_142055960;
    *(ptr_u *)&g_148fdce58 = (void *)sub_1420558c0;
    *(ptr_u *)&g_148fdce60 = (void *)sub_1420558c0;
    *(ptr_u *)&g_148fdce70 = (void *)sub_14376c6b0;
    *(ptr_u *)&g_148fdce78 = (void *)sub_14376c750;
    *(ptr_u *)&g_148fdce80 = (void *)sub_14376c7f0;
    return;
}
