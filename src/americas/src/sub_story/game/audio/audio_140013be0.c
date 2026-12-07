#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140013be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

uint64_t sub_140013be0(struct s_140013be0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_140013be0_32 *v4;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = (void *)a1 + 8;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    do {
        v4 = *(ptr_u *)v2;
        if (v4 != NULL && v4->f0x1d0_32 == (uint32_t)a2 && v4->f0x1d4_32 == (uint32_t)(a2 >> 32)) {
            return (uint64_t)v2;
        }
        v2 = v2 + 24;
        v3 = v3 - 24;
    } while (v3 != 0);
    return 0;
}
