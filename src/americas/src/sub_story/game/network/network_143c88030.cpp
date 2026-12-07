#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143c88030.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/audio/audio_14179b460.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"

uint64_t sub_143c88030(void)
{
    uint64_t v1;

    *(ptr_u *)&g_1492dd0f8 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_1492dd190;
    if (v1 != 0) {
        ((fn_t)v1)(&g_1492dd130);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1492dd0f8))->dtor();
}
