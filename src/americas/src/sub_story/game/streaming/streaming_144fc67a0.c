#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc67a0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_14010a0c0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/streaming/streaming_1422b4780.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6940.h"
#include "americas/src/sub_story/game/control/control_145eaa630.h"
#include "americas/src/sub_story/game/control/control_145eaa680.h"

void sub_144fc67a0(struct s_144fc67a0_0 *a1)
{
    uint64_t v1, v2, v8, v9, v10, v11, v12, v13, v14;
    int32_t v3, v5, v6, v15;
    struct s_144fc67a0_32 *v4;
    void *v7;

    v1 = *(uint32_u *)&g_1474f76e4;
    v2 = (v1 << 2) + (uint64_t)g_1474f76d8;
    v3 = *(uint32_u *)v2;
    if (v3 < 1) {
        return;
    }
    v4 = *(ptr_u *)(g_1474f76c0 + (v1 << 3));
    v5 = 0;
    v6 = v3;
    do {
        if (v4 != NULL) {
            v7 = (void *)v4->f0x0_64;
            v8 = *(uint64_u *)(v7 + 48);
            if (__builtin_expect(!!(v8 != (uint64_t)sub_145eaa680), 0)) {
                v9 = ((fn_t)v8)(v4);
            } else {
                v10 = *(uint64_u *)(v7 + 24);
                if (v10 != (uint64_t)class_1461b4f60__vf3) {
                    v9 = ((fn_t)v10)(v4);
                } else {
                    v9 = 48;
                }
            }
            v11 = a1->f0x0_64;
            v12 = a1->f0x8_64;
            if (v11 == 0) {
                v13 = ((fn_t)v12)(v4);
            } else {
                v13 = ((fn_t)v12)(v11, v4);
            }
            if (__builtin_expect(!!((uint8_t)v13 != 0), 0)) {
                v14 = *(uint64_u *)(v4->f0x0_64 + 40);
                if (v14 != (uint64_t)class_1461b4f60__vf5) {
                    ((fn_t)v14)(v4);
                } else {
                    class_1461b4f60__vf5((struct class_1461b4f60 *)v4);
                }
            }
            v6 = *(uint32_u *)v2;
            v4 = (void *)v4 + v9;
        }
        v15 = v5 + 1;
        v5 = v15;
    } while (v5 < v6);
    return;
}

void class_1461b4f60__vf5(struct class_1461b4f60 *self)
{
    void *v1, *v5, *v6, *v8, *v9, *v11;
    uint64_t v2, v3, v10;
    float v4;
    uint128_t v7;
    uint64_t local_30;

    if (self->f0x18_64 == 0) {
        return;
    }
    if (__builtin_expect(!!(self->f0x2c_8 != 0), 0)) {
        v1 = (void *)self->f0x20_64;
        QueryPerformanceCounter(&local_30);
        v2 = local_30;
        *(uint64_u *)v1 = v2;
        v3 = *(uint64_u *)v1;
        v4 = (float)(int64_t)(v2 - v3) * *(float_u *)&g_149e4f5c0;
        v5 = (void *)self->f0x18_64;
        v6 = (void *)VCALL(v5, 1)(v5);
        v7 = VCALL(v6, 9)(v6);
        v8 = (void *)self->f0x18_64;
        VCALL(v8, 22)(v8, insert128(__clobbered_xmm0, as_u32(f32_min_x86(v4, 1.0f / as_f32((uint32_t)v7))), 0, 32), 0, 0);
        v9 = (void *)self->f0x18_64;
        v10 = VCALL(v9, 23)(v9, 1);
    } else {
        v10 = self->f0x20_64;
    }
    sub_144ec8b40();
    v11 = (void *)sub_144fc6940();
    sub_140118730(v11, self->f0x18_64, v10);
    return;
}
