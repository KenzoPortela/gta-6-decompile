#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145f33890.h"
#include "americas/src/sub_story/game/system/system_140512ae0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_141b93a20.h"

uint64_t sub_145f33890(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint128_u *)&g_14a02cf08 = 0;
    *(uint64_u *)&g_14a02cf15 = 0;
    *(uint8_t *)&g_14a02cf1d = *(uint8_t *)&g_14a02cf1d & 0xfe;
    *(ptr_u *)&g_14a02cf20 = (void *)sub_141b93a30;
    *(ptr_u *)&g_14abce390 = (void *)&g_14a02cf20;
    *(uint64_u *)&g_14a02cf28 = v1;
    return (uint64_t)&g_14a02cf20;
}
