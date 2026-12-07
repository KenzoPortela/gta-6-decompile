#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142418410.h"

uint64_t sub_142418410(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 > -697313380), 0)) {
        if (__builtin_expect(!!(a2 == -697313379), 0)) {
            v1 = (uint64_t)a1 + 8;
        } else if (a2 == -579101977) {
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 24;
        } else {
            if (a2 != 978821372) {
                return 0;
            }
            *(uint32_u *)a3 = 4;
            v1 = (uint64_t)a1 + 16;
        }
    } else if (a2 == -1871327584) {
        *(uint32_u *)a3 = 4;
        v1 = (uint64_t)a1 + 17;
    } else if (a2 == -1804269330) {
        v1 = (uint64_t)a1 + 4;
    } else {
        if (__builtin_expect(!!(a2 != -1676773556), 0)) {
            return 0;
        }
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 20;
    }
    return v1;
}
