#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455cbd10.h"

int32_t sub_1455cbd10(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint32_t v1, v2, v5, v6, v7;
    uint64_t v3;
    void *v4;

    v1 = 0;
    v2 = 0;
    do {
        v3 = v1;
        if (v1 >= a2) break;
        v4 = a1 + v3;
        if (__builtin_expect(!!((*(uint8_t *)(v4 + 2) & 7) != 1), 0)) {
            v3 = 0;
            break;
        }
        v5 = *(uint8_t *)v4;
        v6 = *(uint8_t *)(v4 + 3);
        *(uint32_u *)a4 = v2;
        v7 = (v5 >> 2 << 9) + v2;
        v1 = (v7 > a3 ? 0 : (v6 << 11) + 2048) + v1;
        v2 = v7;
    } while (v2 <= a3);
    return v3;
}
