#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14388ced0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_141805f60.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/audio/audio_141c69ce0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_14388ced0(uint32_t a1)
{
    struct s_14388ced0_32 *v1;
    struct class_146546448 *v2, *v3;
    v256_t v4;

    v1 = (struct s_14388ced0_32 *)sub_144e4f2e0(a1);
    if (v1 == NULL) {
        return;
    }
    v1->f0x121_8 = v1->f0x121_8 | 4;
    if (v1->f0xd8_64 != 0) {
        return;
    }
    v2 = (struct class_146546448 *)sub_144f97130(688);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v2->f0x28_32 = 0;
        *(v256_u *)((void *)v2 + 8) = v256(0, 0, 0, 0);
        v2->vt = (void *)&g_146546448;
        sub_1419c5ba0((void *)v2 + 48);
        *(uint128_u *)((void *)v2 + 264) = 0;
        v2->f0x120_32 = 0x10101;
        v2->f0x124_16 = 1;
        v2->f0x128_64 = 0x3f8000003f800000;
        v2->f0x130_32 = 0xbf800000;
        *(uint128_u *)((void *)v2 + 312) = 0;
        v2->f0x148_64 = 0;
        v2->f0x150_32 = 0x1ffff;
        *(uint128_u *)((void *)v2 + 340) = 0;
        v2->f0x164_64 = 0;
        v2->f0x16c_64 = 0x3f800000;
        v2->f0x174_8 = 0;
        *(uint128_u *)((void *)v2 + 376) = 0;
        v2->f0x188_8 = 0;
        *(v256_u *)((void *)v2 + 440) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 408) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 456) = v256(0, 0, 0, 0);
        v2->f0x190_64 = (uint64_t)&g_146546450;
        v2->f0x1e8_64 = 0;
        v2->f0x1f0_64 = 0x3f800000;
        v2->f0x1f8_64 = 0;
        v2->f0x200_8 = 0;
        *(uint64_u *)((void *)v2 + 528) = 0x3f800000;
        *(uint64_u *)((void *)v2 + 536) = 0;
        *(uint64_u *)((void *)v2 + 544) = 0x3f80000000000000;
        *(uint64_u *)((void *)v2 + 552) = 0;
        v4 = *(v256_t *)&g_1461742a0;
        *(uint64_u *)((void *)v2 + 560) = 0;
        *(uint64_u *)((void *)v2 + 568) = 0x3f800000;
        *(uint128_t *)((void *)v2 + 576) = 0;
        v2->f0x250_8 = 0;
        *(v256_u *)((void *)v2 + 596) = v4;
        v2->f0x274_32 = 0x41a00000;
        v2->f0x278_64 = 0;
        v2->f0x27f_64 = 0;
        *(uint128_u *)((void *)v2 + 648) = 0;
        *(uint128_u *)((void *)v2 + 657) = 0;
        v3 = (struct class_146546448 *)v1->f0xd8_64;
    }
    if (v3 != v2) {
        v1->f0xd8_64 = (uint64_t)v2;
        v1->f0xe0_8 = 0;
    }
    return;
}
