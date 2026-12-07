#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a80150.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"

int8_t sub_142a80150(struct s_142a80150_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_1403e33e0(a1->f0x6b8_32);
    v2 = 1;
    if ((uint8_t)v1 == 0) {
        if (a1->f0x6d0_32 == -1) {
            v2 = a1->f0x6cc_32 != -1;
        }
    }
    return v2;
}
