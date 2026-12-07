#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0bd20.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

int8_t sub_141b0bd20(uint8_t a1, uint32_t a2)
{
    struct s_141b0bd20_32 *v1;
    uint32_t v2;
    uint64_t v3;

    if (a1 == 3) {
        v1 = (struct s_141b0bd20_32 *)sub_144d9f7c0(a2);
        if (v1 != NULL) {
            v2 = v1->f0x14_32;
            if ((uint8_t)sub_144eada70(v2, v1->f0x40_8, 4) == 0) {
                v3 = ((int8_t (*)(FD_ANYARGS))sub_144f14c70)(v2, 3, 4);
                return (uint8_t)v3 ^ 1;
            }
        }
    }
    return 0;
}
