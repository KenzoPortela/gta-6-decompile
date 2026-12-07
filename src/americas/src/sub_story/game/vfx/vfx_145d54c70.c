#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d54c70.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1da0.h"
#include "americas/src/sub_story/game/scene/scene_140ec1490.h"
#include "americas/src/sub_story/game/task/ai_142670f20.h"

uint64_t sub_145d54c70(void)
{
    struct s_145d54c70_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;

    v1 = *(ptr_u *)&g_14ab56668;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0xc_32;
    v3 = *(uint32_u *)&g_14875b6c4;
    if (v3 < v2) {
        if (*(uint32_u *)&g_14875b6c0 >= v2) {
            v4 = v3;
        } else {
            sub_140ec1490(&g_14875b6c0, v2);
            v4 = *(uint32_u *)&g_14875b6c4;
        }
        if (v4 != v2) {
            v5 = v4;
            memset(v5 + *(uint64_u *)&g_14875b6c8, 0, v2 - v5);
        }
    }
    *(uint32_u *)&g_14875b6c4 = v2;
    *(ptr_u *)&g_14875b6d0 = (void *)sub_1405d1e60;
    return (uint64_t)sub_1405d1e60;
}
