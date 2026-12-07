#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ba8ed0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/task/ai_1402fe8f0.h"
#include "americas/src/sub_story/game/network/network_1406864f0.h"
#include "americas/src/sub_story/game/stats/stats_141ba8f50.h"
#include "americas/src/sub_story/game/stats/stats_145899590.h"

int32_t sub_141ba8ed0(struct s_141ba8ed0_0 *a1)
{
    struct s_141ba8ed0_0 *v1;
    uint32_t v2, v3;
    struct s_141ba8ed0_32 *v4;

    v1 = (struct s_141ba8ed0_0 *)sub_141ba8f50(a1->f0x30_32, a1->f0x38_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x84_32;
    if (v2 != 3) {
        if (v2 == 4) {
            return 0;
        }
        if (a1->f0x9c_32 == 2) {
            if ((uint8_t)sub_145899590(a1) == 0) {
                return 0;
            }
            a1 = v1;
        }
    }
    v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if ((int8_t)v1->f0x36_8 > -1) {
        return v3;
    }
    v4 = (struct s_141ba8ed0_32 *)sub_1406864f0(v1->f0x105_8);
    if (v4 == NULL) {
        return v3;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | (v4->f0x13_8 ^ 1);
}
