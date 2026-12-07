#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144da4c60.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400091b0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/system/system_140327e00.h"
#include "americas/src/sub_story/game/network/network_144da4db0.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/network/network_144da5670.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"

void sub_144da4c60(struct s_144da4c60_0 *a1, struct s_144da54f0_1 *a2, void *a3)
{
    int32_t v1;
    uint64_t v2, v4;
    struct s_144da4c60_32 *v3;

    v1 = a1->f0xc_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)((void *)a1 + (v2 << 3) + 16);
        v4 = *(uint64_u *)(v3->f0x0_64 + 16);
        if (v4 == (uint64_t)sub_144e89130) goto continue_b3;
        if (v4 == (uint64_t)class_14667ab40__vf2) {
            class_14667ab40__vf2((struct class_14667ab40 *)v3, a2, 0, a3);
        } else if (v4 != (uint64_t)class_14667aad0__vf2) {
            ((fn_t)v4)(v3, a2, 0, a3);
        } else {
            class_14667aad0__vf2((struct class_14667aad0 *)v3, a2, 0, a3);
        }
    continue_b3:
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return;
}

void class_14667ab40__vf2(struct class_14667ab40 *self, struct s_144da54f0_1 *a2, void *a3, void *a4)
{
    struct s_144da4d00_32 *v1;
    struct s_144da4d00_33 *v2;
    uint64_t v3, v4;
    uint8_t local_10[16];

    if (__builtin_expect(!!(*(uint8_t *)a4 != 0), 1)) {
        return;
    }
    v1 = (struct s_144da4d00_32 *)self->f0x8_64;
    v2 = (struct s_144da4d00_33 *)v1->f0x80_64;
    v3 = v1->f0xa8_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = v2->f0x40_64;
    }
    *(uint64_u *)local_10 = v4;
    *(uint64_u *)&local_10[8] = v3;
    sub_144da54f0((void *)self + 168, a2, a3, local_10);
    return;
}

void class_14667aad0__vf2(struct class_14667aad0 *self, struct s_144da5670_0 *a2, void *a3, void *a4)
{
    struct s_144da4d50_32 *v1;
    struct s_144da4db0_0 *v2;
    struct s_144da4d50_33 *v3;
    uint64_t v4, v5;
    uint64_t local_18;
    uint64_t local_10;

    if (*(uint8_t *)a4 != 0) {
        return;
    }
    v1 = (struct s_144da4d50_32 *)self->f0x8_64;
    v2 = (struct s_144da4db0_0 *)self->f0x60_64;
    v3 = (struct s_144da4d50_33 *)v1->f0x80_64;
    v4 = v1->f0xa8_64;
    if (v3 == NULL) {
        v5 = 0;
    } else {
        v5 = v3->f0x40_64;
    }
    local_18 = v5;
    local_10 = v4;
    sub_144da5670(a2, v2, a3);
    sub_144da4db0(v2);
    return;
}
