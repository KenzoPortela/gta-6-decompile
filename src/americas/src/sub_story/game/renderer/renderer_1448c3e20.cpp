#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c3e20.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146694080 *sub_1448c3e20(void)
{
    struct class_146694080 *v1;

    v1 = (struct class_146694080 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        (*(uint64_u *)((char *)(v1) + 0x38)) = (uint64_t)&g_146720420;
        v1->f0x40_32 = 0;
        v1->f0x48_32 = 0;
        v1->vt = ((struct class_146694080_vtbl *)((void *)&g_146694080));
        v1->f0x50_64 = (uint64_t)&g_146720420;
        v1->f0x58_32 = 0;
    }
    return v1;
}

void sub_1448c3e80(uint64_t a1, struct class_146694080 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
        (*(uint64_u *)((char *)(a2) + 0x38)) = (uint64_t)&g_146720420;
        a2->f0x40_32 = 0;
        a2->f0x48_32 = 0;
        a2->vt = ((struct class_146694080_vtbl *)((void *)&g_146694080));
        a2->f0x50_64 = (uint64_t)&g_146720420;
        a2->f0x58_32 = 0;
    }
    return;
}
