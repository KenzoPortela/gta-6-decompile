#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430169b0.h"
#include "americas/src/sub_story/game/network/network_141967a40.h"
#include "americas/src/sub_story/game/scene/scene_14213b5b0.h"

struct s_1430169b0_16 *sub_1430169b0(struct s_1430169b0_0 *a1)
{
    struct s_1430169b0_16 *v1;
    uint32_t v2;

    v1 = (struct s_1430169b0_16 *)sub_141967a40(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = v1->f0xe0_32;
        if (((uint8_t)v2 & 8) == 0) {
            v1->f0xe0_32 = v2 | 8;
            if ((v1->f0xf8_64 | v1->f0xe8_64) != 0) {
                return ((fn_t)v1->f0x100_64)((void *)v1 + 232, 3);
            }
        }
    }
    return v1;
}
