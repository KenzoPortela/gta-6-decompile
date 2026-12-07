#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a99100.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"
#include "americas/src/sub_story/game/scene/scene_1405373e0.h"
#include "americas/src/sub_story/game/camera/camera_143e529f0.h"

void sub_145a99100(uint64_t a1, struct class_14655c460 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655c460 *)(a2))->ctor(); return;
}

struct class_14655c460 *class_14655c460::ctor()
{
    ((struct class_14655c360 *)((struct class_14655c360 *)this))->ctor();
    this->vt = ((struct class_14655c460_vtbl *)((void *)&g_14655c460));
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_32 = 0;
    this->f0x34_64 = 0x3e4ccccd3f000000;
    this->f0x3c_16 = 0;
    return this;
}
