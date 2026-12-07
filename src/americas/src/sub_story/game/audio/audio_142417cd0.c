#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142417cd0.h"

uint64_t sub_142417cd0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (!(a2 > 1253989898)) {
        if (__builtin_expect(!!(a2 != 1253989899), 0)) {
            v1 = 8;
            v2 = 13;
            *(uint32_u *)a3 = v2;
            return (uint64_t)a1 + v1;
        }
        if (a2 != 579110611) {
            return 0;
        }
        v1 = 36;
    } else {
        if (a2 != 1253989899) {
            if (a2 != 1403691063) {
                return 0;
            }
            v1 = 16;
            v2 = 12;
            *(uint32_u *)a3 = v2;
            return (uint64_t)a1 + v1;
        }
        v1 = 20;
    }
    v2 = 17;
    *(uint32_u *)a3 = v2;
    return (uint64_t)a1 + v1;
}
