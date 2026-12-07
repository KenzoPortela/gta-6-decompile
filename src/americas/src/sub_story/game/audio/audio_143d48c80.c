#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d48c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/audio/audio_143d48f00.h"
#include "americas/src/sub_story/game/streaming/streaming_143d48fb0.h"

void sub_143d48c80(struct s_143d48c80_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_143d48c80_32 *v3;
    uint8_t local_38[8];
    uint8_t local_30[32];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = *(ptr_u *)&g_14abbe8c8;
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    v5 = a1->f0x108_32;
    if (v5 != -1) {
        *(uint32_u *)local_38 = v2;
        *(ptr_u *)local_30 = local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_143d48f00;
        *(uint32_u *)&local_38[4] = v5;
        *(ptr_u *)&local_30[16] = (void *)sub_14236c450;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_30);
        a1->f0x108_32 = 0xffffffff;
    }
    if (a1->f0x11d_8 == 1) {
        *(ptr_u *)local_30 = local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_143d48fb0;
        *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
        *(uint32_u *)local_38 = v2;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_30);
        a1->f0x11d_8 = 0;
    }
    if (a1->f0x98_32 != -1) {
        a1->f0x98_32 = 0xffffffff;
    }
    return;
}
