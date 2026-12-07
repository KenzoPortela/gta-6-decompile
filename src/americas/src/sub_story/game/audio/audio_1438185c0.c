#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1438185c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_14205cf50.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/audio/audio_1438186a0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

void sub_1438185c0(struct s_1438185c0_0 *a1, struct s_1438185c0_1 *a2)
{
    struct s_1438185c0_32 *v1;
    uint32_t v2, v3, v4, v6;
    uint64_t v5, v7, v8;
    uint8_t local_70[16];
    uint8_t local_60[32];

    if (a1->f0x30_8 != 2) {
        return;
    }
    if (sub_14506c3d0(a1->f0x9c_32) != 0) {
        v1 = *(ptr_u *)&g_14abbe8c8;
        v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
        v3 = a2->f0x4_32;
        if (v3 != 0) {
            v4 = v2 & 0x1ffff;
            v5 = (uint64_t)v3 << 3;
            v6 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
            v7 = 0;
            do {
                v8 = *(uint64_u *)((void *)a2 + v7 + 8);
                *(uint32_u *)local_70 = v6;
                *(ptr_u *)local_60 = local_70;
                *(ptr_u *)&local_60[8] = (void *)sub_1438186a0;
                *(ptr_u *)&local_60[16] = (void *)sub_142254ff0;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                *(uint64_u *)&local_70[8] = v8;
                sub_1402e5b80(4, local_60);
                v7 = v7 + 8;
            } while (v5 != v7);
        }
    }
    return;
}
