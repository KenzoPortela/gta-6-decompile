#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dfcf10.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406127e0.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/network/network_141849450.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

void sub_141dfcf10(struct s_141dfcf10_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6;

    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147599ee0))->ctor(0x49427ce0);
    *(ptr_u *)&g_147599ee0 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_147599f10 = 0;
    *(uint8_t *)&g_147599f14 = 0;
    v1 = *(uint32_u *)&g_147599eec;
    if ((*(uint64_u *)&g_147599f00 | *(uint64_u *)&g_147599ef0) == 0) {
        v2 = *(uint32_u *)&g_147599ee8;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147599f08))(&g_147599ef0);
    }
    v3 = sub_141849450(v2 + v1, 0);
    *(uint32_u *)&g_147599f10 = v3;
    *(ptr_u *)&g_147599ee0 = (void *)&g_14654d7e0;
    v4 = a1->f0x0_64;
    if (v4 == 0) {
        v5 = a1->f0x8_64;
        if (v5 == 0) {
            *(uint64_u *)&g_147599f78 = 0;
            *(uint128_u *)&g_147599f68 = 0;
            v6 = 0;
        } else {
            *(uint64_u *)&g_147599f20 = v5;
            *(ptr_u *)&g_147599f68 = (void *)sub_1406127e0;
            *(ptr_u *)&g_147599f70 = (void *)sub_145220e00;
            *(uint64_u *)&g_147599f78 = 0;
            v6 = (uint64_t)sub_1406127e0;
        }
    } else {
        ((fn_t)a1->f0x10_64)(&g_147599f20, v4);
        v6 = a1->f0x8_64;
        *(uint64_u *)&g_147599f68 = v6;
        *(uint64_u *)&g_147599f70 = a1->f0x10_64;
        *(uint64_u *)&g_147599f78 = a1->f0x18_64;
        v3 = *(uint32_u *)&g_147599f10;
    }
    if ((uint32_t)v3 == 0) {
        return;
    }
    ((fn_t)v6)(&g_147599f20, (uint32_t)v3); return;
}
