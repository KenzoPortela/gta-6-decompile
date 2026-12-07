#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423010c0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"

void sub_1423010c0(uint64_t a1, struct class_1461b0070 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461b0070;
        a2->f0x10_32 = 0;
        a2->f0x8_64 = (uint64_t)&g_146318d70;
        *(v256_u *)((void *)a2 + 184) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 24) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 56) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 88) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 120) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 152) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 208) = v256(0, 0, 0, 0);
        a2->f0xf8_32 = 0;
        a2->f0x100_64 = 0;
        a2->f0xf0_64 = (uint64_t)&g_146317120;
    }
    return;
}
