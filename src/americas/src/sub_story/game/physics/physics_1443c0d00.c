#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1443c0d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

void *sub_1443c0d00(uint32_t a1)
{
    struct s_1443c0d00_33 *v1;
    uint32_t v2, v4, v5;
    struct s_1443c0d00_34 *v3;

    v1 = (struct s_1443c0d00_33 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(a1) + 1616), 6);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x130_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            return (void *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    return NULL;
}
