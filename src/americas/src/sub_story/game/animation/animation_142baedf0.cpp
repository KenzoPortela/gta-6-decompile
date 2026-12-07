#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142baedf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145b27f90.h"

struct class_14633ced0 *sub_142baedf0(void)
{
    struct class_14633ced0 *v1;

    v1 = (struct class_14633ced0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14633cee0 *)((struct class_14633cee0 *)v1))->ctor();
        v1->vt = ((struct class_14633ced0_vtbl *)((void *)&g_14633ced0));
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
    }
    return v1;
}
