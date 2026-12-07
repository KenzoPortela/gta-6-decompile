#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d5af00.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_141611980.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bf020.h"

struct class_1467496a0 *class_1467496a0::vf2(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->vt = ((struct class_1467496a0_vtbl *)((void *)&g_1467496a0));
    sub_1456bf830(((char *)((void *)this)) + 96);
    sub_1456bf830(((char *)((void *)this)) + 88);
    sub_1456bf830(((char *)((void *)this)) + 80);
    ((struct class_14663e7d0 *)((struct class_14663e7d0 *)this))->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}
