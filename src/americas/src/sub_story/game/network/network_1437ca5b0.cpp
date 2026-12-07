#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1437ca5b0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/audio/audio_14179b460.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"

uint64_t sub_1437ca5b0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_148fe32a0 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_148fe3338;
    if (v1 != 0) {
        ((fn_t)v1)(&g_148fe32e0);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148fe32a0))->dtor();
}
