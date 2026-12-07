#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b57e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

int32_t sub_1420b57e0(uint8_t a1, struct s_144e8f3d0_0 *a2)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1 & 4) == 0) {
        if (a2 != NULL) {
            if ((uint8_t)sub_144e8f2f0(a2, &g_1499fee00) != 0) {
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}
