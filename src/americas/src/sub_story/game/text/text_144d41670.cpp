#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144d41670.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_140d04c30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/text/text_144d41550.h"
#include "americas/src/sub_story/game/text/text_144d41620.h"

struct class_146740a10 *class_146740a10::vf2(uint64_t a2)
{
    struct s_144d41670_32 *v1;
    uint32_t v2;
    struct class_14663bde0 *v3;

    this->vt = ((struct class_146740a10_vtbl *)((void *)&g_146740a10));
    v1 = (struct s_144d41670_32 *)this->f0x60_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_140d0a190(v1, a2);
    }
    ((struct class_14673d360 *)((struct class_14673d360 *)this))->ctor_2();
    if ((uint32_t)a2 != 0) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, this);
    }
    return this;
}
