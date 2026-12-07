#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a8e070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401180.h"
#include "americas/src/sub_story/game/network/network_141a6f2d0.h"
#include "americas/src/sub_story/game/camera/camera_141a8e220.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"

void sub_141a8e070(struct class_146663950 *a1, int32_t a2)
{
    struct s_141a8e070_32 *v1;
    struct s_141a8e070_33 *v2;
    uint32_t v3, v6, v7, v11, v12;
    uint64_t v4, v10;
    struct s_141a8e070_34 *v5;
    void *v8, *v9;
    struct s_141a8e070_35 *v13;

    v1 = (struct s_141a8e070_32 *)a1->f0x10_64;
    v2 = (struct s_141a8e070_33 *)sub_144dd7540(v1->f0x9c_32);
    if (a2 != -2075002545 && v2->f0x4e4_32 != (uint32_t)a2) {
        return;
    }
    v3 = a1->f0x140_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = v8 + (uint32_t)v4 * v5->f0x8_32;
    v10 = sub_1400f7490(*(uint32_u *)(v9 + 156));
    if (v10 == 0) {
        return;
    }
    if (a2 != 1796745652) {
        if (a2 > 1391801541) {
            if (a2 != 2033370742) {
                if (a2 == 2002118413) {
                    v11 = 64;
                    v2->f0x3c_32 = v2->f0x3c_32 | v11;
                    return;
                }
                if (a2 != 1391801542) goto L_b10;
            }
        } else if (a2 != -332315071 && a2 != 532750420) goto L_b10;
    }
    if ((uint8_t)sub_141a8e220(v1, v9) != 0) {
        if ((uint8_t)sub_141401180(v1, 0.5f) != 0) {
            sub_1438510a0(v1->f0x9c_32, 1);
        }
    }
L_b10:
    sub_141a6fa20(v1, v9, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    sub_141a6f630(v1, __noarg, __noarg);
    v12 = a1->f0x314_32;
    if (a1->f0x318_32 == v12) {
        return;
    }
    if ((int8_t)a1->f0x1c2_8 >= 0) {
        v13 = (struct s_141a8e070_35 *)sub_14528e880(v10 + 280, v12);
        if (v13 != NULL) {
            if ((uint8_t)sub_14020cf90(v13->f0x10_64, v1) != 0) {
                v11 = 4;
                v2->f0x3c_32 = v2->f0x3c_32 | v11;
            }
        }
    }
    return;
}
