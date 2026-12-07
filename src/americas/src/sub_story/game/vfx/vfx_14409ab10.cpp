#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14409ab10.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_140825ed0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1440889f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1440968d0.h"

struct class_1465a2980 *class_1465a2980::ctor()
{
    ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->ctor(2);
    this->vt = ((struct class_1465a2980_vtbl *)((void *)&g_1465a2980));
    this->f0x18_32 = 0;
    return this;
}

struct class_1465a2980 *class_1465a2980::vf0()
{
    struct class_1465a2980 *v1;

    v1 = (struct class_1465a2980 *)sub_144097c70();
    if (v1 != NULL) {
        ((struct class_1465a28e0 *)((struct class_1465a28e0 *)v1))->ctor_2(((struct class_1465a2bb0 *)(this)));
        v1->vt = ((struct class_1465a2980_vtbl *)((void *)&g_1465a2980));
        v1->f0x18_64 = this->f0x18_64;
    }
    return v1;
}
