#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144fe9d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_140056f60.h"
#include "americas/src/sub_story/game/system/system_144da9930.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"

uint64_t sub_144fe9d30(void *a1, struct s_144fe9d30_1 *a2, struct s_144fe9d30_2 *a3, uint64_t a4, uint8_t a5)
{
    uint32_t v1;
    uint64_t v2;
    struct s_144fe9d30_32 *v3;
    uint16_t v4, v5;
    uint32_t local_30;
    uint16_t local_2c;
    uint8_t local_28[6];
    uint8_t local_20[6];

    local_2c = a3->f0x4_16;
    local_30 = a3->f0x0_32;
    v1 = (uint32_t)a2->f0x12_16 - 1;
    if ((uint16_t)v1 >= *(uint16_u *)&g_14a943ab8) {
        v2 = v1;
    } else {
        v3 = *(ptr_u *)a1;
        v4 = (uint32_t)a4 | (((uint32_t)a5 & 1) << 6) | 0x100;
        *(uint16_u *)&local_20[4] = a3->f0x4_16;
        *(uint32_u *)local_20 = a3->f0x0_32;
        sub_144da9b00(v3->f0x12190_32, v3->f0x12194_32, a2, local_20, v4);
        v5 = local_2c;
        *(uint32_u *)local_28 = local_30;
        *(uint16_u *)&local_28[4] = v5;
        v2 = sub_144dbe2f0(v3, a2, local_28, v4);
    }
    return v2;
}
