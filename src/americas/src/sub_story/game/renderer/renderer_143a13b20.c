#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13b20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/animation/animation_140524900.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c20.h"

void sub_143a13b20(struct s_143a13b20_0 *a1)
{
    uint32_t v1, v3;
    struct s_143a13b20_32 *v2;
    uint128_t v4;
    uint64_t local_140;
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[146];

    if (a1->f0x5c_32 != -1) {
        return;
    }
    v1 = a1->f0x18_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
                return;
            }
        }
    }
    sub_14086e840(local_b8, 0xe6ca4290fa3bcd02, 13);
    *(uint8_t *)&local_b8[145] = *(uint8_t *)&local_b8[145] | 1;
    v4 = *(uint128_t *)((void *)a1 + 32);
    local_140 = (uint64_t)a1;
    *(ptr_u *)local_d8 = &local_140;
    *(ptr_u *)&local_d8[8] = (void *)sub_143a13c20;
    *(ptr_u *)&local_d8[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
    *(uint128_t *)&local_b8[48] = v4;
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    a1->f0x5c_32 = (uint32_t)sub_141276fa0(local_b8, local_d8, local_138, local_118, local_f8);
    return;
}
