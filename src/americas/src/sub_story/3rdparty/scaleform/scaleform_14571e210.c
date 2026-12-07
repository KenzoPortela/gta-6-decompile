#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571e210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"

void sub_14571e210(uint64_t a1)
{
    uint64_t v1, v3, v5, v7, v9;
    struct s_14571e210_32 *v2;
    struct class_14663bde0 *v4;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v10;
    uint8_t local_818[136];
    uint8_t local_790[1048];
    uint8_t local_370[280];
    uint8_t local_250[280];
    uint8_t local_130[264];

    v1 = sub_140597320(a1);
    if (v1 == 0) {
        return;
    }
    if (sub_140eaa590(v1) == 0) {
        return;
    }
    v2 = (struct s_14571e210_32 *)sub_140eaa590(v1);
    sub_140285500(local_818, *(uint64_u *)&g_14abcc310);
    if ((v2->f0x153_8 & 3) != 0) {
        sub_140eb3c40(v2);
    }
    sub_1402855e0(v2, local_818);
    v3 = *(uint64_u *)&local_130[256];
    if (v3 != (uint64_t)local_130) {
        v4 = *(ptr_u *)&g_14abcc310;
        v4->vt->vf12__purecall(v4, v3);
    }
    *(ptr_u *)&local_130[256] = local_130;
    *(uint64_u *)&local_250[272] = 0;
    v5 = *(uint64_u *)&local_250[256];
    if (v5 != (uint64_t)local_250) {
        v6 = *(ptr_u *)&g_14abcc310;
        v6->vt->vf12__purecall(v6, v5);
    }
    *(ptr_u *)&local_250[256] = local_250;
    *(uint64_u *)&local_370[272] = 0;
    v7 = *(uint64_u *)&local_370[256];
    if (v7 != (uint64_t)local_370) {
        v8 = *(ptr_u *)&g_14abcc310;
        v8->vt->vf12__purecall(v8, v7);
    }
    *(ptr_u *)&local_370[256] = local_370;
    *(uint64_u *)&local_790[1040] = 0;
    v9 = *(uint64_u *)&local_790[1024];
    if (v9 != (uint64_t)local_790) {
        v10 = *(ptr_u *)&g_14abcc310;
        v10->vt->vf12__purecall(v10, v9);
    }
    return;
}
