#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fe9c80.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_140056f60.h"
#include "americas/src/sub_story/game/physics/physics_144fe9cf0.h"

uint64_t sub_144fe9c80(void *a1, struct s_144fe9c80_1 *a2, struct s_144fe9c80_2 *a3, uint64_t a4, uint8_t a5)
{
    struct s_144fe9c80_32 *v1;
    uint16_t v2;
    uint8_t local_8[6];

    if ((uint16_t)(a2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1 = *(ptr_u *)a1;
        v2 = (uint32_t)a4 | (((uint32_t)a5 & 1) << 8) | 0x40;
        *(uint16_u *)&local_8[4] = a3->f0x4_16;
        *(uint32_u *)local_8 = a3->f0x0_32;
        a2 = (struct s_144fe9c80_1 *)sub_144fe9cf0(v1->f0x12190_32, v1->f0x12194_32, a2, local_8, v2);
    }
    return (uint64_t)a2;
}
