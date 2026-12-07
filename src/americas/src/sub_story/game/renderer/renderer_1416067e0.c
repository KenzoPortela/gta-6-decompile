#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1416067e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140340810.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f8a0.h"

void sub_1416067e0(struct s_1416067e0_0 *a1)
{
    struct s_14578f8a0_0 *v1;
    struct s_141606880_0 *v2;
    struct s_1416067e0_32 *v3;
    int32_t v4;
    uint64_t v5, v6;

    sub_141606860(a1);
    if (__builtin_expect(!!(*(uint32_u *)(a1->f0x18_64 + 156) == 0), 1)) {
        return;
    }
    v1 = (struct s_14578f8a0_0 *)sub_144eda820(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141606880_0 *)sub_14578f8a0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1416067e0_32 *)a1->f0x18_64;
    v4 = v3->f0x9c_32;
    if (v4 != 0) {
        v5 = (int64_t)v4 << 2;
        v6 = 0;
        for (;;) {
            sub_141606880(v2, *(uint32_u *)((void *)v3 + v6 + 124));
            v6 = v6 + 4;
            if (v5 == v6) break;
        }
    }
    return;
}

void sub_141606860(struct s_141606860_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x30_64 != 0), 0)) {
        sub_14578f920((void *)a1 + 32, a1); return;
    }
    return;
}

void sub_141606880(struct s_141606880_0 *a1, uint32_t a2)
{
    int32_t v1;
    void *v2, *v4, *v5, *v9;
    uint64_t v3, v6, v7, v8;

    v1 = a1->f0x210_32;
    if (v1 >= 1) {
        v2 = (void *)a1 + 464;
        v3 = (int64_t)v1 << 3;
        v4 = (void *)a1 + v3 + 464;
        v5 = v2;
        v6 = v3;
        while (*(uint32_u *)v5 != a2) {
            if (v6 == 8) {
                v5 = v4;
                break;
            }
            v5 = v5 + 8;
            v6 = v6 - 8;
        }
        if ((uint64_t)v5 != (uint64_t)v2 + v3) {
            v7 = (uint64_t)v5 - (uint64_t)v2;
            if ((uint32_t)(~v7 >> 3) != 0) {
                v8 = (uint64_t)v2 + (v7 & 0x7fffffff8) + 4;
                *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
                return;
            }
        }
        if (v1 == 8) {
            return;
        }
    }
    a1->f0x210_32 = v1 + 1;
    v9 = (void *)a1 + ((int64_t)v1 << 3);
    *(uint32_u *)(v9 + 464) = a2;
    *(uint32_u *)(v9 + 468) = 1;
    return;
}
