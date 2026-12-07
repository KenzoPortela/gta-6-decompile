#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424169e0.h"

uint64_t sub_1424169e0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 > 1122683544) {
        if (__builtin_expect(!!(a2 == 1122683545), 1)) {
            v1 = 8;
            v2 = 10;
        } else {
            if (a2 != 1880538605) {
                return 0;
            }
            v1 = 20;
            v2 = 10;
        }
    } else if (a2 == 79290053) {
        v1 = 12;
        v2 = 4;
    } else {
        if (a2 != 1044089990) {
            return 0;
        }
        v1 = 16;
        v2 = 9;
    }
    *(uint32_u *)a3 = v2;
    return (uint64_t)a1 + v1;
}
