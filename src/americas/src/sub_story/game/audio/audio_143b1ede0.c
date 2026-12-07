#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b1ede0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void *sub_143b1ede0(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_143b1ede0_32 *v2;
    void *v5, *v6;

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return NULL;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return NULL;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) == v4) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = v5 + v1 * v2->f0x8_32;
            if (*(uint8_t *)(v6 + 48) == 4) {
                return v6;
            }
        }
    }
    return NULL;
}
