#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a50410.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_140d04910.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/audio/audio_141b5e0a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_145a50410(uint64_t a1, uint64_t a2, struct s_145a50410_2 *a3, uint64_t a4)
{
    struct s_145a50490_0 *v1;
    struct s_145a50410_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_145a50490_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_145a50490(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_140d05770(&local_10);
        return;
    }
    v2 = (struct s_145a50410_33 *)local_10;
    v3 = *(ptr_u *)&local_28[16];
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_140d05770(local_28);
    sub_140d05770(&local_10);
    return;
}

void sub_145a50490(struct s_145a50490_0 *a1, void *a2)
{
    struct s_140d04910_0 *v1;
    void *v2;
    struct s_14503e5b0_0 *v3, *v5;
    struct s_145a50490_32 *v4, *v6;

    if (a1->f0xa0_64 == 0) {
        v1 = (struct s_140d04910_0 *)a1->f0x40_64;
        if ((uint8_t)sub_140d04910(v1, (void *)a1 + 160, *(uint64_u *)sub_141b5e210(v1), 0, 0) != 0) {
            v2 = (void *)a1->f0x88_64;
            v3 = (struct s_14503e5b0_0 *)VCALL(v2, 85)(v2);
            v4 = (struct s_145a50490_32 *)a1->f0xa0_64;
            if (v3 != NULL) {
                sub_14503e5b0(v3);
            }
            v5 = (struct s_14503e5b0_0 *)v4->f0x40_64;
            if (v5 != NULL) {
                sub_14503e5c0(v5);
            }
            v4->f0x40_64 = (uint64_t)v3;
            *(uint64_u *)(a1->f0xa0_64 + 72) = a1->f0x88_64;
        }
    }
    if ((void *)&a1->f0xa0_64 != a2) {
        v6 = (struct s_145a50490_32 *)a1->f0xa0_64;
        if (v6 != NULL) {
            v6->f0x8_32 = (v6->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140d05770(a2);
        *(uint64_u *)a2 = a1->f0xa0_64;
    }
    return;
}
