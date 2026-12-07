#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46b30.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c53c0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/streaming/streaming_14579ae30.h"

void sub_145a46b30(uint64_t a1, struct class_1463d53e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d53e0 *)(a2))->ctor(); return;
}

struct class_1463d53e0 *class_1463d53e0::ctor()
{
    ((struct class_1463d52f0 *)((struct class_1463d52f0 *)this))->ctor();
    this->vt = ((struct class_1463d53e0_vtbl *)((void *)&g_1463d53e0));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    return this;
}
