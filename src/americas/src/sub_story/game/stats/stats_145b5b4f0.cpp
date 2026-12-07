#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145b5b4f0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/stats/stats_141d74fc0.h"
#include "americas/src/sub_story/game/scene/scene_142273160.h"
#include "americas/src/sub_story/game/animation/animation_142283810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145b5b4f0(void *a1)
{
    struct class_14619b640 *v1;

    v1 = (struct class_14619b640 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_14619b6d0 *)((struct class_14619b6d0 *)v1))->ctor(*(uint64_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)*(uint32_u *)&g_14ab5d128 << 3)));
        v1->vt = ((struct class_14619b640_vtbl *)((void *)&g_14619b640));
        *(uint128_u *)(((char *)((void *)v1)) + 80) = 0;
    }
    *(ptr_u *)a1 = v1;
    return;
}
