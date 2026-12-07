#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d23f0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_140d047b0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b36c0.h"

void sub_1445d23f0(struct s_1445d23f0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_1445d23f0_32 *v1;
    struct s_1445d23f0_33 *v2;
    struct s_1445d23f0_34 *v3;
    uint64_t v4;
    uint8_t v5;
    void *v6, *v7;

    sub_144593ae0(a1->f0xe0_64, a2, a3, a4);
    v1 = (struct s_1445d23f0_32 *)a1->f0xe0_64;
    v2 = (struct s_1445d23f0_33 *)v1->f0xd0_64;
    if (v2 != NULL) {
        v3 = (struct s_1445d23f0_34 *)v1->f0x10_64;
        v4 = sub_140ebea30(v3->f0x18_64, v3->f0x20_64);
        if (v2->f0x38_64 > v4) {
            sub_140d0a4c0(v2, v4, 0);
        }
    }
    v5 = a1->f0x6d_8;
    if (v5 != 0) {
        v6 = (void *)a1 + ((uint64_t)v5 << 2);
        v7 = (void *)VCALL(v6, 4)(v6);
        VCALL(v7, 32)(v7);
    }
    a1->f0xfe_8 = a1->f0xfe_8 | 1;
    sub_1445b3850(a1); return;
}
