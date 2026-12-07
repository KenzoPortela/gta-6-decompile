#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bbba0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"

void sub_1445bbba0(struct s_1445bbba0_0 *a1)
{
    uint64_t v1, v6;
    struct class_14663bde0 *v2;
    struct s_1445bbba0_32 *v3;
    uint32_t v4, v9;
    void *v5;
    struct class_14663bde0 *v7;
    struct s_1445bbba0_33 *v8;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14abcc310;
        v2->vt->vf12__purecall(v2, v1);
        v1 = __clobbered_rdx;
    }
    v3 = (struct s_1445bbba0_32 *)a1->f0x28_64;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, v1);
        v1 = __clobbered_rdx;
    }
    v5 = (void *)a1->f0x10_64;
    v6 = a1->f0x18_64;
    if (v6 == 0) {
        v7 = *(ptr_u *)&g_14abcc310;
        v7->vt->vf12__purecall(v7, v5); return;
    }
    do {
        v8 = *(ptr_u *)(v5 + (v6 << 3) - 8);
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_140d0a190(v8, v1);
            v1 = __clobbered_rdx;
        }
        v6 = v6 - 1;
    } while (v6 != 0);
    v5 = (void *)a1->f0x10_64;
    v7 = *(ptr_u *)&g_14abcc310;
    v7->vt->vf12__purecall(v7, v5); return;
}
