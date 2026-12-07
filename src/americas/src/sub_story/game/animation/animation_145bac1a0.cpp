#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145bac1a0.h"
#include "americas/src/sub_story/game/animation/animation_142351ff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145bac200.h"

struct class_1461bc950 *sub_145bac1a0(void)
{
    struct class_1461bc950 *v1;
    void *v2;

    v1 = (struct class_1461bc950 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(2784, 8);
    if (v1 != NULL) {
        v2 = ((char *)((void *)v1)) + 24;
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
        v1->vt = ((struct class_1461bc950_vtbl *)((void *)&g_1461bc950));
        memset(v2, 0, 2760);
        ((struct class_1461bc850 *)((struct class_1461bc850 *)v2))->ctor();
    }
    return v1;
}
