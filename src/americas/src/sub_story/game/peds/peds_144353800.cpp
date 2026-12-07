#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144353800.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/network/network_14172c8a0.h"

struct class_14669b950 *class_14669b950::vf2()
{
    struct class_14669b950 *v1;
    uint128_t v2;

    v1 = (struct class_14669b950 *)sub_1407f2880(80);
    if (v1 != NULL) {
        v1->vt = ((struct class_14669b950_vtbl *)((void *)&g_14669b950));
        *(uint128_t *)(((char *)((void *)v1)) + 16) = *(uint128_t *)(((char *)((void *)this)) + 16);
        v1->f0x20_64 = this->f0x20_64;
        v2 = *(uint128_u *)(((char *)((void *)this)) + 40);
        *(uint128_u *)(((char *)((void *)v1)) + 52) = *(uint128_u *)(((char *)((void *)this)) + 52);
        *(uint128_u *)(((char *)((void *)v1)) + 40) = v2;
    }
    return v1;
}
