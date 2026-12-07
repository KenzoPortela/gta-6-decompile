#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b3fd0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a810d0.h"

void *sub_1455b3fd0(struct s_1455b3fd0_0 *a1, float a2, uint8_t a3)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = a1->f0xbf8_64;
    v2 = (void *)(((uint64_t)a1 + 2983) & 0xfffffffffffffff0);
    if (v1 != 0) {
        ((fn_t)v1)(v2);
    }
    v3 = (void *)a1 + 2968;
    if (v2 != NULL) {
        *(ptr_u *)v2 = a1;
        *(float_u *)(v2 + 8) = a2;
        *(uint8_t *)(v2 + 12) = a3;
    }
    a1->f0xbe8_64 = (uint64_t)sub_142a810d0;
    a1->f0xbf0_64 = (uint64_t)sub_1408d04c0;
    a1->f0xbf8_64 = (uint64_t)sub_140004380;
    return v3;
}
