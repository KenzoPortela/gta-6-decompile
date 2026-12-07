#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14242e9c0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/network/network_141dfcf10.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"

uint64_t sub_14242e9c0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147599ee0 = (void *)&g_14654d7e0;
    v1 = *(uint64_u *)&g_147599f78;
    if (v1 != 0) {
        ((fn_t)v1)(&g_147599f20);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147599ee0))->dtor();
}
