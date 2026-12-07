#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14182a1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"

void *sub_14182a1d0(uint32_t a1)
{
    struct s_14182a1d0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5, *v6;

    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_149eddc80;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        v5 = NULL;
    } else {
        v6 = (void *)v1->f0x0_64;
        if (v6 == NULL) {
            return NULL;
        }
        v5 = *(ptr_u *)(v6 + v2 * v1->f0x8_32 + 80);
    }
    return v5;
}
