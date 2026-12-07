#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142971270.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_142971240.h"

void sub_142971270(struct s_142971270_0 *a1, void *a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4;
    uint32_t v5;

    v1 = a1->f0x1788_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1 + 5960;
    v3 = 0xffffffffffffffff;
    for (;;) {
        v4 = v3 + 1;
        if (*(uint64_u *)(v2 + (v3 << 3) + 8) != (uint64_t)a2) {
            v3 = v4;
        } else {
            break;
        }
    }
    v5 = v1 - 1;
    a1->f0x1788_32 = v5;
    if (v5 != (uint32_t)v4) {
        sub_140872980(v2 + (v4 << 3), *(uint64_u *)(v2 + ((int64_t)v1 << 3) - 8)); return;
    }
    return;
}
