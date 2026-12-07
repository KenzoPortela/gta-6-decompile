#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cfd8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"

uint32_t sub_142cfd8e0(struct s_142cfd8e0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;

    if (((a1 != NULL) & a3) != 1) {
        v1 = 0;
    } else {
        v1 = a1->f0x18_32;
    }
    return v1 > a2 ? v1 : a2;
}
