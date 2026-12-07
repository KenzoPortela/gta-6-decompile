#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143e2f920.h"
#include "americas/src/sub_story/game/scene/scene_143e2f8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146559640 *class_146559640::vf3()
{
    struct class_146559640 *v1;

    v1 = (struct class_146559640 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->vt = ((struct class_146559640_vtbl *)((void *)&g_146559640));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
        v1->f0x18_64 = this->f0x18_64;
        v1->f0x20_32 = this->f0x20_32;
    }
    return v1;
}
