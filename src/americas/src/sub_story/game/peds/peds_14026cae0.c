#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14026cae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"

void *sub_14026cae0(struct s_14026cae0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_14026cae0_32 *v2;
    void *v6;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        *(uint16_u *)a2 = a1->f0x1e0_16;
    }
    v1 = a1->f0x1dc_32;
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14ab7f648;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)), 0)) {
        v6 = NULL;
    } else {
        v6 = (void *)(v3 * v2->f0x8_32 + v2->f0x0_64);
    }
    return v6;
}
