#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458642e0.h"
#include "americas/src/sub_story/game/peds/peds_140a5c2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b5b6d0.h"

int32_t sub_1458642e0(uint32_t a1, struct s_141b5b890_1 *a2, struct s_1458642e0_2 *a3)
{
    if ((*(uint8_t *)(a3->f0x38_64 + 16) & 1) != 0) {
        if ((uint8_t)sub_141b5b890(a1, a2, a3) != 0) {
            return sub_141b5b860(a3->f0x38_64);
        }
    }
    return 0;
}
