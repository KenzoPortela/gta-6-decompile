#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c7e40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/renderer/renderer_14436abe0.h"

void sub_1430c7e40(void *a1)
{
    struct s_1430c7e40_32 *v1, *v3, *v4;
    uint32_t v2, v5, v6;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        *(uint64_u *)a1 = 0;
    }
    v3 = (struct s_1430c7e40_32 *)sub_14436abe0(*(uint64_u *)(*(uint64_u *)&g_14ab7ef10 + 16));
    v4 = *(ptr_u *)a1;
    if (v4 == v3) {
        return;
    }
    if (v3 != NULL) {
        v5 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
        v4 = *(ptr_u *)a1;
    }
    if (v4 != NULL) {
        v6 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v4, 0)(v4, 1);
        }
    }
    *(ptr_u *)a1 = v3;
    return;
}
