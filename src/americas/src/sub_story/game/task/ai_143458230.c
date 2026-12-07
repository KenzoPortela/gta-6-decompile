#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143458230.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/streaming/streaming_141094910.h"

int8_t sub_143458230(struct s_143458230_0 *a1)
{
    uint32_t v1;
    uint8_t v2, v3;

    v1 = a1->f0xd0_32 & 0x1fc0000;
    if (v1 != 0x580000) {
    } else {
        v2 = a1->f0x527_8;
        v3 = (v2 >> 1) | ~v2;
        if ((v3 & 1) != 0) {
        } else {
            sub_1410949a0(a1, a1->f0x10_64);
            if ((a1->f0x527_8 & 2) != 0) {
                return 0;
            }
        }
    }
    return 1;
}
