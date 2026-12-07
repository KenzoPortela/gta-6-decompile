#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424179f0.h"

uint64_t sub_1424179f0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a2 > 313333398), 0)) {
        if (a2 != 1241644485) {
            if (a2 != 313333399) {
                return 0;
            }
            v1 = 12;
            v2 = 12;
            *(uint32_u *)a3 = v2;
            return (uint64_t)a1 + v1;
        }
        v1 = 16;
    } else {
        if (__builtin_expect(!!(a2 != -1640741317), 1)) {
            if (a2 != -743200822) {
                return 0;
            }
            v1 = 4;
            v2 = 13;
            *(uint32_u *)a3 = v2;
            return (uint64_t)a1 + v1;
        }
        v1 = 60;
    }
    v2 = 17;
    *(uint32_u *)a3 = v2;
    return (uint64_t)a1 + v1;
}
