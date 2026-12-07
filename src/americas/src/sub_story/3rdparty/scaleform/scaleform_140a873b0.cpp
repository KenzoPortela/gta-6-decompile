#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a873b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1417f3bf0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

struct class_1467292f0 *class_1467292f0::vf2(uint32_t a2)
{
    struct s_140a873b0_32 *v1;
    uint32_t v2, v4, v5, v7;
    struct s_140a873b0_33 *v3;
    struct s_140a873b0_34 *v6;
    struct class_14663bde0 *v8;

    this->vt = ((struct class_1467292f0_vtbl *)((void *)&g_1467292f0));
    sub_1417f3cb0(((char *)((void *)this)) + 120);
    v1 = (struct s_140a873b0_32 *)this->f0x70_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_140d0a190(v1, __noarg);
    }
    v3 = (struct s_140a873b0_33 *)this->f0x68_64;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, __noarg);
    }
    v5 = this->f0x48_32;
    if ((v5 & 0x1e) > 9) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 72)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 72)));
        }
    }
    v6 = (struct s_140a873b0_34 *)this->f0x40_64;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_140d0a190(v6, __noarg);
    }
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor_4();
    if (a2 != 0) {
        v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v8->vt->vf12__purecall(v8, this);
    }
    return this;
}
