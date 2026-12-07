#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1424928f0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_140051e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145464120.h"

void sub_1424928f0(struct s_1424928f0_0 *a1, struct s_1424928f0_1 *a2, struct s_1424928f0_2 *a3, uint64_t a4)
{
    struct s_1424928f0_32 *v1;
    uint8_t v2;
    uint16_t v3;
    uint32_t local_10;
    uint16_t local_c;
    uint8_t local_8[6];

    v1 = (struct s_1424928f0_32 *)a1->f0x8_64;
    v2 = v1->f0x12295_8;
    local_c = a3->f0x4_16;
    local_10 = a3->f0x0_32;
    if (a2 != NULL && (uint16_t)(a2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v3 = local_c;
        *(uint32_u *)local_8 = local_10;
        *(uint16_u *)&local_8[4] = v3;
        sub_145464120(v1, 0, a2, local_8, (uint16_t)((uint32_t)a4 | (v2 == 0 ? (uint32_t)64 : 256)));
    }
    return;
}
