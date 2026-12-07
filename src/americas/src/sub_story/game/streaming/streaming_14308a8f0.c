#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14308a8f0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/streaming/streaming_143084940.h"

void sub_14308a8f0(struct s_14308a8f0_0 *a1, uint8_t a2)
{
    int32_t v1, v3, v4, v5;
    uint32_t v2;

    v1 = a1->f0x604_32;
    if (a2 != 0) {
        v2 = 1;
    } else {
        if (v1 < 2) {
            return;
        }
        v2 = 0xffffffff;
    }
    v3 = v2 + v1;
    v4 = v3 < 10 ? v3 : 10;
    v5 = v4 > 1 ? v4 : 1;
    a1->f0x604_32 = v5;
    if (v5 != v1) {
        sub_143084940(a1, 1); return;
    }
    return;
}
