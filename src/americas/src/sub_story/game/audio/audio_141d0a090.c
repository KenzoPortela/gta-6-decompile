#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0a090.h"

int8_t sub_141d0a090(void *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v3;
    uint8_t v2;
    void *v4, *v5, *v7;
    uint64_t v6;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (a3 != 4) {
            if (a3 != 3) {
                return v2;
            }
            v4 = a2 + (uint64_t)a4 * 24;
            *(uint8_t *)(v4 + 4) = v2;
            *(uint8_t *)(v4 + 6) = v2;
            return v2;
        }
        v5 = a2 + (uint64_t)a4 * 24;
        *(uint8_t *)(v5 + 5) = v2;
        *(uint8_t *)(v5 + 4) = v2;
        *(uint8_t *)(v5 + 6) = v2;
        v6 = *(uint64_u *)(v5 + 16) + ((uint64_t)v1 << 3);
        *(uint8_t *)v6 = v2;
        *(uint8_t *)(v6 + 1) = v2;
    }
    v7 = a1 + (uint64_t)v3 * 56;
    *(uint8_t *)v7 = v2;
    *(uint8_t *)(v7 + 1) = v2;
    return v2;
}
