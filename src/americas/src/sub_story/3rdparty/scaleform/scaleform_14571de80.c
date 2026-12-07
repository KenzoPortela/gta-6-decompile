#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571de80.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_140de8da0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/audio/audio_1411a4610.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144566140.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458a120.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/camera/camera_145159860.h"
#include "americas/src/sub_story/game/camera/camera_14515ba70.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"

void sub_14571de80(struct s_14571de80_0 *a1, uint8_t a2)
{
    struct s_14571de80_32 *v1;
    struct s_14571de80_33 *v2;
    uint64_t v3, v6, v9, v10;
    struct class_14663bde0 *v4;
    struct s_14571de80_35 *v5;
    struct s_145189ef0_0 *v7;
    struct s_14571de80_36 *v8;
    uint8_t local_40[24];

    if ((int16_t)a1->f0x6a_16 > -1) {
        return;
    }
    v1 = (struct s_14571de80_32 *)sub_145159650(a1);
    if (v1 != NULL) {
        v1->f0x18_64 = v1->f0x18_64 + 1;
    }
    v2 = (struct s_14571de80_33 *)a1->f0x60_64;
    if (v2->f0x30_8 != 0) {
        sub_14458a120(v1, v2);
    } else {
        sub_14571dfd0(v1);
        sub_145159860(v1, a1->f0x60_64);
    }
    v3 = a1->f0x60_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_14abcc310;
        v4->vt->vf12__purecall(v4, v3);
    }
    a1->f0x60_64 = 0;
    a1->f0x6b_8 = a1->f0x6b_8 & 0x7f;
    sub_140ebb690(*(uint64_u *)(a1->f0x20_64 + 16), local_40, a1);
    v5 = *(ptr_u *)&local_40[16];
    if (a2 == 0) {
        sub_140eb6200(v1, 0);
        if (v5 != NULL) {
            sub_145189ef0(v5);
        }
    } else if (v5 == NULL) {
        sub_140eb6200(v1, 0);
    } else {
        v6 = sub_1411a4610(v5->f0xd8_64, v5->f0xe0_64, a1);
        if (v6 != -1) {
            sub_140de8da0((void *)v5 + 216, v5, v6);
        }
        sub_140eb6200(v1, 0);
        sub_145189ef0(v5);
    }
    v7 = *(ptr_u *)&local_40[8];
    if (v7 != NULL) {
        sub_145189ef0(v7);
    }
    v8 = *(ptr_u *)local_40;
    if (v8 != NULL) {
        v9 = v8->f0x18_64;
        v8->f0x18_64 = v9 - 1;
        if (v9 == 1) {
            sub_1402bd1e0(v8);
        }
    }
    v10 = v1->f0x18_64;
    v1->f0x18_64 = v10 - 1;
    if (v10 == 1) {
        sub_1402bd1e0(v1); return;
    }
    return;
}

void sub_14571dfd0(struct s_14515ba70_0 *a1)
{
    uint32_t v1;
    struct s_14571dfd0_33 *v2;

    v1 = (((uint32_t)*(uint16_u *)(sub_145159620(a1) + 10) << 4) & 0x2000) + 1;
    v2 = (struct s_14571dfd0_33 *)sub_14515ba70(a1, v1);
    *(v256_u *)((void *)v2 + 16) = *(v256_u *)&g_149e30590;
    *(v256_u *)((void *)v2 + 32) = *(v256_u *)&g_149e305a0;
    v2->f0xb_8 = v2->f0xb_8 & 0xfd;
    return;
}
