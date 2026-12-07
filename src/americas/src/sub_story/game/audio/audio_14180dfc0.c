#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14180dfc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_140a57820.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455311d0.h"
#include "americas/src/sub_story/game/animation/animation_1456e9e70.h"

uint64_t class_146638320__vf4(struct class_146638320 *self, void *a2, void *a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2, v4, v6, v11;
    struct s_14180dfc0_32 *v3;
    void *v5, *v8;
    uint8_t v7;
    struct s_1456e9e70_0 *v9;
    int64_t v10;

    v1 = self->f0x40_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = v1;
        v3 = (struct s_14180dfc0_32 *)self->f0x10_64;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            return v2;
        }
        v4 = *(uint64_u *)(v3->f0x10_64 + 32);
        if (v4 != (uint64_t)sub_1455311d0) {
            return ((fn_t)v4)((void *)v3 + 16, a2, a3);
        }
        return sub_1455311d0((void *)v3 + 16, a2, a3, a4);
    }
    v5 = (void *)self + 32;
    sub_14515adb0(v5);
    if (__builtin_expect(!!((uint32_t)a4 == 0), 0)) {
        return sub_14515ada0(v5);
    }
    a4 = (uint32_t)a4;
    v6 = 0;
    v7 = 0;
    for (;;) {
        v8 = a2 + (v6 << 3);
        if (__builtin_expect(!!(*(uint64_u *)v8 == 0), 0)) {
            v9 = (struct s_1456e9e70_0 *)self->f0x18_64;
            v10 = sub_1456e9e70(v9, *(uint32_u *)(a3 + (v6 << 2)));
            if (v10 < 0) {
                v6 = v6 + 1;
                if (v6 != a4) {
                    v7 = 1;
                    continue;
                }
                v2 = sub_14515ada0(v5);
                break;
            }
            v11 = (uint64_t)v9 + v10 * 24 + 32;
            sub_14503e5b0(*(uint64_u *)v11);
            *(uint64_u *)v8 = *(uint64_u *)v11;
        }
        v6 = v6 + 1;
        if (a4 == v6) {
            v2 = sub_14515ada0(v5);
            if ((v7 & 1) != 0) break;
            return v2;
        }
    }
    v3 = (struct s_14180dfc0_32 *)self->f0x10_64;
    if (v3 == NULL) {
        return v2;
    }
    v4 = *(uint64_u *)(v3->f0x10_64 + 32);
    if (v4 != (uint64_t)sub_1455311d0) {
        return ((fn_t)v4)((void *)v3 + 16, a2, a3);
    }
    return sub_1455311d0((void *)v3 + 16, a2, a3, a4);
}
