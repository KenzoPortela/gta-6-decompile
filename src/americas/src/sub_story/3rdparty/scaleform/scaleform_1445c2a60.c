#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c2a60.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/physics/physics_14518ae00.h"

void sub_1445c2a60(struct s_1445c2a60_0 *a1, void *a2, uint32_t a3)
{
    struct s_1445c2a60_33 *v1;
    void *v2;
    struct class_146638f90 *v3;
    struct s_1445c2a60_34 *v4;
    uint64_t v5, v7;
    struct s_1445c2a60_35 *v6;

    v1 = (struct s_1445c2a60_33 *)sub_140ebab30(*(uint64_u *)(a1->f0x20_64 + 16));
    v2 = (void *)v1->f0x28_64;
    v3 = (struct class_146638f90 *)VCALL(v2, 10)(v2, 160, 0);
    if (v3 != NULL) {
        v3->f0x8_32 = 0x10002;
        *(v256_u *)&v3->f0x10_32 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 32) = v256(0, 0, 0, 0);
        v3->f0x10_32 = 0x3f800000;
        v3->f0x24_32 = 0x3f800000;
        v3->f0x38_32 = 0x3f800000;
        *(uint128_u *)((void *)v3 + 64) = 0;
        sub_14518ae00((void *)v3 + 80);
        *(v256_u *)((void *)v3 + 112) = v256(0, 0, 0, 0);
        v3->vt = (void *)&g_146638f90;
        *(uint128_u *)((void *)v3 + 144) = 0;
    }
    v4 = (struct s_1445c2a60_34 *)sub_140284bd0(v1, v3);
    v5 = (uint64_t)a1 + ((uint64_t)a3 << 5) + 224;
    v6 = *(ptr_u *)v5;
    if (v6 != NULL) {
        v7 = v6->f0x18_64;
        v6->f0x18_64 = v7 - 1;
        if (v7 == 1) {
            sub_1402bd1e0(v6);
        }
    }
    *(ptr_u *)v5 = v4;
    if (v4 != NULL) {
        v4->f0x18_64 = v4->f0x18_64 + 1;
    }
    *(ptr_u *)a2 = v4;
    return;
}
