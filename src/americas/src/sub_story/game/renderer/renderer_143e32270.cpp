#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143e32270.h"
#include "americas/src/sub_story/game/renderer/renderer_143e32230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146559540 *class_146559540::vf3()
{
    struct class_146559540 *v1;

    v1 = (struct class_146559540 *)sub_144f97130(32);
    if (v1 != NULL) {
        v1->vt = ((struct class_146559540_vtbl *)((void *)&g_146559540));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
        v1->f0x18_32 = this->f0x18_32;
    }
    return v1;
}
