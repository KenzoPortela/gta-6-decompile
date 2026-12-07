#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eb2c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_140056f60.h"
#include "americas/src/sub_story/game/physics/physics_144fe9cf0.h"

int32_t sub_145eb2c90(struct s_145eb2c90_0 *a1, uint64_t a2, struct s_145eb2c90_2 *a3, struct s_145eb2c90_3 *a4, uint16_t a5, uint8_t a6)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_145eb2c90_32 *v3;
    uint8_t local_8[6];

    v1 = (uint32_t)a3->f0x12_16 - 1;
    if ((uint16_t)v1 >= *(uint16_u *)&g_14a943ab8) {
        v2 = v1;
    } else {
        v3 = (struct s_145eb2c90_32 *)a1->f0x8_64;
        v4 = a5;
        v5 = (uint32_t)a6 & 1;
        *(uint16_u *)&local_8[4] = a4->f0x4_16;
        *(uint32_u *)local_8 = a4->f0x0_32;
        v2 = sub_144fe9cf0(v3->f0x12190_32, v3->f0x12194_32, a3, local_8, (uint16_t)(v4 | (v5 << 8) | 0x40));
    }
    return v2;
}
