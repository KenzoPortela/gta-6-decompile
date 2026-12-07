#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14459fae0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/frontend/frontend_1420ff520.h"
#include "americas/src/sub_story/game/animation/animation_14554ef60.h"

void sub_14459fae0(struct s_14459fae0_0 *a1, struct s_14459fae0_1 *a2, uint32_t a3)
{
    uint64_t v1, v4;
    struct class_14663bde0 *v2;
    int32_t v3, v6;
    void *v5;
    uint8_t v7;
    uint32_t v8;

    v1 = a1->f0x38_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14abcc310;
        v2->vt->vf12__purecall(v2, v1);
        a1->f0x38_64 = 0;
    }
    a1->f0x38_64 = sub_1420ff520(a2, a2->f0x38_64);
    a2->f0x29_8 = 0;
    v3 = a2->f0x4c_32;
    if ((int32_t)a2->f0x50_32 > v3) {
        v4 = (uint32_t)v3;
    } else {
        sub_1407d5f90(a2);
        v4 = a2->f0x4c_32;
    }
    v5 = (void *)a2->f0x60_64;
    v6 = v4 + 1;
    a2->f0x4c_32 = v6;
    v7 = *(uint8_t *)(v5 + (uint32_t)v4);
    if (a3 == 62) {
        a2->f0x29_8 = 0;
        if ((int32_t)a2->f0x50_32 > v6) {
            v8 = v6;
        } else {
            sub_1407d5f90(a2);
            v8 = a2->f0x4c_32;
        }
        a2->f0x4c_32 = v8 + 1;
    }
    a1->f0x1c_32 = (((uint32_t)v7 & 1) << 14) | (((uint32_t)v7 & 2) | ((((uint32_t)v7 >> 2) & 1) | (((v7 & 0x10) == 0 ? ((uint32_t)v7 & 8) << 5 : 512) | (a1->f0x1c_32 & 0xffffbcfc))));
    sub_14554ef60(a1, a2); return;
}
