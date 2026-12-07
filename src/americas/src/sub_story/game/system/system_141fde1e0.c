#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141fde1e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/system/system_1419449f0.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"

void sub_141fde1e0(struct s_141fde1e0_0 *a1)
{
    uint64_t v1;
    v256_t v2, v3;
    uint32_t v4;
    uint8_t local_141[1];
    uint64_t local_140;
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[64];

    v1 = a1->f0x10_64;
    if (v1 == 0) {
        a1->f0x15c_32 = 5;
    } else if (a1->f0xe8_32 == -1) {
        sub_14086e840(local_b8, v1, 4);
        v2 = *(v256_u *)((void *)a1 + 32);
        v3 = *(v256_u *)((void *)a1 + 64);
        *(ptr_u *)local_d8 = local_141;
        *(ptr_u *)&local_d8[8] = (void *)sub_142e033b0;
        *(ptr_u *)&local_d8[16] = (void *)sub_140004380;
        *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
        local_140 = (uint64_t)a1;
        *(ptr_u *)local_f8 = &local_140;
        *(ptr_u *)&local_f8[8] = (void *)sub_142e033c0;
        *(ptr_u *)&local_f8[16] = (void *)sub_1401167b0;
        *(v256_u *)local_b8 = v2;
        *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
        *(v256_u *)&local_b8[32] = v3;
        *(v256_u *)local_118 = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        v4 = (uint32_t)sub_141276fa0(local_b8, local_f8, local_d8, local_138, local_118);
        a1->f0xe8_32 = v4;
        a1->f0x15c_32 = (uint32_t)(v4 == -1) | 4;
    }
    return;
}
