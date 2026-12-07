#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443c1780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/peds/peds_142d9cea0.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"

void sub_1443c1780(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_1443c1780_32 *v2;
    void *v5;
    struct s_142d9cea0_0 *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_142d9cea0_0 *)sub_144fbf8e0(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                sub_142d9cea0(v6, 0, 0); return;
            }
        }
    }
    return;
}
