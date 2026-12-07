#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411a4610.h"

uint64_t sub_1411a4610(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1;

    if (a2 == 0) {
        return 0xffffffffffffffff;
    }
    v1 = 0;
    while (*(uint64_u *)a1 != (uint64_t)a3) {
        v1 = v1 + 1;
        if (a2 == v1) {
            return 0xffffffffffffffff;
        }
        a1 = a1 + 16;
    }
    return v1;
}
