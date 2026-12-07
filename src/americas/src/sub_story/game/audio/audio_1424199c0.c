#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424199c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

uint64_t sub_1424199c0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 > 136009105), 0)) {
        if (__builtin_expect(!!(a2 == 642652628), 1)) {
            *(uint32_u *)a3 = 6;
            v1 = (uint64_t)a1 + 20;
        } else {
            if (a2 != 136009106) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 12;
        }
    } else if (a2 == -1103490193) {
        v1 = (uint64_t)a1 + 28;
        *(uint32_u *)a3 = 9;
    } else {
        if (a2 != -212346193) {
            return sub_14240a0d0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 24;
    }
    return v1;
}
