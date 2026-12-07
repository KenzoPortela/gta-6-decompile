#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14574e840.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080bae0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f0de00.h"
#include "americas/src/sub_story/game/stats/stats_142f0df40.h"

struct class_1463a0030 *class_1463a0030::ctor(struct class_14639f3e0 *a2)
{
    ((struct class_14639f400 *)((struct class_14639f400 *)this))->ctor_2(a2);
    this->vt = ((struct class_1463a0030_vtbl *)((void *)&g_1463a0030));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    return this;
}

struct class_14639f400 *class_14639f400::ctor_2(struct class_14639f3e0 *a2)
{
    void *v1;

    this->vt = ((struct class_14639f400_vtbl *)((void *)&g_14639f400));
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_32 = 0;
    this->f0x14_16 = 0;
    this->f0x18_64 = 0;
    v1 = (void *)a2->f0x10_64;
    if (v1 != NULL) {
        this->f0x18_64 = VCALL(v1, 1)(v1);
    }
    return this;
}
