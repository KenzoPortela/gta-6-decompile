#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144557a20.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/renderer/renderer_1456d2580.h"

void sub_144557a20(struct s_140719b90_0 *a1, struct s_144557a20_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    struct s_14503e5b0_0 *v3;
    uint128_t v4;
    uint64_t v5, v6, v7;

    v1 = (void *)a5;
    v2 = a2->f0x30_64;
    v3 = (struct s_14503e5b0_0 *)sub_140719b90(a1, 0, 0);
    sub_14503e5b0(v3);
    v4 = *(uint128_t *)v1;
    v5 = a2->f0x30_64;
    v6 = v5 >> 6;
    if (v6 >= a2->f0x38_64) {
        ((void (*)(FD_ANYARGS))sub_1456d26f0)((void *)a2 + 40, v6, 0);
        v5 = a2->f0x30_64;
    }
    v7 = *(uint64_u *)(a2->f0x48_64 + (v6 << 3)) + (uint64_t)((uint32_t)v5 & 0x3f) * 56;
    *(uint32_u *)v7 = 0;
    *(uint32_u *)(v7 + 4) = v2;
    *(uint32_u *)(v7 + 8) = a3;
    *(ptr_u *)(v7 + 16) = v3;
    *(uint128_u *)(v7 + 24) = v4;
    *(uint32_u *)(v7 + 40) = a4;
    a2->f0x30_64 = a2->f0x30_64 + 1;
    return;
}
