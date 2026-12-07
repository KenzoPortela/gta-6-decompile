#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14308aa40.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"

uint64_t sub_14308aa40(struct s_14308aa40_0 *a1, uint32_t a2)
{
    uint64_t v1;

    a1->f0x1a8_32 = a2;
    v1 = sub_1430596a0(a2, a1->f0x650_64);
    if ((uint32_t)v1 == 1) {
        v1 = a1->f0x518_64;
        if (!((v1 >> 53) & 1)) {
            v1 = v1 | 0x20000000000000;
            a1->f0x518_64 = v1;
        }
    } else if ((uint32_t)v1 == 2) {
        v1 = sub_1430840a0(a1, 0, 0);
    }
    if ((a1->f0x538_8 & 8) != 0) {
        v1 = a1->f0x518_64;
        if (!((v1 >> 47) & 1)) {
            v1 = v1 | 0x800000000000;
            a1->f0x518_64 = v1;
        }
    }
    return v1;
}
