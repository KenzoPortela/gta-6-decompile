#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142492ab0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140051e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145464120.h"

void sub_142492ab0(struct s_142492ab0_0 *a1, struct s_142492ab0_1 *a2, uint64_t a3, uint8_t a4)
{
    struct s_142492ab0_32 *v1;
    uint16_t v2;
    uint8_t local_6[6];

    if (a2 == NULL) {
        return;
    }
    if ((uint16_t)((uint32_t)a2->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
        return;
    }
    v1 = (struct s_142492ab0_32 *)a1->f0x8_64;
    v1->f0x121a4_8 = 1;
    if ((a4 & 1) != 0) {
        v2 = 320;
    } else if ((a4 & 2) != 0) {
        v2 = 64;
    } else {
        v2 = ((uint32_t)((a4 & 4) == 0) << 7) + 128;
    }
    *(uint32_u *)local_6 = 0xffffffff;
    *(uint16_u *)&local_6[4] = 0xffff;
    sub_145464120(v1, 1, a2, local_6, (uint16_t)(v2 | (uint32_t)a3));
    return;
}
