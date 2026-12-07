#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458a390.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/network/network_14059d140.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_14515ba70.h"

void sub_14458a390(struct s_14515ba70_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14458a390_32 *v3;
    struct class_14663bde0 *v4;
    struct class_146634410 *v5;
    uint32_t local_4c;

    v1 = a5;
    v2 = sub_14515ba70(a1, 0x400000);
    v3 = (struct s_14458a390_32 *)sub_14059d140(a1, 7);
    if (v3 == NULL) {
        v4 = *(ptr_u *)&g_14abcc310;
        local_4c = 2;
        v5 = (struct class_146634410 *)v4->vt->vf14__purecall(v4, a1, 64, &local_4c);
        v5->f0x8_32 = 1;
        v5->vt = (void *)&g_146634410;
        v5->f0x10_32 = 0;
        sub_140eb6650((void *)v5 + 24);
        v5->f0x38_32 = 0;
        v5->f0x3c_8 = 0;
    } else {
        v5 = (struct class_146634410 *)v3->f0x8_64;
        if (v5 != NULL) {
            sub_14503e5b0(v5);
        }
    }
    v5->f0x38_8 = v5->f0x38_8 | 0x10;
    v5->f0x20_32 = *(uint32_u *)a2;
    v5->f0x24_32 = *(uint32_u *)a3;
    v5->f0x28_32 = *(uint32_u *)a4;
    v5->f0x10_32 = v1;
    sub_140ea8520(v2 + 64, &g_149e302d8, v5);
    sub_14503e5c0(v5);
    return;
}
