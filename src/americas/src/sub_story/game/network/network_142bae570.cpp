#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142bae570.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/audio/audio_14179b460.h"
#include "americas/src/sub_story/game/audio/audio_141c7b900.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"

uint64_t sub_142bae570(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147c17a08 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_147c17aa0;
    if (v1 != 0) {
        ((fn_t)v1)(&g_147c17a40);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147c17a08))->dtor();
}
