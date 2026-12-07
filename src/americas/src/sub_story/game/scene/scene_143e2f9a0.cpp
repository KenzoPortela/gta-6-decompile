#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143e2f9a0.h"
#include "americas/src/sub_story/game/scene/scene_143e2f960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146559620 *class_146559620::vf3()
{
    struct class_146559620 *v1;

    v1 = (struct class_146559620 *)sub_144f97130(48);
    if (v1 != NULL) {
        v1->vt = ((struct class_146559620_vtbl *)((void *)&g_146559620));
        *(v256_u *)(((char *)((void *)v1)) + 8) = *(v256_u *)(((char *)((void *)this)) + 8);
        v1->f0x28_32 = this->f0x28_32;
    }
    return v1;
}
