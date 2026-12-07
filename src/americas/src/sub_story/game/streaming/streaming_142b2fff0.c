#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b2fff0.h"
#include "americas/src/sub_story/game/camera/camera_1404da710.h"
#include "americas/src/sub_story/game/script/script_142aff910.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"

int8_t sub_142b2fff0(struct s_142b2fff0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint64_t local_30;
    uint128_t local_28;

    local_28 = *(uint128_t *)a1;
    sub_145258940(&local_28, &local_30);
    v1 = sub_1404daa30(local_30);
    if ((uint8_t)v1 == 0) {
        v2 = a1->f0x64_32;
        if (v2 != 0) {
            v1 = sub_142affaf0(v2, a1->f0x68_8, a1->f0x69_8);
            if ((uint8_t)v1 != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
