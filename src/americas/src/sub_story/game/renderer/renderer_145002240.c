#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145002240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"

void *sub_145002240(uint32_t a1, uint32_t a2)
{
    struct s_145002240_32 *v1;
    uint32_t v2, v3, v4, v5, v6;
    bool v7, v8;

    if (__builtin_expect(!!((a1 & 0x10000) == 0), 1)) {
        return NULL;
    }
    if (a2 == 0x1ffff) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14abbe8c8;
    v3 = a2 & 0x1ffff;
    v2 = a2 & 0xfffe0000;
    v4 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = ~v4 & v1->f0x30_32;
    v6 = v4 & 0x7fe0000;
    v7 = v6 == v2;
    v8 = v5 == 0;
    if ((v5 == 0 && v6 == v2) || (v8 & v7) == 1) {
        return (void *)(v3 * v1->f0x8_32 + v1->f0x0_64);
    }
    return NULL;
}
