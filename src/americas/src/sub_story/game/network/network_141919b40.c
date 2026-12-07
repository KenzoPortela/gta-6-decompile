#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141919b40.h"
#include "americas/src/sub_story/game/system/system_144ec4db0.h"

int32_t sub_141919b40(uint64_t a1)
{
    uint64_t rsi;
    uint32_t v1;
    uint8_t local_220[8];
    uint8_t local_218[520];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)&g_149a43b30 != 1) {
        return v1;
    }
    if ((uint8_t)sub_144ec4db0(a1) != 0 && a1 != -1) {
        if ((int32_t)sub_141919bc0((uint32_t)(a1 + 1), 0, local_218, 0, local_220, 0, 1, a1)   >= 1) {
            if ((uint32_t)sub_145f3fe00(a1, local_218)   != 0) {
                return v1;
            }
        }
    }
    return 0;
}
