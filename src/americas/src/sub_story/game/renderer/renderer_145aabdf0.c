#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145aabdf0.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdeb0.h"
#include "americas/src/sub_story/game/system/system_140329a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1407decb0.h"
#include "americas/src/sub_story/game/audio/audio_14092e890.h"
#include "americas/src/sub_story/game/audio/audio_14093a7f0.h"
#include "americas/src/sub_story/game/scene/scene_140956cc0.h"
#include "americas/src/sub_story/game/camera/camera_140a554c0.h"
#include "americas/src/sub_story/game/camera/camera_140b39720.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/vfx/vfx_140eec590.h"
#include "americas/src/sub_story/game/renderer/renderer_141116f00.h"
#include "americas/src/sub_story/game/audio/audio_141cd7bf0.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ce850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1451a6750.h"
#include "americas/src/sub_story/game/task/ai_145244d50.h"

int32_t sub_145aabdf0(void)
{
    if (*(uint32_u *)(*(uint64_u *)&g_149c3b740 + 8) != 3) {
        sub_1403a9100();
    }
    sub_145aabe90();
    sub_145aabe20();
    sub_145aabef0();
    return sub_145aabe50();
}

void sub_145aabe20(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_148fc017c == 1), 0)) {
        sub_145244d50();
        sub_145244d50(); return;
    }
    return;
}

int32_t sub_145aabe50(void)
{
    *(uint32_u *)&g_1489096a4 = 0;
    *(uint32_u *)&g_1489476b4 = 0;
    *(uint32_u *)&g_1489286ac = 0;
    *(uint32_u *)&g_14894f2bc = 0;
    *(uint32_u *)&g_1488cd810 = 0;
    *(uint32_u *)&g_1488cd814 = 0;
    *(uint32_u *)&g_1488cd81c = 0;
    *(uint32_u *)&g_1488cd830 = 0;
    return 0;
}

void sub_145aabe90(void)
{
    *(uint32_u *)&g_14aaf6ddc = 0;
    *(uint32_u *)&g_14aafadec = 0;
    *(uint32_u *)&g_14aaf6bd4 = 0;
    *(uint32_u *)&g_14aaf8de4 = 0;
    *(uint32_u *)&g_14aafeef4 = 0;
    (void)(atomic_xchg32((uint64_t)&g_14aaf6bd4, 0));
    return;
}

void sub_145aabef0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14898228c = 0;
    *(uint32_u *)&g_148982288 = 0x9c40;
    *(uint32_u *)&g_148abaa94 = 0;
    *(uint32_u *)&g_148abaa90 = 0x2710;
    *(uint32_u *)&g_148b08c9c = 0;
    *(uint32_u *)&g_148b08c98 = 5000;
    *(uint32_u *)&g_148b2fda4 = 0;
    *(uint32_u *)&g_148b2fda0 = 1000;
    *(uint32_u *)&g_148b37aac = 0;
    v1 = *(uint64_u *)&g_148b37ab0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148b37ab0 = 0;
    *(uint32_u *)&g_148b37aa8 = 0;
    *(uint32_u *)&g_148b37abc = 0;
    *(uint32_u *)&g_148b37ab8 = 0x1fbd0;
    sub_145aabfb0(); return;
}

void sub_145aabfb0(void)
{
    *(uint32_u *)(*(uint64_u *)&g_146b52700 + 4) = 0;
    *(uint32_u *)(*(uint64_u *)&g_146b526f0 + 4) = 0;
    return;
}
