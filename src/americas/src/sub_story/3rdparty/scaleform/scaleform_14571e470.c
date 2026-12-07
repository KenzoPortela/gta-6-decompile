#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571e470.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/network/network_14059d140.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_14515ba70.h"

void sub_14571e470(struct s_14515ba70_0 *a1, float a2)
{
    uint64_t v1;
    struct s_14571e470_32 *v2;
    struct class_146634410 *v3;
    struct class_14663bde0 *v4;
    uint32_t local_2c;

    v1 = sub_14515ba70(a1, 0x400000);
    v2 = (struct s_14571e470_32 *)sub_14059d140(a1, 7);
    if (v2 != NULL) {
        v3 = (struct class_146634410 *)v2->f0x8_64;
        if (v3 != NULL) {
            sub_14503e5b0(v3);
        }
    } else {
        v4 = *(ptr_u *)&g_14abcc310;
        local_2c = 2;
        v3 = (struct class_146634410 *)v4->vt->vf14__purecall(v4, a1, 64, &local_2c);
        v3->f0x8_32 = 1;
        v3->vt = (void *)&g_146634410;
        v3->f0x10_32 = 0;
        sub_140eb6650((void *)v3 + 24);
        v3->f0x38_32 = 0;
        v3->f0x3c_8 = 0;
    }
    v3->f0x38_8 = v3->f0x38_8 | 2;
    v3->f0x10_32 = as_u32(a2);
    sub_140ea8520(v1 + 64, &g_149e302d8, v3);
    sub_14503e5c0(v3);
    return;
}
