#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14081c990.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140051e80.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_145464120.h"

void sub_14081c990(struct s_14081c990_0 *a1, struct s_14081c990_1 *a2)
{
    struct s_14081c990_32 *v1;
    struct s_14081c990_33 *v2;
    uint64_t v3;
    uint8_t local_c[6];
    uint8_t local_6[6];

    v1 = (struct s_14081c990_32 *)a2->f0x8_64;
    v2 = (struct s_14081c990_33 *)a1->f0x8_64;
    if ((v1->f0x10_16 & 0x1f80) == 2432) {
        if ((uint16_t)((uint32_t)v1->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        *(uint16_u *)&local_c[4] = a2->f0x16_16;
        *(uint32_u *)local_c = a2->f0x12_32;
        v2->f0x121a4_8 = 1;
        v3 = (uint64_t)local_c;
    } else {
        if ((uint16_t)((uint32_t)v1->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_6 = 0xffffffff;
        *(uint16_u *)&local_6[4] = 0xffff;
        v3 = (uint64_t)local_6;
    }
    sub_145464120(v2, 0, v1, v3, 68);
    return;
}
