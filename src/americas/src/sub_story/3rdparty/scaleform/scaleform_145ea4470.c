#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145ea4470.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_140343750.h"
#include "americas/src/sub_story/game/text/text_140d074e0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e577e0.h"

void sub_145ea4470(struct s_145ea4470_0 *a1, void *a2)
{
    struct s_145ea4470_32 *v1, *v2, *v4;
    uint32_t v3, v5, v9, v13, v18;
    struct s_145ea4470_33 *v6;
    void *v7, *v8, *v11, *v12, *v15, *v16, *v17;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v14;
    struct class_14663bde0 *v19;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    VCALL(a1, 15)(a1, &local_30);
    v1 = (struct s_145ea4470_32 *)local_30;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = *(ptr_u *)a2;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_140d0a190(v2, __noarg);
        v4 = (struct s_145ea4470_32 *)local_30;
    } else {
        v4 = v1;
    }
    *(ptr_u *)a2 = v1;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_140d0a190(v4, __noarg);
    }
    if (*(uint32_u *)(a1->f0x40_64 + 32) == 0) {
        return;
    }
    sub_140d074e0(&local_30, ": ");
    v6 = (struct s_145ea4470_33 *)a1->f0x40_64;
    sub_141725730(&local_20, v6->f0x0_64, v6->f0x20_32);
    sub_140343750(&local_30, &local_28, &local_20);
    v7 = (void *)(local_20 & 0xfffffffffffffffc);
    v8 = v7 + 8;
    v9 = atomic_add32((uint64_t)v8, 0xffffffff);
    if (v9 == 1) {
        v10 = *(ptr_u *)&g_14abcc310;
        v10->vt->vf12__purecall(v10, v7);
    }
    v11 = (void *)(local_30 & 0xfffffffffffffffc);
    v12 = v11 + 8;
    v13 = atomic_add32((uint64_t)v12, 0xffffffff);
    if (v13 == 1) {
        v14 = *(ptr_u *)&g_14abcc310;
        v14->vt->vf12__purecall(v14, v11);
    }
    v15 = (void *)((local_28 & 0xfffffffffffffffc) + 12);
    sub_145e577e0(a2, v15, strlen(v15));
    v16 = (void *)(local_28 & 0xfffffffffffffffc);
    v17 = v16 + 8;
    v18 = atomic_add32((uint64_t)v17, 0xffffffff);
    if (v18 == 1) {
        v19 = *(ptr_u *)&g_14abcc310;
        v19->vt->vf12__purecall(v19, v16);
    }
    return;
}
