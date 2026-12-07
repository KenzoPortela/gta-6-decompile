#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bb700.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/control/control_1402bc450.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/control/control_140d047b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"

uint64_t sub_1445bb700(struct s_1445bb700_0 *a1, struct s_1445bb700_1 *a2)
{
    struct s_1445bb700_32 *v1;
    struct s_1445bb700_33 *v2, *v5;
    int32_t v3, v8;
    struct class_14663bde0 *v4;
    void *v6, *v11, *v12;
    struct s_1445bb700_34 *v7;
    struct class_14663bde0 *v9;
    uint8_t v10;

    v1 = (struct s_1445bb700_32 *)VCALL(a1, 122)(a1);
    if (v1 != NULL) {
        v1->f0x130_64 = 0;
    }
    if ((((void *)a2 == a1) | (a2 == NULL)) != 0) {
        v2 = (struct s_1445bb700_33 *)a1->f0x128_64;
        if (v2 != NULL) {
            v3 = v2->f0x0_32;
            v2->f0x0_32 = v3 - 1;
            if (v3 <= 1) {
                sub_1402bd670(v2);
                v4 = *(ptr_u *)&g_14abcc310;
                v4->vt->vf12__purecall(v4, v2);
            }
        }
        a1->f0x128_64 = 0;
    } else {
        v5 = (struct s_1445bb700_33 *)a2->f0x70_64;
        if (v5 == NULL) {
            v5 = (struct s_1445bb700_33 *)sub_140eb3740(a2);
            if (v5 == NULL) {
                v6 = (void *)a1 + 296;
                v5 = NULL;
            } else {
                v6 = (void *)a1 + 296;
                v5->f0x0_32 = v5->f0x0_32 + 1;
            }
        } else {
            v6 = (void *)a1 + 296;
            v5->f0x0_32 = v5->f0x0_32 + 1;
        }
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            v8 = v7->f0x0_32;
            v7->f0x0_32 = v8 - 1;
            if (v8 <= 1) {
                sub_1402bd670(v7);
                v9 = *(ptr_u *)&g_14abcc310;
                v9->vt->vf12__purecall(v9, v7);
            }
        }
        a1->f0x128_64 = (uint64_t)v5;
        a2->f0x130_64 = (uint64_t)a1;
    }
    v10 = a1->f0x6d_8;
    if (v10 == 0) {
        return v10;
    }
    v11 = (void *)a1 + ((uint64_t)v10 << 2);
    v12 = (void *)VCALL(v11, 2)(v11);
    return VCALL(v12, 34)(v12, a2);
}
