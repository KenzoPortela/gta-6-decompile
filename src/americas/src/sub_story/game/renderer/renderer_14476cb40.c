#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14476cb40.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/physics/physics_14210f800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14476cb40(void)
{
    struct s_14476cb80_0 *v1;

    v1 = *(ptr_u *)&g_149e44ec8;
    if (v1 != NULL) {
        sub_14476cb80(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    *(uint64_u *)&g_149e44ec8 = 0;
    return;
}

void sub_14476cb80(struct s_14476cb80_0 *a1)
{
    uint32_t v1;
    struct s_14476cb80_32 *v2;
    uint64_t v3;

    v1 = a1->f0x4_32;
    for (;;) {
        if (v1 == 0) break;
        v2 = *(ptr_u *)a1->f0x8_64;
        if ((v2->f0x1bc_8 & 0x40) != 0) {
            sub_14476cbe0(a1, v2);
            v1 = a1->f0x4_32;
        }
    }
    a1->f0x4_32 = 0;
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_14476cbe0(struct s_14210f800_0 *a1, struct s_14476cbe0_1 *a2)
{
    a2->f0x1bc_8 = a2->f0x1bc_8 & 0xbf;
    sub_14210f800(a1, a2);
    VCALL(a2, 0)(a2, 1); return;
}
