#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f85660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005b600.h"

void *sub_144f85660(uint32_t a1, uint8_t a2, uint8_t a3)
{
    struct s_144f85660_32 *v1;
    uint32_t v2, v3, v4;

    if (__builtin_expect(!!(a3 == 0), 0)) {
        if (a1 == 0x1ffff) {
            return NULL;
        }
    } else if ((a2 & 1) == 0 || a1 == 0x1ffff) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14a04ec10;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        return NULL;
    }
    return (void *)(v2 * v1->f0x8_32 + v1->f0x0_64);
}
