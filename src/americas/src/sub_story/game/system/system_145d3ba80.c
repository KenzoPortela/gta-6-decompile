#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d3ba80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

uint64_t sub_145d3ba80(struct s_145d3ba80_0 *a1, struct s_144ef4040_0 *a2, uint64_t a3)
{
    struct s_145d3ba80_32 *v1;
    uint8_t local_b8[136];

    v1 = (struct s_145d3ba80_32 *)sub_144ef4040(a2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        v1 = (struct s_145d3ba80_32 *)sub_144ef4040(a1);
        if ((uint8_t)(uint64_t)v1 == 0) {
            *(ptr_u *)local_b8 = a2;
            *(uint64_u *)&local_b8[8] = 0xffffffff00000000;
            *(uint128_t *)&local_b8[32] = 0;
            *(uint64_u *)&local_b8[48] = 0;
            *(uint64_u *)&local_b8[56] = 0x3f80000000000000;
            *(uint128_t *)&local_b8[64] = 0;
            *(uint64_u *)&local_b8[80] = 0;
            *(uint64_u *)&local_b8[88] = 0x3f80000000000000;
            *(uint16_u *)&local_b8[105] = 0;
            *(uint32_u *)&local_b8[20] = 0xffffffff;
            *(uint32_u *)&local_b8[128] = 0xbf800000;
            *(uint8_t *)&local_b8[132] = 0;
            *(uint16_u *)&local_b8[134] = 0;
            *(uint32_u *)&local_b8[16] = (uint32_t)sub_14108d2a0(a3);
            *(uint8_t *)&local_b8[104] = 1;
            *(uint64_u *)&local_b8[96] = 0x79c846e1000001c2;
            *(uint8_t *)&local_b8[133] = 1;
            *(uint64_u *)&local_b8[112] = 0;
            *(uint64_u *)&local_b8[120] = 0x3e80000000000000;
            v1 = (struct s_145d3ba80_32 *)sub_140adf130(a1, local_b8);
            if ((uint8_t)(uint64_t)v1 != 0) {
                v1 = (struct s_145d3ba80_32 *)sub_144e63d10(a1->f0x9c_32);
                v1->f0x238_8 = v1->f0x238_8 | 0x80;
            }
        }
    }
    return (uint64_t)v1;
}
