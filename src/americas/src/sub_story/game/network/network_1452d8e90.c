#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d8e90.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_140056f60.h"
#include "americas/src/sub_story/game/physics/physics_144fe9cf0.h"
#include "americas/src/sub_story/game/system/system_145eb2c90.h"

uint64_t sub_1452d8e90(struct s_1452d8e90_0 *a1, struct s_1452d8e90_1 *a2, struct s_1452d8e90_2 *a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2;
    struct s_1452d8e90_32 *v3;
    uint64_t v4;
    struct s_1452d8e90_33 *v5;
    uint8_t local_18[6];
    uint8_t local_10[6];

    v1 = a5;
    *(uint16_u *)&local_18[4] = a3->f0x4_16;
    v2 = a3->f0x0_32;
    v3 = (struct s_1452d8e90_32 *)a1->f0x0_64;
    v4 = *(uint64_u *)(v3->f0x0_64 + 632);
    if (v4 != (uint64_t)sub_145eb2c90) {
        a2 = (struct s_1452d8e90_1 *)((fn_t)v4)(v3, a1->f0x8_64, a2, local_18, (uint16_t)a4, v1, v2);
    } else if ((uint16_t)(a2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v5 = (struct s_1452d8e90_33 *)v3->f0x8_64;
        *(uint16_u *)&local_10[4] = a3->f0x4_16;
        *(uint32_u *)local_10 = a3->f0x0_32;
        a2 = (struct s_1452d8e90_1 *)sub_144fe9cf0(v5->f0x12190_32, v5->f0x12194_32, a2, local_10, (uint16_t)((uint32_t)a4 | (((uint32_t)v1 & 1) << 8) | 0x40));
    }
    return (uint64_t)a2;
}
