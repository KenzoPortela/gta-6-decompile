#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14308fe60.h"
#include "americas/src/sub_story/game/scene/scene_14308d360.h"

int8_t sub_14308fe60(struct s_14308fe60_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if ((a1->f0xd0_32 & 0x1fc0000) == 0x200000) {
        v1 = a1->f0x130_8;
        if ((v1 & 6) == 0) {
            v2 = sub_14308ee60(a1->f0x248_64, a1->f0x25c_32);
            if ((int32_t)v2 > 1) {
                a1->f0x130_8 = ((a2 ^ 1) << 1) + v1 + 2;
                return 1;
            }
        }
    }
    return 0;
}
