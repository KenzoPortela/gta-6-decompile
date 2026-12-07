#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d256d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"

int32_t sub_145d256d0(struct s_145d256d0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    if (a1 == NULL || a1->f0x30_8 != 3) {
        return 0;
    }
    if (*(uint8_t *)&g_1499f7469 == 0) {
        if ((uint8_t)sub_1412c6f00(a1) != 0) {
            return 0;
        }
    }
    if (a2 != 0) {
        v1 = a1->f0x9c_32;
        if ((uint8_t)sub_140dcf180(v1) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144f47310(v1, 0) != 0) {
            return 0;
        }
        a1 = NULL;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
}
