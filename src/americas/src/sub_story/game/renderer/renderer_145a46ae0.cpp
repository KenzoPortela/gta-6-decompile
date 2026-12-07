#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46ae0.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c4d80.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

void sub_145a46ae0(uint64_t a1, struct class_1463d5560 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d5560 *)(a2))->ctor(); return;
}

struct class_1463d5560 *class_1463d5560::ctor()
{
    ((struct class_1463d52f0 *)((struct class_1463d52f0 *)this))->ctor();
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->vt = ((struct class_1463d5560_vtbl *)((void *)&g_1463d5560));
    this->f0x28_64 = 0;
    return this;
}
