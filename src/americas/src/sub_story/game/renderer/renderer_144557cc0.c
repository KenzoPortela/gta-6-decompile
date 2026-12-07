#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144557cc0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144557a20.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/renderer/renderer_1456d2580.h"

void sub_144557cc0(struct s_140719b90_0 *a1, struct s_144557cc0_1 *a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    struct s_14503e5b0_0 *v2;
    uint128_t v3;
    uint64_t v4, v5, v6;

    v1 = a2->f0x30_64;
    v2 = (struct s_14503e5b0_0 *)sub_140719b90(a1, 11, 0);
    sub_14503e5b0(v2);
    v3 = *(uint128_t *)a4;
    v4 = a2->f0x30_64;
    v5 = v4 >> 6;
    if (v5 >= a2->f0x38_64) {
        ((void (*)(FD_ANYARGS))sub_1456d26f0)((void *)a2 + 40, v5, 0);
        v4 = a2->f0x30_64;
    }
    v6 = *(uint64_u *)(a2->f0x48_64 + (v5 << 3)) + (uint64_t)((uint32_t)v4 & 0x3f) * 56;
    *(uint32_u *)v6 = 11;
    *(uint32_u *)(v6 + 4) = v1;
    *(uint32_u *)(v6 + 8) = a3;
    *(ptr_u *)(v6 + 16) = v2;
    *(uint128_u *)(v6 + 24) = v3;
    a2->f0x30_64 = a2->f0x30_64 + 1;
    return;
}
