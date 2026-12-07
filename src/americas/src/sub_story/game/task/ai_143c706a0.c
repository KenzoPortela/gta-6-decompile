#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c706a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"

void *sub_143c706a0(uint32_t a1)
{
    struct s_143c706a0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_143c706a0_33 *v5;
    struct s_143c706a0_34 *v6;

    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return NULL;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return NULL;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 != NULL) {
        v5 = (struct s_143c706a0_33 *)sub_144eaa5a0(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
        if (v5 != NULL) {
            v6 = (struct s_143c706a0_34 *)v5->f0x28_64;
            if (v6 != NULL) {
                return (void *)v6->f0x28_64;
            }
        }
    }
    return NULL;
}
