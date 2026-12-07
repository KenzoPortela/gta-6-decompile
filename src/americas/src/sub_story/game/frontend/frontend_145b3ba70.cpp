#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3ba70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9ae0.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/peds/peds_1456b38f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3bc20.h"
#include "americas/src/sub_story/game/scene/scene_145bd86d0.h"

void sub_145b3ba70(struct s_145b3ba70_0 *a1, uint32_t a2, struct class_1466e56c0 *a3)
{
    uint32_t v1;

    v1 = (uint32_t)sub_1410a9ae0(a3);
    if (v1 != 0) {
        if (__builtin_expect(!!(((v1 == 279) | ((uint8_t)sub_145b3baf0() ^ 1)) == 0), 1)) {
            ((struct class_1466e56c0 *)((struct class_1466e56c0 *)a1))->ctor_2(a2, 279, 0);
            sub_145bd86d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 560)), a3);
            a1->f0x240_8 = 1;
            return;
        }
    }
    ((struct class_1466e56c0 *)((struct class_1466e56c0 *)a1))->ctor_7(a3); return;
}

uint64_t sub_145b3baf0(void)
{
    uint64_t v1;

    v1 = sub_145b3bb20();
    return ((uint64_t)g_1475a18e0 & 0xffffffffffffff00) | (uint8_t)((float)(int64_t)(uint64_t)(uint32_t)v1 > *(float_u *)(g_1475a18e0 + ((uint64_t)*(uint8_t *)&g_1475a18ec << 2)));
}

int32_t sub_145b3bb20(void)
{
    return *(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_14a9fbdc4;
}
