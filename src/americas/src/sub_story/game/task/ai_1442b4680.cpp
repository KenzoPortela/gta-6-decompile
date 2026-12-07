#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1442b4680.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/stats/stats_141cc4430.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465cf7f0::vf4(struct s_140096f50_37 *a2)
{
    void *v1;
    struct s_1442b4680_32 *v2;
    uint32_t v3;
    struct s_1442b4680_33 *v4;
    uint64_t v5;

    if (this->f0x14_32 == 0) {
        return 0;
    }
    if (sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32) == 0) {
        return 0;
    }
    v1 = (void *)a2->f0x98_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x14_32;
    v4 = (struct s_1442b4680_33 *)sub_140504440(((void *)(v2->f0x0_64)), v2->f0x8_32, v3);
    if (v4 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 50))(v4, __noarg, v3)   != 0) {
            v5 = VCALL(v4, 1)(v4, 0x774f97d3);
            if ((uint8_t)v5 != 0) {
                return v4->f0x30_16 != 0xffff;
            }
        }
    }
    return 0;
}
