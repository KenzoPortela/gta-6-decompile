#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f557e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"

uint64_t sub_142f557e0(uint32_t a1)
{
    struct s_142f557e0_32 *v1;
    uint32_t v2, v4, v5;
    struct s_142f557e0_33 *v3;

    v1 = (struct s_142f557e0_32 *)sub_144fcdfb0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xac28_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            return v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    return 0;
}
