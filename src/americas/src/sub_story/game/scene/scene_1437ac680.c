#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1437ac680.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"

void *sub_1437ac680(struct s_1437ac680_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v6;
    int64_t v5;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return NULL;
    }
    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 240;
        if (*(uint32_u *)(v4 + v6) < a2) {
            v4 = v4 + 240 + v6;
            v3 = ~v3 + v5;
        }
        v5 = v3;
    } while (v5 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 240 && *(uint32_u *)v4 == a2), 0)) {
        return v4 + 16;
    }
    return NULL;
}
