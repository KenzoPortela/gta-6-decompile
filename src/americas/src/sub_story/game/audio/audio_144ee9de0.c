#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/audio/audio_144eea0b0.h"
#include "americas/src/sub_story/game/audio/audio_144eea110.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"

int32_t sub_144ee9de0(uint64_t a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1, v3, v4;
    struct s_144ee9de0_32 *v2;
    uint8_t local_bd8[16];
    uint8_t local_bc8[1312];
    uint8_t local_6a8[1680];

    if (a2 != 0) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        if (a1 == 0) {
            return 0;
        }
        v2 = (struct s_144ee9de0_32 *)sub_144eea0b0(a1);
        v3 = *(uint32_u *)&g_149dd71a8;
        v4 = v2->f0x3c_32;
        if (((v3 ^ v4) & 0x7fffffff) == 0) {
            return (a1 & 0xffffffffffffff00) | (uint8_t)(v2->f0x0_64 != 0);
        }
        if ((((v3 - 1) ^ v4) & 0x7fffffff) == 0) {
            sub_144eea110(local_bc8, a1, 0);
            sub_1451f54f0(local_6a8, local_bc8, 0);
            *(ptr_u *)local_bd8 = local_6a8;
            *(uint64_u *)&local_bd8[8] = 0;
            sub_14033c5e0(local_bd8);
            v1 = ((uint64_t)local_bd8 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)local_bd8 != 0);
            sub_1451f5410(local_6a8);
            return v1;
        }
        v1 = 0;
    }
    return v1;
}
