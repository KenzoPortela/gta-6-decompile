#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145afb820.h"
#include "americas/src/sub_story/game/renderer/renderer_141806390.h"
#include "americas/src/sub_story/game/scene/scene_141d253c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/scene/scene_14591e970.h"

void sub_145afb820(uint64_t a1, struct class_1465d0180 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465d0180 *)(a2))->ctor(); return;
}

struct class_1465d0180 *class_1465d0180::ctor()
{
    ((struct class_1465d0090 *)((struct class_1465d0090 *)this))->ctor();
    this->vt = ((struct class_1465d0180_vtbl *)((void *)&g_1465d0180));
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 41) = v256(0, 0, 0, 0);
    this->f0x49_32 = 0x1000001;
    this->f0x4d_16 = 0;
    this->f0x64_32 = 0;
    this->f0x68_8 = 0;
    this->f0x60_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    return this;
}
