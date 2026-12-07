#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1440996f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_140825ed0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088c90.h"
#include "americas/src/sub_story/game/vfx/vfx_1440968d0.h"

struct class_1465a2de0 *class_1465a2de0::ctor()
{
    ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->ctor(19);
    this->vt = ((struct class_1465a2de0_vtbl *)((void *)&g_1465a2de0));
    this->f0x18_32 = 0;
    return this;
}

struct class_1465a2de0 *class_1465a2de0::vf0()
{
    struct class_1465a2de0 *v1;

    v1 = (struct class_1465a2de0 *)sub_144097c70();
    if (v1 != NULL) {
        ((struct class_1465a28e0 *)((struct class_1465a28e0 *)v1))->ctor_2(((struct class_1465a2bb0 *)(this)));
        v1->vt = ((struct class_1465a2de0_vtbl *)((void *)&g_1465a2de0));
        v1->f0x18_64 = this->f0x18_64;
    }
    return v1;
}
