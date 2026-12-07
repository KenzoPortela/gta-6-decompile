#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428bceb0.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d0270.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d0410.h"

int8_t sub_1428bceb0(struct s_1428bceb0_0 *a1)
{
    uint32_t v1;
    uint8_t local_180[368];

    v1 = a1->f0x12c_32;
    if (v1 == 1) {
        if ((uint8_t)sub_1428d47b0(a1->f0x10_32, local_180) == 0) {
            return 0;
        }
        sub_1428d47d0(a1->f0x10_32);
        sub_142894180();
        a1->f0x8_32 = 0;
    } else {
        if (v1 != 0) {
            return 0;
        }
        sub_142893d20(1);
        sub_1428d0270(local_180, a1->f0x14_32, a1->f0x118_64, (void *)a1 + 24);
        if ((uint8_t)sub_1428d4790(a1->f0x10_32, local_180, a1->f0x120_64, a1->f0x128_32) != 0) {
            a1->f0x12c_32 = 1;
            return 0;
        }
        sub_1428d47d0(a1->f0x10_32);
        sub_142894180();
        a1->f0x8_32 = 2;
    }
    return 1;
}
