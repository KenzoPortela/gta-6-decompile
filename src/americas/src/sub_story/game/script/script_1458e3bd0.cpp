#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1458e3bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14040dae0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040dbd0.h"
#include "americas/src/sub_story/game/script/script_1458e3c20.h"

void sub_1458e3bd0(uint64_t a1, struct class_1463854a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463854a0 *)(a2))->ctor(); return;
}

struct class_1463854a0 *class_1463854a0::ctor()
{
    ((struct class_146385460 *)((struct class_146385460 *)this))->ctor();
    this->vt = ((struct class_1463854a0_vtbl *)((void *)&g_1463854a0));
    this->f0x70_32 = 0;
    this->f0x74_8 = 1;
    this->f0x78_32 = 0;
    this->f0x7c_16 = 1283;
    return this;
}
