#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145871790.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_140301390.h"
#include "americas/src/sub_story/game/network/network_140bc5c60.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/camera/camera_141b71200.h"
#include "americas/src/sub_story/game/camera/camera_141b71210.h"
#include "americas/src/sub_story/game/camera/camera_141b71230.h"
#include "americas/src/sub_story/game/network/network_141f66fa0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_145871790(void *a1, struct s_141898a30_1 *a2, struct s_145871790_2 *a3)
{
    struct s_141898770_0 *v1;
    struct class_1465b5bc0 *v2, *v3, *v4, *v6;
    uint64_t v5, v8;
    void *v7;

    v1 = (struct s_141898770_0 *)a3->f0xd0_64;
    v2 = (struct class_1465b5bc0 *)sub_141898770(v1, 520);
    if (v2 != NULL) {
        ((struct class_14655d9a0 *)((struct class_14655d9a0 *)v2))->ctor();
        v2->vt = ((struct class_1465b5bc0_vtbl *)((void *)&g_1465b5bc0));
        *(uint128_u *)(((char *)((void *)v2)) + 368) = 0;
        v2->f0x180_64 = 0;
        v2->f0x1f8_8 = 0;
        *(v256_u *)(((char *)((void *)v2)) + 472) = v256(0, 0, 0, 0);
        sub_141b71200(((char *)((void *)v2)) + 512);
        sub_141b71210(v1, v2);
        sub_141897a80(((struct s_140201750_32 *)(v2)));
    }
    sub_141897a40(((struct s_140201750_32 *)(*(uint64_u *)a1)));
    *(ptr_u *)a1 = v2;
    sub_141897a40(0);
    v3 = ((struct class_1465b5bc0 *)(*(ptr_u *)a1));
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v5 = sub_141b71230(v3, a2, ((struct s_1422099f0_1 *)(a3)));
        v6 = ((struct class_1465b5bc0 *)(*(ptr_u *)a1));
        v7 = (void *)(uint64_t)v6->vt;
        if ((uint8_t)v5 != 0) {
            v8 = ((struct class_1465b5bc0_vtbl *)v7)->vf15(v6);
            if (v8 != a3->f0xd0_64) {
                __trap("bp");
            }
            return;
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(((struct class_1465b5bc0_vtbl *)v7)->vf8(v6))), 1, 1523, 0xd22f3720);
        v4 = ((struct class_1465b5bc0 *)(*(ptr_u *)a1));
        if (v4 != NULL) {
            v4->f0x1f0_64 = a3->f0xd0_64;
            a2 = (struct s_141898a30_1 *)v4->f0xf0_64;
        }
    }
    sub_141898a30(((struct class_14654bc50 *)(v4)), a2, __noarg);
    sub_141897a40(((struct s_140201750_32 *)(*(uint64_u *)a1)));
    *(uint64_u *)a1 = 0;
    return;
}
