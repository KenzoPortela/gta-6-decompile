#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144df1ba0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"

struct s_144df1ba0_0 *sub_144df1ba0(struct s_144df1ba0_0 *a1, void *a2, void *a3, uint8_t a4)
{
    ((struct class_1465e6000 *)((struct class_1465e6000 *)a1))->ctor(((uint64_t)(a2)));
    ((struct class_1465e6000 *)((struct class_1465e6000 *)((uint64_t)a1 + 16)))->ctor(((uint64_t)(a3)));
    a1->f0x20_8 = a4;
    return a1;
}

struct class_1465e6000 *class_1465e6000::ctor(uint64_t a2)
{
    this->vt = ((struct class_1465e6000_vtbl *)((void *)&g_1465e6000));
    this->f0x8_64 = a2;
    return this;
}
