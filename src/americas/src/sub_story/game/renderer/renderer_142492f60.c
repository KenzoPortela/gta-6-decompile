#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142492f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140056f60.h"
#include "americas/src/sub_story/game/physics/physics_144fe9cf0.h"

int32_t sub_142492f60(struct s_142492f60_0 *a1, uint64_t a2, struct s_142492f60_2 *a3, uint64_t a4, uint8_t a5)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_142492f60_32 *v4;
    uint8_t local_6[6];

    v1 = (uint32_t)a3->f0x12_16 - 1;
    if ((uint16_t)v1 >= *(uint16_u *)&g_14a943ab8) {
        v2 = v1;
    } else {
        v3 = a5;
        v4 = (struct s_142492f60_32 *)a1->f0x8_64;
        *(uint32_u *)local_6 = 0xffffffff;
        *(uint16_u *)&local_6[4] = 0xffff;
        v2 = sub_144fe9cf0(v4->f0x12190_32, v4->f0x12194_32, a3, local_6, (uint16_t)((uint32_t)a4 | ((v3 & 1) << 8) | 0x40));
    }
    return v2;
}
