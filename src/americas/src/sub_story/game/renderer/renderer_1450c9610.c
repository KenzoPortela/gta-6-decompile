#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1450c9610.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1407379f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428da7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501aca0.h"

int32_t sub_1450c9610(struct s_1450c9620_0 *a1)
{
    return sub_1450c9620(a1);
}

int32_t sub_1450c9620(struct s_1450c9620_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint128_t v4;

    v1 = a1->f0x0_32;
    if (v1 == 0xdeadbeef) {
        v2 = a1->f0x4_32;
        if (*(uint8_t *)&g_149aa53b8 != 1) {
            v3 = v1;
        } else {
            v3 = ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(a1->f0x8_32, v2,   &v4);
            a1->f0x0_32 = v4;
        }
    } else {
        v3 = v1;
    }
    return v3;
}
