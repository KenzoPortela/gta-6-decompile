#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d16830.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d16720.h"

struct class_14672f960 *class_14672f960::vf2(uint32_t a2)
{
    void *v1;
    uint64_t v2, v3;
    struct s_144d16830_32 *v4;
    uint32_t v5;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v7;

    this->vt = ((struct class_14672f960_vtbl *)((void *)&g_14672f960));
    this->f0x40_64 = (uint64_t)&g_146730f60;
    v1 = (void *)this->f0x58_64;
    v2 = this->f0x60_64;
    if (v2 != 0) {
        v3 = (uint64_t)&g_146730f60;
        do {
            v4 = ((struct s_1402bd670_32 *)(*(ptr_u *)(((char *)(v1)) + (v2 << 3) - 8)));
            if (v4 == NULL) goto continue_b4;
            v5 = v4->f0x18_32;
            v4->f0x18_32 = v5 - 1;
            if (v5 == 1) {
                sub_140d0a190(v4, v3);
                v3 = __clobbered_rdx;
            }
        continue_b4:
            v2 = v2 - 1;
        } while (v2 != 0);
        v1 = (void *)this->f0x58_64;
    }
    v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v6->vt->vf12__purecall(v6, v1);
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor_4();
    if (a2 != 0) {
        v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v7->vt->vf12__purecall(v7, this);
    }
    return this;
}
