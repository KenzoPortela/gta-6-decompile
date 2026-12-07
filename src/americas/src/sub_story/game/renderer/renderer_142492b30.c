#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142492b30.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_140051e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145464120.h"

void sub_142492b30(struct s_142492b30_0 *a1, struct s_142492b30_1 *a2, struct s_142492b30_2 *a3, uint64_t a4, uint8_t a5)
{
    struct s_142492b30_32 *v1;
    uint32_t v2;
    uint8_t v3;
    uint16_t v4;
    uint32_t local_10;
    uint16_t local_c;
    uint8_t local_8[6];

    v1 = (struct s_142492b30_32 *)a1->f0x8_64;
    local_c = a3->f0x4_16;
    local_10 = a3->f0x0_32;
    if (a2 == NULL) {
        return;
    }
    v2 = (uint32_t)a2->f0x12_16 - 1;
    if ((uint16_t)v2 >= *(uint16_u *)&g_14a943ab8) {
        return;
    }
    v3 = a5;
    v1->f0x121a4_8 = 1;
    if ((v3 & 1) != 0) {
        v4 = 320;
    } else if ((v3 & 2) != 0) {
        v4 = 64;
    } else {
        v4 = ((uint32_t)((v3 & 4) == 0) << 7) + 128;
    }
    *(uint16_u *)&local_8[4] = local_c;
    *(uint32_u *)local_8 = local_10;
    sub_145464120(v1, 1, a2, local_8, (uint16_t)(v4 | (uint32_t)a4));
    return;
}
