#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fcaa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14153c960.h"
#include "americas/src/sub_story/game/renderer/renderer_14153ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_1447b4010.h"
#include "americas/src/sub_story/game/renderer/renderer_1447b4170.h"
#include "americas/src/sub_story/game/renderer/renderer_144f95310.h"

void sub_141fcaa70(uint32_t a1, int32_t a2, struct s_14153c960_0 *a3)
{
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if (a2 == 408330752) {
        sub_144f95310(a3, a1, 0.0); return;
    }
    if (a2 > 1342385371) {
        if (a2 != 1342385372) {
            if (a2 == 1955150820) {
                local_38 = u128(0x3f80000000000000, 0x0);
                sub_14153ca80(a3, a1, &local_38);
            }
        } else {
            local_48 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_1447b4170(a3, a1, &local_48);
        }
    } else if (a2 != 18243940) {
        if (a2 == 887068712) {
            local_28 = 0x3f800000;
            sub_1447b4010(a3, a1, &local_28);
        }
    } else {
        local_18 = 0;
        sub_14153c960(a3, a1, &local_18);
    }
    return;
}
