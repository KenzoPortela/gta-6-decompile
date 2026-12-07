#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd6650.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/audio/audio_1411bf250.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d83c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"

void sub_145cd6650(void)
{
    uint64_t v1;

    sub_1411bf250(&g_147b99a48, 0, 6);
    v1 = sub_140b5afd0(&g_147b99a48, *(uint16_u *)&g_147b99ac8, 0, 0);
    *(uint8_t *)&g_147b99b4c = 0;
    *(uint32_u *)&g_147b99b10 = 0;
    *(uint64_u *)&g_147b99a40 = v1;
    *(uint32_u *)&g_147b99b30 = 12;
    return;
}

void sub_145cd66b0(void)
{
    sub_1411bf250(&g_147b99b58, 0, 6);
    sub_1411bf250(&g_147b99b58, 7, 16);
    sub_1411bf250(&g_147b99b58, 6, 28);
    *(uint64_u *)&g_147b99b50 = sub_140b5afd0(&g_147b99b58, *(uint16_u *)&g_147b99bd8, 0, 0);
    return;
}
