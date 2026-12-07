#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144557be0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144557a20.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/renderer/renderer_1456d2580.h"

void sub_144557be0(struct s_140719b90_0 *a1, struct s_144557be0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v4;
    struct s_14503e5b0_0 *v5;
    uint64_t v6, v7, v8;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a2->f0x30_64;
    v5 = (struct s_14503e5b0_0 *)sub_140719b90(a1, 10, 0);
    sub_14503e5b0(v5);
    v6 = a2->f0x30_64;
    v7 = v6 >> 6;
    if (v7 >= a2->f0x38_64) {
        ((void (*)(FD_ANYARGS))sub_1456d26f0)((void *)a2 + 40, v7, 0);
        v6 = a2->f0x30_64;
    }
    v8 = *(uint64_u *)(a2->f0x48_64 + (v7 << 3)) + (uint64_t)((uint32_t)v6 & 0x3f) * 56;
    *(uint32_u *)v8 = 10;
    *(uint32_u *)(v8 + 4) = v4;
    *(uint32_u *)(v8 + 8) = a3;
    *(ptr_u *)(v8 + 16) = v5;
    *(uint32_u *)(v8 + 24) = a4;
    *(uint32_u *)(v8 + 28) = v1;
    *(uint32_u *)(v8 + 32) = v2;
    *(uint32_u *)(v8 + 36) = v3;
    a2->f0x30_64 = a2->f0x30_64 + 1;
    return;
}
