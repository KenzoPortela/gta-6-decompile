#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14233f620.h"
#include "americas/src/sub_story/game/control/control_14233b4d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145870e60.h"

struct class_1461bdd00 *sub_14233f620(void)
{
    struct class_1461bdd00 *v1;

    v1 = (struct class_1461bdd00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_1461b6a70 *)((struct class_1461b6a70 *)v1))->ctor();
        v1->vt = ((struct class_1461bdd00_vtbl *)((void *)&g_1461bdd00));
        v1->f0x8_64 = (uint64_t)&g_1461bdda0;
        v1->f0x10_64 = (uint64_t)&g_1461bddb0;
        v1->f0x18_64 = (uint64_t)&g_1461bddc0;
        v1->f0x20_64 = (uint64_t)&g_1461bddd0;
        v1->f0x28_64 = (uint64_t)&g_1461bdde0;
        v1->f0x58_64 = 0;
    }
    return v1;
}

void sub_14233f6a0(uint64_t a1, struct class_1461bdd00 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461b6a70 *)((struct class_1461b6a70 *)a2))->ctor();
        a2->vt = ((struct class_1461bdd00_vtbl *)((void *)&g_1461bdd00));
        a2->f0x8_64 = (uint64_t)&g_1461bdda0;
        a2->f0x10_64 = (uint64_t)&g_1461bddb0;
        a2->f0x18_64 = (uint64_t)&g_1461bddc0;
        a2->f0x20_64 = (uint64_t)&g_1461bddd0;
        a2->f0x28_64 = (uint64_t)&g_1461bdde0;
        a2->f0x58_64 = 0;
    }
    return;
}
