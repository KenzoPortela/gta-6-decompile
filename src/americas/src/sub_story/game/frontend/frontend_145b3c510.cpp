#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3c510.h"
#include "americas/src/sub_story/game/frontend/frontend_141fbd3a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a35080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3c580.h"

struct class_14631b060 *sub_145b3c510(void)
{
    struct class_14631b060 *v1;

    v1 = (struct class_14631b060 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(512, 8);
    if (v1 != NULL) {
        ((struct class_146317ad0 *)((struct class_146317ad0 *)v1))->ctor_2();
        v1->vt = ((struct class_14631b060_vtbl *)((void *)&g_14631b060));
        v1->f0x8_64 = (uint64_t)&g_14631b3d0;
        v1->f0x10_64 = (uint64_t)&g_14631b3e0;
        v1->f0x18_64 = (uint64_t)&g_14631b3f0;
        v1->f0x20_64 = (uint64_t)&g_14631b400;
        v1->f0x28_64 = (uint64_t)&g_14631b410;
    }
    return v1;
}
