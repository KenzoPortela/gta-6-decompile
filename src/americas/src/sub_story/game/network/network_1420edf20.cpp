#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420edf20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"
#include "americas/src/sub_story/game/task/ai_145324560.h"
#include "americas/src/sub_story/game/task/ai_145324a90.h"

int32_t class_146600b90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420edf20_32 *v1;
    struct s_1420edf20_33 *v2;
    int32_t v3, v4, v5;
    uint32_t v6;
    uint8_t local_28[16];

    v1 = (struct s_1420edf20_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1452cbad0(v1->f0x9c_32) == 0) {
        return 0;
    }
    sub_145324580(((struct s_140d885d0_0 *)(local_28)), v1);
    v2 = (struct s_1420edf20_33 *)sub_145324560(((struct s_140d885d0_0 *)(local_28)));
    if (v2 != NULL) {
        v3 = v2->f0x20_32;
        v4 = this->f0x14_32;
        if (((v4 > -1) & (v3 < v4)) == 0) {
            v5 = this->f0x18_32;
            v6 = ((uint64_t)this & 0xffffffffffffff00) | ((v3 <= v5) | (v5 < 0));
            sub_145324a90(((struct s_140006c10_32 *)(local_28)));
            return v6;
        }
    }
    v6 = 0;
    sub_145324a90(((struct s_140006c10_32 *)(local_28)));
    return v6;
}
