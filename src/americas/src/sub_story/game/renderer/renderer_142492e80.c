#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142492e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140056f60.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_144fe9cf0.h"

uint64_t sub_142492e80(struct s_142492e80_0 *a1, uint64_t a2, struct s_142492e80_2 *a3, uint64_t a4, uint8_t a5)
{
    struct s_142492e80_32 *v1;
    struct s_142492e80_33 *v2;
    uint16_t v3;
    uint8_t local_8[6];

    v1 = (struct s_142492e80_32 *)a3->f0x8_64;
    if ((uint16_t)(v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2 = (struct s_142492e80_33 *)a1->f0x8_64;
        v3 = (uint32_t)a4 | (((uint32_t)a5 & 1) << 8) | 0x40;
        *(uint16_u *)&local_8[4] = a3->f0x16_16;
        *(uint32_u *)local_8 = a3->f0x12_32;
        a3 = (struct s_142492e80_2 *)sub_144fe9cf0(v2->f0x12190_32, v2->f0x12194_32, v1, local_8, v3);
    }
    return (uint64_t)a3;
}
