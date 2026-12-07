#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142418490.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

uint64_t sub_142418490(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 > 835637897), 0)) {
        if (__builtin_expect(!!(a2 == 1986010949), 1)) {
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 16;
        } else {
            if (a2 != 835637898) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 12;
        }
    } else if (a2 == -1913200207) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 20;
    } else {
        if (a2 != 309660995) {
            return sub_14240a0d0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 28;
    }
    return v1;
}
