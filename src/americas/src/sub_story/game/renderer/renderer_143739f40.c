#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143739f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"

int32_t class_146354b20__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_143739f40_32 *v3;
    void *v6;
    struct s_143739f40_33 *v7;

    v1 = sub_144f01370(a2, 0, 1);
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = (struct s_143739f40_33 *)sub_144f01400(*(uint32_u *)(v6 + v4 * v3->f0x8_32 + 156));
            if (v7 != NULL) {
                return (uint32_t)(v7->f0x398_32 != 0);
            }
        }
    }
    return 0;
}
