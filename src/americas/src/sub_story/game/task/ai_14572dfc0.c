#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14572dfc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bf100.h"
#include "americas/src/sub_story/game/renderer/renderer_1417753e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"

void sub_14572dfc0(struct class_1463b0070 *a1)
{
    uint64_t v1, v3, v7;
    void *v2;
    uint32_t v4, v6;
    struct s_14572dfc0_32 *v5;

    v1 = a1->f0x150_64;
    if ((v1 >> 14) & 1) {
        return;
    }
    a1->f0x150_64 = v1 | 0x4000;
    sub_1410bf100(a1, 1);
    v2 = (void *)a1 + 1664;
    v3 = sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (v3 == 0) {
        v4 = 0x1ffff;
    } else {
        v5 = *(ptr_u *)&g_1499a9fe0;
        v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    a1->f0x6a0_32 = v4;
    sub_1417753e0(v2);
    a1->f0xa58_32 = 0;
    v7 = a1->f0x150_64;
    if ((v7 >> 41) & 1) {
        a1->f0x150_64 = v7 & 0xfffffdffffffffff;
    }
    return;
}
