#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bebf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180f00.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041fc20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141726900.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bed30.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bed80.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bef90.h"

void sub_1456bebf0(struct s_1456bebf0_0 *a1)
{
    uint64_t v1;
    void *v2, *v3;
    struct class_14663bde0 *v4;
    struct class_14663bde0 *v5;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v7;
    struct class_146632ee0 *v8;
    struct s_1456bebf0_32 *v9, *v11;
    struct class_14663bde0 *v10;

    sub_1456bed80(a1, 1);
    sub_14041fc20(a1, (void *)a1 + 288);
    sub_14041fc20(a1, (void *)a1 + 264);
    sub_14041fc20(a1, (void *)a1 + 240);
    v1 = a1->f0xe0_64;
    if (v1 != 0) {
        sub_145159ea0((void *)a1 + 64, *(uint64_u *)(a1->f0xd8_64 + (v1 << 3) - 8) + 8);
    }
    sub_14041fc20(a1, (void *)a1 + 216);
    v2 = (void *)(a1->f0x78_64 + 16);
    sub_14515adb0(v2);
    v3 = (void *)a1 + 128;
    sub_1456bef90(v3, v3, 0);
    sub_14515ada0(v2);
    v4 = *(ptr_u *)&g_14abcc310;
    v4->vt->vf12__purecall(v4, a1->f0x120_64);
    v5 = *(ptr_u *)&g_14abcc310;
    v5->vt->vf12__purecall(v5, a1->f0x108_64);
    v6 = *(ptr_u *)&g_14abcc310;
    v6->vt->vf12__purecall(v6, a1->f0xf0_64);
    v7 = *(ptr_u *)&g_14abcc310;
    v7->vt->vf12__purecall(v7, a1->f0xd8_64);
    sub_1456bed30(v3);
    v8 = (struct class_146632ee0 *)a1->f0x78_64;
    if (v8 != NULL) {
        sub_14503e5c0(v8);
    }
    v9 = (struct s_1456bebf0_32 *)a1->f0x0_64;
    while (v9 != NULL) {
        v10 = *(ptr_u *)&g_14abcc310;
        v11 = (struct s_1456bebf0_32 *)v9->f0x6f20_64;
        v10->vt->vf12__purecall(v10, v9);
        v9 = v11;
    }
    return;
}
