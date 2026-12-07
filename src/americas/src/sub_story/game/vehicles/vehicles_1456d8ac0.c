#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d8ac0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"

void *sub_1456d8ac0(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v6;
    int64_t v5;

    v1 = *(uint16_u *)&g_149e44da0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149e44d98;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 304;
        if (*(uint32_u *)(v4 + v6) < a1) {
            v4 = v4 + 304 + v6;
            v3 = ~v3 + v5;
        }
        v5 = v3;
    } while (v5 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 304 && *(uint32_u *)v4 == a1), 0)) {
        return v4 + 16;
    }
    return NULL;
}
