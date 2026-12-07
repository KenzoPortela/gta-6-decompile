#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142416c70.h"

void *sub_142416c70(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 > 1563321437), 0)) {
        if (a2 == 1878240601) {
            v1 = 20;
            *(uint32_u *)a3 = 17;
            return a1 + v1;
        }
        if (a2 == 1563321438) {
            v1 = 12;
            *(uint32_u *)a3 = 17;
            return a1 + v1;
        }
    } else {
        if (a2 == -2044508782) {
            v1 = 28;
            *(uint32_u *)a3 = 17;
            return a1 + v1;
        }
        if (__builtin_expect(!!(a2 == 1118124053), 1)) {
            v1 = 4;
            *(uint32_u *)a3 = 17;
            return a1 + v1;
        }
    }
    return NULL;
}
