#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141c541f0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/scene/scene_1417921c0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_141c541f0(struct s_141c541f0_0 *a1, void *a2, struct s_144d9e2f0_0 *a3, uint32_t a4)
{
    uint32_t v1;
    struct s_141c541f0_33 *v2;
    uint8_t local_128[258];

    sub_1403c60d0(a2, a3, a4);
    v1 = *(uint32_u *)a2;
    if (v1 != 0) {
        v2 = (struct s_141c541f0_33 *)sub_1417921c0(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 80), v1);
        if (v2 != NULL) {
            *(uint16_u *)local_128 = 0;
            *(uint8_t *)&local_128[2] = 1;
            *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_128[72] = 0;
            *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_128[112] = 0;
            *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
            sub_144ed0120(local_128, 0, a1->f0x10_64);
            sub_144ed0120(local_128, 1, sub_1405e46f0(*(uint32_u *)(a1->f0x930_64 + 1152)));
            sub_14189ab40(v2->f0x28_32, local_128, a2);
        }
    }
    return;
}
