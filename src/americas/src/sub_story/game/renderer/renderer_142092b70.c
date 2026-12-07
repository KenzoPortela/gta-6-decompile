#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142092b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"

void sub_142092b70(struct s_142092b70_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a2 + *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x9c_32;
    if (v2 != 0) {
        if ((uint8_t)sub_144e3f250(v2, v1) == 0) {
            return;
        }
    }
    a1->f0x9c_32 = v1;
    return;
}
