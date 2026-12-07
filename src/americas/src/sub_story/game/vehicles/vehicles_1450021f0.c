#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"

void *sub_1450021f0(uint32_t a1, uint32_t a2)
{
    struct s_1450021f0_32 *v1;
    uint32_t v2, v3;

    if (__builtin_expect(!!((a1 & 0x100000) == 0), 1)) {
        return NULL;
    }
    if (a2 != 0x1ffff) {
        v1 = *(ptr_u *)&g_14abbe8c8;
        v2 = a2 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a2 & 0xfffe0000)) {
            return (void *)(v2 * v1->f0x8_32 + v1->f0x0_64);
        }
    }
    return NULL;
}
