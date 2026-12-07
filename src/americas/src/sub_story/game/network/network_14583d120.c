#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14583d120.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/scene/scene_141582160.h"
#include "americas/src/sub_story/game/script/script_141b10bc0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d520.h"
#include "americas/src/sub_story/game/network/network_1441f97e0.h"

void sub_14583d120(struct s_14583d120_0 *a1)
{
    struct s_14583d120_32 *v1;
    uint32_t v2;
    uint8_t v3;

    v1 = (struct s_14583d120_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    v1->f0xc_8 = 1;
    v2 = *(uint32_u *)&g_14a958358;
    v1->f0x4_32 = v2;
    v1->f0x8_32 = v2;
    if (__builtin_expect(!!(a1->f0x27_8 == 1), 0)) {
        v1->f0xe_8 = 1;
    }
    v3 = v1->f0xf_8;
    v1->f0x10_8 = v3;
    v1->f0xf_8 = 0;
    ((void (*)(FD_ANYARGS))sub_14583d160)(a1, v3); return;
}

void sub_14583d160(struct s_14583d180_1 *a1)
{
    struct s_14583d180_0 *v1;

    v1 = (struct s_14583d180_0 *)sub_141b1d520();
    sub_14583d180(v1, a1); return;
}

void sub_14583d180(struct s_14583d180_0 *a1, struct s_14583d180_1 *a2)
{
    uint32_t v1, v2, v3, v5, v8, v10;
    int32_t v4;
    struct s_14583d180_32 *v6;
    uint64_t v7, v9;
    void *v11;
    uint32_t local_2c;

    v1 = a2->f0x10_32;
    v2 = a2->f0x14_32;
    if (__builtin_expect(!!((uint8_t)sub_141b10bc0(v1, v2) == 0), 1)) {
        return;
    }
    v3 = a1->f0x6c_32;
    if ((uint32_t)sub_1441f97e0(v3, a1->f0x70_64, a2) < v3) {
        return;
    }
    if (v1 != 2) {
        v4 = v1;
    } else {
        v5 = a1->f0x58_32;
        if (v5 != 0) {
            v6 = *(ptr_u *)(a1->f0x50_64 + ((uint64_t)(v2 % v5) << 3));
            for (; v6 != NULL; v6 = v6->f0x8_64) {
                if (v2 == v6->f0x0_32) {
                    v6->f0x4_32 = v6->f0x4_32 + 1;
                    v4 = 2;
                    goto L_b10;
                }
            }
        }
        local_2c = 1;
        sub_141582160((void *)a1 + 80, (void *)a2 + 20, &local_2c);
        v4 = a2->f0x10_32;
    }
L_b10:
    v7 = (uint64_t)a1 + ((int64_t)v4 << 2) + 120;
    *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
    v8 = a1->f0x6c_32;
    if (v8 != a1->f0x68_32) {
        v9 = v8;
    } else {
        v10 = v8 >> 1;
        ((void (*)(FD_ANYARGS))sub_140fdaec0)((void *)a1 + 104, (v8 > 1 ? v10 : 1) + v8, (uint8_t)v10);
        v9 = a1->f0x6c_32;
    }
    v11 = (void *)a1->f0x70_64;
    a1->f0x6c_32 = v9 + 1;
    *(ptr_u *)(v11 + ((uint64_t)(uint32_t)v9 << 3)) = a2;
    return;
}
