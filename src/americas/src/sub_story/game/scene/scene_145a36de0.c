#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a36de0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_1402341e0.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd7900.h"
#include "americas/src/sub_story/game/audio/audio_141cd7940.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/audio/audio_1429edad0.h"
#include "americas/src/sub_story/game/system/system_14390b4a0.h"
#include "americas/src/sub_story/game/physics/physics_144895f60.h"
#include "americas/src/sub_story/game/physics/physics_144895f80.h"
#include "americas/src/sub_story/game/physics/physics_144895fa0.h"
#include "americas/src/sub_story/game/physics/physics_144896130.h"
#include "americas/src/sub_story/game/physics/physics_144896390.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/scene/scene_145a37060.h"

int32_t sub_145a36de0(void)
{
    v256_t v1;
    uint8_t local_28[32];

    sub_144dd57c0(local_28, 0, sub_1423c8020, 0, 0);
    *(ptr_u *)&local_28[24] = (void *)sub_1429edad0;
    v1 = *(v256_u *)local_28;
    *(ptr_u *)&g_149fd6ac8 = (void *)sub_140004380;
    *(ptr_u *)&g_149fd6ad0 = (void *)sub_140004380;
    *(ptr_u *)&g_149fd6ad8 = (void *)sub_145955790;
    *(v256_u *)&g_14a95de38 = v1;
    atexit(sub_144895f60);
    *(ptr_u *)&g_149fd6af8 = (void *)sub_140004380;
    *(ptr_u *)&g_149fd6b00 = (void *)sub_140004380;
    *(ptr_u *)&g_149fd6b08 = (void *)sub_145955790;
    atexit(sub_144895f80);
    sub_141cd7900(&g_149fd6b20);
    sub_141cd7900(&g_149fd7298);
    sub_141cd7900(&g_149fd7a10);
    sub_141cd7900(&g_149fd8188);
    sub_141cd7900(&g_149fd8900);
    sub_141cd7900(&g_149fd9078);
    sub_141cd7900(&g_149fd97f0);
    sub_141cd7900(&g_149fd9f68);
    sub_141cd7900(&g_149fda6e0);
    sub_141cd7900(&g_149fdae58);
    sub_141cd7900(&g_149fdb5d0);
    sub_141cd7900(&g_149fdbd48);
    sub_141cd7900(&g_149fdc4c0);
    sub_141cd7900(&g_149fdcc38);
    sub_141cd7900(&g_149fdd3b0);
    sub_141cd7900(&g_149fddb28);
    sub_141cd7900(&g_149fde2a0);
    sub_141cd7900(&g_149fdea18);
    sub_141cd7900(&g_149fdf190);
    sub_141cd7900(&g_149fdf908);
    sub_141cd7900(&g_149fe0080);
    sub_141cd7900(&g_149fe07f8);
    sub_141cd7900(&g_149fe0f70);
    sub_141cd7900(&g_149fe16e8);
    sub_141cd7900(&g_149fe1e60);
    sub_141cd7900(&g_149fe25d8);
    sub_141cd7900(&g_149fe2d50);
    sub_141cd7900(&g_149fe34c8);
    sub_141cd7900(&g_149fe3c40);
    sub_141cd7900(&g_149fe43b8);
    sub_141cd7900(&g_149fe4b30);
    sub_141cd7900(&g_149fe52a8);
    atexit(sub_144895fa0);
    sub_145a37060();
    *(uint32_u *)&g_149fe5ba8 = 0;
    *(uint64_u *)&g_149fe5bb0 = 127;
    *(uint64_u *)&g_149fe5bb8 = 127;
    sub_141cd7940();
    return atexit(sub_144896130);
}
