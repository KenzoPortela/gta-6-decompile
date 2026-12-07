#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144890a40.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/physics/physics_1413c0e00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/frontend/frontend_142085500.h"
#include "americas/src/sub_story/game/animation/animation_14314a310.h"
#include "americas/src/sub_story/game/animation/animation_143169800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

void sub_144890a40(struct s_144890a40_0 *a1, struct s_144890a40_1 *a2)
{
    uint64_t v1, v2, v3, v4, v7;
    struct s_144890a40_32 *v5;
    struct s_144890a40_34 *v6;
    uint64_t local_160;
    uint32_t local_154;
    uint8_t local_150[40];
    uint8_t local_128[248];

    if (!((a1->f0x258_64 != 0) ^ (a2->f0x8_64 != 0))) {
        return;
    }
    v1 = a1->f0x268_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a1 + 535) & 0xfffffffffffffff0);
    }
    v2 = a2->f0x0_64;
    if (v2 == 0) {
        v3 = a2->f0x8_64;
        if (v3 == 0) {
            *(uint128_u *)&a1->f0x258_64 = 0;
            a1->f0x268_64 = 0;
            return;
        }
        *(uint64_u *)(((uint64_t)a1 + 535) & 0xfffffffffffffff0) = v3;
        a1->f0x258_64 = (uint64_t)sub_143169800;
        a1->f0x260_64 = (uint64_t)sub_145220e00;
        a1->f0x268_64 = 0;
    } else {
        ((fn_t)a2->f0x10_64)(((uint64_t)a1 + 535) & 0xfffffffffffffff0, v2);
        v4 = a2->f0x8_64;
        a1->f0x258_64 = v4;
        a1->f0x260_64 = a2->f0x10_64;
        a1->f0x268_64 = a2->f0x18_64;
        if (v4 == 0) {
            return;
        }
    }
    sub_14314a670(local_150, a1->f0x48_64, 0);
    sub_140e2e790(*(uint64_u *)local_150, *(uint64_u *)&local_150[8], &local_160);
    while (local_160 != 0) {
        sub_140e2e790(*(uint64_u *)local_150, *(uint64_u *)&local_150[8], &local_160);
        v5 = (struct s_144890a40_32 *)local_160;
        sub_1403805c0((void *)v5 + 80, &local_154);
        if (local_154 != a1->f0x84_32) goto continue_b16;
        v6 = *(ptr_u *)(v5->f0x8_64 + 208);
        if (v6 == NULL) goto continue_b16;
        if (v6->f0x10_8 != 1 || v5->f0x1c0_64 == 0) goto continue_b16;
        if ((uint8_t)sub_142085500((void *)v5 + 152) != 0) {
            sub_140241800(v5);
        }
    continue_b16:
        sub_1413c0e00(local_150);
        sub_140e2e790(*(uint64_u *)local_150, *(uint64_u *)&local_150[8], &local_160);
    }
    *(uint32_u *)&local_150[28] = 0;
    v7 = *(uint64_u *)&local_150[32];
    if ((uint64_t)local_128 == v7 || v7 == 0) {
        return;
    }
    sub_144d9c130(v7);
    return;
}
