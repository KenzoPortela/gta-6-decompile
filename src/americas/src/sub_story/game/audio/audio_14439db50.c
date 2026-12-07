#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14439db50.h"

int8_t sub_14439db50(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    void *v1;
    uint64_t v2, v4;
    uint32_t v3;

    if (__builtin_expect(!!(a3 == 0), 1)) {
        return 0;
    }
    if (a1 == 0) {
        return 0;
    }
    v1 = a4 + ((uint64_t)a3 << 2);
    v2 = (uint64_t)a1 << 2;
    do {
        v3 = *(uint32_u *)a4;
        v4 = 0;
        do {
            if (*(uint32_u *)(a2 + v4) == v3) {
                return 1;
            }
            v4 = v4 + 4;
        } while (v2 != v4);
        a4 = a4 + 4;
    } while (a4 != v1);
    return 0;
}
