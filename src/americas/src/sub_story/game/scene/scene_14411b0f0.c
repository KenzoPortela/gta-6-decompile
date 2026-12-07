#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14411b0f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void *sub_14411b0f0(uint32_t a1, uint32_t a2)
{
    struct s_14411b0f0_32 *v1;
    uint64_t v2;
    uint32_t v3, v5;
    void *v4;

    v1 = *(ptr_u *)&g_14abb6918;
    if (a1 != 0x1ffff) {
        v2 = a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + (v2 << 2));
        if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            v4 = (void *)v1->f0x0_64;
            if (v4 != NULL) {
                return v4 + (uint32_t)v2 * v1->f0x8_32;
            }
        }
    }
    if (a2 != 0x1ffff) {
        v2 = a2 & 0x1ffff;
        v5 = *(uint32_u *)(v1->f0x28_64 + (v2 << 2));
        if ((~v5 & v1->f0x30_32) == 0 && (v5 & 0x7fe0000) == (a2 & 0xfffe0000)) {
            v4 = (void *)v1->f0x0_64;
            if (v4 != NULL) {
                return v4 + (uint32_t)v2 * v1->f0x8_32;
            }
        }
    }
    return NULL;
}
