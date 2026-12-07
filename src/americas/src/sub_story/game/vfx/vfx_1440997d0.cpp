#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1440997d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_140825ed0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088c60.h"
#include "americas/src/sub_story/game/vfx/vfx_1440968d0.h"

struct class_1465a2d90 *class_1465a2d90::ctor()
{
    ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->ctor(18);
    this->vt = ((struct class_1465a2d90_vtbl *)((void *)&g_1465a2d90));
    this->f0x18_64 = 0;
    return this;
}

struct class_1465a2d90 *class_1465a2d90::vf0()
{
    struct class_1465a2d90 *v1;

    v1 = (struct class_1465a2d90 *)sub_144097c70();
    if (v1 != NULL) {
        ((struct class_1465a28e0 *)((struct class_1465a28e0 *)v1))->ctor_2(((struct class_1465a2bb0 *)(this)));
        v1->vt = ((struct class_1465a2d90_vtbl *)((void *)&g_1465a2d90));
        v1->f0x18_64 = this->f0x18_64;
    }
    return v1;
}
