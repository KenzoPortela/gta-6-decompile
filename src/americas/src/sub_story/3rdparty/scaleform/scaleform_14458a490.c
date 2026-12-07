#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458a490.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/network/network_14059d140.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_14515ba70.h"

void sub_14458a490(struct s_14515ba70_0 *a1, uint8_t a2)
{
    uint64_t v1;
    struct s_14458a490_32 *v2;
    struct class_14663bde0 *v3;
    struct class_146634410 *v4;
    uint32_t local_24;

    v1 = sub_14515ba70(a1, 0x400000);
    v2 = (struct s_14458a490_32 *)sub_14059d140(a1, 7);
    if (v2 == NULL) {
        v3 = *(ptr_u *)&g_14abcc310;
        local_24 = 2;
        v4 = (struct class_146634410 *)v3->vt->vf14__purecall(v3, a1, 64, &local_24);
        v4->f0x8_32 = 1;
        v4->vt = (void *)&g_146634410;
        v4->f0x10_32 = 0;
        sub_140eb6650((void *)v4 + 24);
        v4->f0x38_32 = 0;
        v4->f0x3c_8 = 0;
    } else {
        v4 = (struct class_146634410 *)v2->f0x8_64;
        if (v4 != NULL) {
            sub_14503e5b0(v4);
        }
    }
    v4->f0x38_8 = v4->f0x38_8 | 4;
    v4->f0x3c_8 = a2;
    sub_140ea8520(v1 + 64, &g_149e302d8, v4);
    sub_14503e5c0(v4);
    return;
}
