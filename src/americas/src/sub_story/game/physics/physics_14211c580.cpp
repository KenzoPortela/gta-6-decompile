#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211c580.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/peds/peds_1407c2e90.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140efa960.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"

void sub_14211c580(struct s_14211c580_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint64_t local_558;
    uint8_t local_548[200];
    uint8_t local_438[1056];

    if (a1->f0x28_64 == 0) {
        *(uint64_u *)a3 = 0;
        *(uint64_u *)(((char *)(a3)) + 8) = 0x3f80000000000000;
        *(uint128_t *)(((char *)(a3)) + 16) = 0;
        *(uint64_u *)(((char *)(a3)) + 32) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(a3)) + 40) = 0x3f8000003f800000;
    } else {
        ((struct class_146680580 *)((struct class_146680580 *)&local_558))->ctor(a1, a2);
        v1 = (void *)a1->f0x28_64;
        VCALL(v1, 3)(v1, &local_558, a3);
        v2 = *(uint32_u *)&local_548[196];
        if (v2 != 0) {
            v3 = (uint64_t)local_438;
            v4 = (uint64_t)v2 * 560;
            do {
                sub_140993d40(((struct class_146699e40 *)(v3)));
                v3 = v3 + 560;
                v4 = v4 - 560;
            } while (v4 != 0);
        }
        *(uint64_u *)&local_548[192] = 2;
        local_558 = (uint64_t)&g_146680320;
        sub_14521d280(((struct s_140b0ad20_0 *)(local_548)));
    }
    return;
}
