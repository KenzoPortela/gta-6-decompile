#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445633f0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/stats/stats_141cc5230.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bef90.h"

void sub_1445633f0(struct s_1445633f0_0 *a1, uint64_t a2)
{
    uint64_t v1, v3;
    void *v2, *v5;
    struct s_14503e5c0_0 *v4;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        sub_1456bef90(a1, a1, 0); return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = a2 << 3;
    v4 = *(ptr_u *)(v2 + v3);
    if (v4 != NULL) {
        sub_14503e5c0(v4);
        v2 = (void *)a1->f0x0_64;
        v1 = a1->f0x8_64;
    }
    v5 = v2 + v3;
    memmove(v5, v5 + 8, (~a2 + v1) << 3);
    a1->f0x8_64 = a1->f0x8_64 - 1;
    return;
}
