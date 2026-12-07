#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141beebd0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/stats/stats_1403501b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int32_t sub_141beebd0(struct s_141beebd0_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_141beebd0_32 *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x30_8 != 3) {
        return v1;
    }
    v2 = (struct s_141beebd0_32 *)sub_144dd7540(a1->f0x9c_32);
    if (a2 == 2) {
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = (rsi & 0xffffffffffffff00) | ((v2->f0x10_8 & 0x20) >> 5);
        }
    } else if (a2 == 1 && v2 != NULL) {
        v1 = (rsi & 0xffffffffffffff00) | (uint8_t)((v2->f0x10_8 & 0x20) == 0);
    }
    return v1;
}
