#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141971450.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/control/control_141611980.h"
#include "americas/src/sub_story/game/control/control_1454b8e30.h"

struct class_14663e950 *class_14663e950::vf2(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->ctor_3();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_14663e950::ctor_3()
{
    this->vt = (void *)&g_14663e950;
    sub_1454b8e30(this->f0x28_64 & 0xfffffffffffffffe, this);
    ((struct class_14663e7d0 *)((struct class_14663e7d0 *)this))->ctor_2(); return;
}
