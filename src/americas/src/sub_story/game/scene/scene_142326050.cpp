#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142326050.h"
#include "americas/src/sub_story/game/scene/scene_1423261f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461bf770 *sub_142326050(void)
{
    struct class_1461bf770 *v1;

    v1 = (struct class_1461bf770 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        *(v256_u *)(((char *)((void *)v1)) + 72) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 48) = v256(0, 0, 0, 0);
        ((struct class_1461bf6d0 *)((struct class_1461bf6d0 *)v1))->ctor();
        v1->vt = ((struct class_1461bf770_vtbl *)((void *)&g_1461bf770));
        v1->f0x8_64 = (uint64_t)&g_1461bf678;
        v1->f0x10_64 = (uint64_t)&g_1461bf688;
        v1->f0x18_64 = (uint64_t)&g_1461bf698;
        v1->f0x20_64 = (uint64_t)&g_1461bf6a8;
        v1->f0x28_64 = (uint64_t)&g_1461bf6b8;
    }
    return v1;
}

void sub_1423260d0(uint64_t a1, struct class_1461bf770 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)(((char *)((void *)a2)) + 72) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 48) = v256(0, 0, 0, 0);
        ((struct class_1461bf6d0 *)((struct class_1461bf6d0 *)a2))->ctor();
        a2->vt = ((struct class_1461bf770_vtbl *)((void *)&g_1461bf770));
        a2->f0x8_64 = (uint64_t)&g_1461bf678;
        a2->f0x10_64 = (uint64_t)&g_1461bf688;
        a2->f0x18_64 = (uint64_t)&g_1461bf698;
        a2->f0x20_64 = (uint64_t)&g_1461bf6a8;
        a2->f0x28_64 = (uint64_t)&g_1461bf6b8;
    }
    return;
}
