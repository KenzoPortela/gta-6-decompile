#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e9d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140d04a30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"

void sub_1445e9d40(struct s_1445e9d40_0 *a1)
{
    uint64_t rdx;
    uint64_t v1, v4, v7, v11;
    void *v2, *v5, *v8;
    struct class_14663bde0 *v3;
    struct class_14663bde0 *v6;
    struct s_1445e9d40_32 *v9;
    uint32_t v10;
    struct class_14663bde0 *v12;

    v1 = a1->f0x80_64;
    if (v1 != 0) {
        v2 = (void *)(a1->f0x78_64 + (v1 << 3) - 8);
        do {
            sub_140bd82d0(v2);
            v2 = v2 - 8;
            v1 = v1 - 1;
        } while (v1 != 0);
        if (a1->f0x88_64 < 2) {
            rdx = __clobbered_rdx;
        } else {
            rdx = a1->f0x78_64;
            if (rdx != 0) {
                v3 = *(ptr_u *)&g_14abcc310;
                v3->vt->vf12__purecall(v3, rdx);
                a1->f0x78_64 = 0;
                rdx = __clobbered_rdx;
            }
            a1->f0x88_64 = 0;
        }
    }
    a1->f0x80_64 = 0;
    v4 = a1->f0x60_64;
    if (v4 != 0) {
        v5 = (void *)(a1->f0x58_64 + (v4 << 3) - 8);
        do {
            sub_140d04a30(v5);
            v5 = v5 - 8;
            v4 = v4 - 1;
        } while (v4 != 0);
        if (a1->f0x68_64 < 2) {
            rdx = __clobbered_rdx;
        } else {
            rdx = a1->f0x58_64;
            if (rdx != 0) {
                v6 = *(ptr_u *)&g_14abcc310;
                v6->vt->vf12__purecall(v6, rdx);
                a1->f0x58_64 = 0;
                rdx = __clobbered_rdx;
            }
            a1->f0x68_64 = 0;
        }
    }
    a1->f0x60_64 = 0;
    v7 = a1->f0x38_64;
    if (v7 == 0) {
        a1->f0x38_64 = 0;
        return;
    }
    v8 = (void *)a1->f0x30_64;
    do {
        v9 = *(ptr_u *)(v8 + (v7 << 3) - 8);
        v10 = v9->f0x18_32;
        v9->f0x18_32 = v10 - 1;
        if (v10 == 1) {
            sub_140d0a190(v9, rdx);
            rdx = __clobbered_rdx;
        }
        v7 = v7 - 1;
    } while (v7 != 0);
    if (a1->f0x40_64 >= 2) {
        v11 = a1->f0x30_64;
        if (v11 != 0) {
            v12 = *(ptr_u *)&g_14abcc310;
            v12->vt->vf12__purecall(v12, v11);
            a1->f0x30_64 = 0;
        }
        a1->f0x40_64 = 0;
    }
    a1->f0x38_64 = 0;
    return;
}
