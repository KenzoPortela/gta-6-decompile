#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141997530.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/streaming/streaming_1414929b0.h"
#include "americas/src/sub_story/game/animation/animation_1418e4cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/script/script_1453c6320.h"

uint64_t class_1461ca0a0::vf8()
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_10;
    uint32_t local_c;

    sub_144f16940(((char *)((void *)this)) + 32, &local_c);
    v1 = local_c;
    if ((~v1 & 0xfffffff) == 0) {
        v2 = 0x3fffff;
    } else {
        sub_1453c6320(&local_10, v1);
        v2 = local_10;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_141997580)(((struct s_140596da0_50 *)(sub_141997590(v2))))));
}

void sub_141997580(struct s_141997580_0 *a1)
{
    uint32_t v1;

    v1 = atomic_or32((uint64_t)&a1->f0x148_32, 16);
    return;
}

void *sub_141997590(uint32_t a1)
{
    void *v1;

    if ((uint8_t)sub_1418e4e30(a1) != 0) {
        v1 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), a1);
        if (v1 != NULL) {
            return *(ptr_u *)v1;
        }
    }
    return NULL;
}
