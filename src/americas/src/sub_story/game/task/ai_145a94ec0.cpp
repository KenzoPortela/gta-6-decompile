#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a94ec0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/stats/stats_14044f270.h"
#include "americas/src/sub_story/game/scene/scene_140737800.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/camera/camera_1411c5d30.h"
#include "americas/src/sub_story/game/camera/camera_144167400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/frontend/frontend_14588e9c0.h"

struct class_1465ae260 *class_1465ae260::ctor(struct s_145a94ec0_1 *a2)
{
    struct class_1465ae260 *self = this;
    void *v1, *v5, *v10, *v11;
    struct s_145a94ec0_1 *v2;
    uint16_t v3;
    uint64_t v4, v6, v8;
    int32_t v7, v9;
    uint64_t local_50;

    ((struct class_1465adee0 *)((struct class_1465adee0 *)self))->ctor(((struct s_140f31930_1 *)(a2)));
    self->vt = ((struct class_1465ae260_vtbl *)((void *)&g_1465ae260));
    *(uint128_t *)&self->f0x270_32 = 0;
    self->f0x280_64 = (uint64_t)a2;
    v1 = ((char *)((void *)self)) + 656;
    self->f0x288_64 = 0;
    sub_144e523e0(v1, 1);
    *(uint128_t *)(((char *)((void *)self)) + 672) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 688) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)self)) + 696) = 0x4880000046a8c000;
    *(uint64_u *)(((char *)((void *)self)) + 704) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 712) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 720) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)self)) + 728) = 0x4880000046a8c000;
    *(uint64_u *)(((char *)((void *)self)) + 736) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 744) = 0;
    self->f0x2f0_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)self)) + 756) = 0;
    self->f0x304_32 = 3;
    self->f0x308_64 = 0x3f8000003f800000;
    self->f0x310_64 = 0x13f800000;
    self->f0x318_16 = 0;
    self->f0x31a_8 = 0;
    self->f0x31b_8 = self->f0x31b_8 & 0x80;
    QueryPerformanceCounter(&local_50);
    sub_144ea3f00(v1, ((void *)(local_50)));
    v2 = (struct s_145a94ec0_1 *)self->f0x280_64;
    v3 = v2->f0x68_16;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = *(ptr_u *)(*(uint64_u *)(self->f0x280_64 + 96) + (v4 << 3));
            if (v5 == NULL) goto continue_b7;
            v6 = sub_1411c5f00(v5, 0x28f0d976);
            if (v6 == 0) goto continue_b7;
            v7 = self->f0x274_32;
            if ((uint32_t)v7 != self->f0x270_32) {
                v8 = (uint32_t)v7;
            } else {
                v9 = v7 / 2;
                sub_145a950a0(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 624)), (uint32_t)(((uint32_t)(v7 + 1) < 3 ? 1 : v9) + v7));
                v8 = self->f0x274_32;
            }
            v10 = (void *)self->f0x278_64;
            self->f0x274_32 = v8 + 1;
            *(uint64_u *)(((char *)(v10)) + ((int64_t)(int32_t)v8 << 3)) = v6;
        continue_b7:
            v4 = v4 + 1;
        } while (v3 != v4);
        v2 = (struct s_145a94ec0_1 *)self->f0x280_64;
    }
    v11 = (void *)sub_1411c5ea0(v2->f0x3c_32, ((struct class_14659e650 *)(*(uint64_u *)&g_146dc8df0)));
    if (v11 != NULL) {
        self->f0x288_64 = sub_1411c5f00(v11, 0xc93e3d5);
    }
    return self;
}

void sub_145a950a0(struct s_145a950a0_0 *a1, int32_t a2)
{
    void *v1;
    int32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(8, (int64_t)a2 << 3);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (int64_t)v2 << 3);
    }
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
