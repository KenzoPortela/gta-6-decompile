#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1424929b0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140051e80.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_145464120.h"

void sub_1424929b0(struct s_1424929b0_0 *a1, struct s_1424929b0_1 *a2, uint64_t a3, uint8_t a4)
{
    struct s_1424929b0_32 *v1;
    struct s_1424929b0_33 *v2;
    uint32_t v3;
    uint16_t v4;
    uint8_t local_8[6];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1424929b0_32 *)a2->f0x8_64;
    if ((uint16_t)(v1->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
        return;
    }
    v2 = (struct s_1424929b0_33 *)a1->f0x8_64;
    *(uint16_u *)&local_8[4] = a2->f0x16_16;
    v3 = a2->f0x12_32;
    *(uint32_u *)local_8 = v3;
    v2->f0x121a4_8 = 1;
    if ((a4 & 1) != 0) {
        v4 = 320;
    } else if ((a4 & 2) != 0) {
        v4 = 64;
    } else {
        v4 = ((uint32_t)((a4 & 4) == 0) << 7) + 128;
    }
    sub_145464120(v2, 1, v1, local_8, (uint16_t)(v4 | (uint32_t)a3));
    return;
}
