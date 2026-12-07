#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434f41b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"

void *sub_1434f41b0(struct s_1434f41b0_0 *a1)
{
    struct s_1434f41b0_32 *v1;
    uint32_t v2, v4, v5;
    struct s_1434f41b0_33 *v3;
    uint64_t v6;

    v1 = (struct s_1434f41b0_32 *)sub_144f03110(a1->f0x9c_32);
    if (v1 == NULL) {
        return (void *)a1;
    }
    v2 = v1->f0x50_32;
    if (v2 == 0x1ffff) {
        return (void *)a1;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
        v6 = v3->f0x0_64;
        if (v6 != 0) {
            a1 = (struct s_1434f41b0_0 *)(v6 + v4 * v3->f0x8_32);
        }
    }
    return (void *)a1;
}
