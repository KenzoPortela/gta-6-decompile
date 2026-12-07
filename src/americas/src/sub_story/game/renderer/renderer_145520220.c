#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145520220.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14153c960.h"
#include "americas/src/sub_story/game/renderer/renderer_14153ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_1447b4010.h"
#include "americas/src/sub_story/game/renderer/renderer_1447b4170.h"
#include "americas/src/sub_story/game/renderer/renderer_144f95310.h"

void sub_145520220(struct s_145520220_0 *a1, struct s_14153c960_0 *a2)
{
    int32_t v1;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1->f0x4_32;
    if (v1 == 408330752) {
        sub_144f95310(a2, a1->f0x0_32, a1->f0x10_32); return;
    }
    if (v1 > 887068711) {
        if (v1 != 1955150820) {
            if (v1 != 887068712) {
                if (v1 == 1342385372) {
                    local_48 = *(uint128_t *)&a1->f0x10_32;
                    sub_1447b4170(a2, a1->f0x0_32, &local_48);
                }
            } else {
                local_28 = *(uint128_t *)&a1->f0x10_32;
                sub_1447b4010(a2, a1->f0x0_32, &local_28);
            }
        } else {
            local_38 = *(uint128_t *)&a1->f0x10_32;
            sub_14153ca80(a2, a1->f0x0_32, &local_38);
        }
    } else if (v1 == 18243940) {
        local_18 = *(uint128_t *)&a1->f0x10_32;
        sub_14153c960(a2, a1->f0x0_32, &local_18);
    }
    return;
}
