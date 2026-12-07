#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2a1b0.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c5360.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/vfx/vfx_1457a39b0.h"

void sub_145a2a1b0(uint64_t a1, struct class_1463d5410 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d5410 *)(a2))->ctor(); return;
}

struct class_1463d5410 *class_1463d5410::ctor()
{
    ((struct class_1463d52f0 *)((struct class_1463d52f0 *)this))->ctor();
    this->vt = ((struct class_1463d5410_vtbl *)((void *)&g_1463d5410));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    return this;
}
