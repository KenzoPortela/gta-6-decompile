#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e515c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void *sub_142e515c0(uint32_t a1, uint32_t a2)
{
    struct s_142e515c0_32 *v1;
    uint32_t v2, v3, v6, v7;
    void *v4, *v8;
    struct s_142e515c0_33 *v5;

    if (a2 != 0x1ffff) {
        v1 = *(ptr_u *)&g_14abb6918;
        v2 = a2 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a2 & 0xfffe0000)) {
            v4 = (void *)v1->f0x0_64;
            if (v4 != NULL) {
                return v4 + v2 * v1->f0x8_32;
            }
        }
    }
    if (a1 == 0x1ffff) {
        return NULL;
    }
    v5 = *(ptr_u *)&g_14abbe8c8;
    v6 = a1 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) == 0) {
        if ((v7 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            v8 = (void *)v5->f0x0_64;
            if (v8 != NULL) {
                return sub_144eb3750(*(uint32_u *)(v8 + v6 * v5->f0x8_32 + 156));
            }
        }
    }
    return NULL;
}
