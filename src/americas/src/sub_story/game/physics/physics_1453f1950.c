#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453f1950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/renderer/renderer_142373cc0.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1453f1950(struct s_1453f1950_0 *a1, struct s_1453f1950_1 *a2)
{
    int32_t v1;
    uint32_t v2, v3, v4, v5, v6;
    void *v7;

    v1 = a1->f0x50_32;
    v2 = *(uint32_u *)&g_14a9437ac << 4;
    if (v1 < 0) {
        if (((v2 ^ v1) & 0x7ffffff0) == 0) {
            v3 = v1;
        } else {
            v4 = (uint32_t)sub_144f244b0((uint8_t)a1->f0x54_32, (uint32_t)(v1 + 1) & 0xf);
            v5 = atomic_cas32((uint64_t)&a1->f0x50_32, (uint32_t)v1, v4);
            v3 = v4;
        }
    } else {
        v3 = v1;
    }
    v6 = v3 & 0xf;
    a1->f0x50_32 = v2 | v6 | 0x80000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v7 = (void *)&g_14abce29c;
    } else {
        v7 = *(ptr_u *)&g_14abce2a8;
    }
    *(uint32_u *)((void *)a1 + ((uint64_t)v6 << 2) + 64) = ((uint64_t)*(uint32_u *)v7 << 1) + 1;
    if ((a1->f0x54_8 & 8) != 0) {
        a2->f0x121a4_8 = 1;
        sub_1409796d0(a2); return;
    }
    return;
}
