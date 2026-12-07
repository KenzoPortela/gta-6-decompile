#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be590.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e270.h"

void sub_1456be590(struct class_146636ac0 *a1)
{
    struct s_1456be590_32 *v1, *v2, *v3;

    v1 = (struct s_1456be590_32 *)a1->f0x5308_64;
    v2 = (void *)a1 + 0x52f0;
    if (__builtin_expect(!!(v2 != v1), 0)) {
        for (;;) {
            v3 = (struct s_1456be590_32 *)v1->f0x18_64;
            *(uint128_u *)((void *)v1 + 16) = 0;
            if (v2 == v3) break;
            v1 = v3;
        }
    }
    a1->f0x5300_64 = (uint64_t)v2;
    a1->f0x5308_64 = (uint64_t)v2;
    return;
}
