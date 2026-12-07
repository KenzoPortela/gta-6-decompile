#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c0e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"

void sub_14049c0e0(struct s_14049c0e0_0 *a1, void *a2, uint64_t a3)
{
    uint128_t v1;
    uint32_t v2, v4;
    struct s_14049c0e0_32 *v3;
    uint64_t local_150;
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[146];

    if (a1->f0x4_32 != -1) {
        return;
    }
    v1 = *(uint128_t *)a2;
    v2 = a1->f0x8_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v2 & 0xfffe0000) && v3->f0x0_64 != 0) {
                return;
            }
        }
    }
    sub_14086e840(local_c8, a3, 13);
    *(uint8_t *)&local_c8[145] = *(uint8_t *)&local_c8[145] | 1;
    *(uint128_t *)&local_c8[48] = v1;
    local_150 = (uint64_t)a1;
    *(ptr_u *)local_e8 = &local_150;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(v256_u *)local_148 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_e8[8] = (void *)sub_143372a20;
    *(ptr_u *)&local_e8[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
    a1->f0x4_32 = (uint32_t)sub_141276fa0(local_c8, local_e8, local_148, local_128, local_108);
    return;
}
