#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1417019c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/audio/audio_141701ae0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"

uint64_t sub_1417019c0(uint64_t a1, uint64_t a2, struct s_1417019c0_2 *a3, struct s_14041fc70_0 *a4, uint32_t a5, uint64_t a6)
{
    struct s_1417019c0_32 *v1;

    v1 = (struct s_1417019c0_32 *)a3->f0x10_64;
    return sub_141701a00(v1->f0x40_64, v1->f0x88_64, a4, a5, a6);
}

uint64_t sub_141701a00(struct s_141701a00_0 *a1, struct s_141701a00_1 *a2, struct s_14041fc70_0 *a3, uint32_t a4, uint64_t a5)
{
    struct s_141701a00_32 *v1;
    uint32_t v2, v9;
    struct s_141701a00_33 *v3;
    struct s_141701a00_34 *v4;
    void *v5;
    struct s_141701ae0_0 *v6;
    uint64_t v7;
    struct s_141701a00_36 *v8;
    uint8_t local_20[16];

    if (a4 != 0) {
        v1 = (struct s_141701a00_32 *)a5;
        v2 = v1->f0x0_32 & 0x1f;
        if (v2 == 12) {
            v3 = (struct s_141701a00_33 *)v1->f0x10_64;
            if (v3 != NULL) {
                v4 = (struct s_141701a00_34 *)v3->f0x28_64;
                if (v4->f0x90_32 - 24 > 11) {
                    return sub_14041fc70(a3);
                }
                if ((v4->f0x88_8 & 0x20) == 0) {
                    if (v3->f0x88_64 != 0) {
                        v5 = (void *)a2 + ((uint64_t)a2->f0x6d_8 << 2);
                        v6 = (struct s_141701ae0_0 *)VCALL(v5, 5)(v5, a2, v2);
                        sub_141701ae0(v6 == NULL ? (uint64_t)v6 : (uint64_t)v6 - 72, v3->f0x88_64);
                    }
                    return sub_140ea9f40(a3, v3);
                }
                return sub_14041fc70(a3);
            }
        }
    }
    sub_1417f52e0(local_20, 2007, *(uint64_u *)(a1->f0x10_64 + 536));
    v7 = sub_1445df7b0(a1, local_20);
    v8 = *(ptr_u *)&local_20[8];
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        v7 = sub_140d0a190(v8, __noarg);
    }
    return v7;
}
