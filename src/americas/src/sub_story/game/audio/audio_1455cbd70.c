#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455cbd70.h"

int32_t sub_1455cbd70(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v6;
    uint64_t v3;
    void *v4;

    if (a2 == 0) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = v1;
        v4 = a1 + v3;
        if ((*(uint8_t *)(v4 + 2) & 7) != 1) {
            return 0;
        }
        v5 = v3 + ((uint32_t)*(uint8_t *)(v4 + 3) << 11) + 2048;
        v6 = v2 + ((uint32_t)*(uint8_t *)v4 >> 2 << 9);
        v1 = v5;
        v2 = v6;
    } while (v1 < a2);
    return v6;
}
