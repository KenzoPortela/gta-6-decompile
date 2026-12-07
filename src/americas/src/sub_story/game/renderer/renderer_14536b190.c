#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b190.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1448e6bc0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e62f00.h"

uint64_t sub_14536b190(struct class_146696f80 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a1->vt->vf42;
    if (__builtin_expect(!!(v1 != (uint64_t)class_146696f80__vf42), 0)) {
        return ((fn_t)v1)(a1, a2, class_146696f80__vf42);
    }
    return ((uint64_t (*)(FD_ANYARGS))class_146696f80__vf42)(a1, (uint32_t)a2, class_146696f80__vf42);
}

uint64_t class_146696f80__vf42(struct class_146696f80 *self, uint32_t a2)
{
    uint64_t v1, v3;
    void *v2;

    if (__builtin_expect(!!((uint32_t)sub_144e05fa0(self->f0x8_64) != a2), 0)) {
        v1 = (uint64_t)self->vt->vf54;
        if (v1 != (uint64_t)class_146699e40__vf54) {
            return ((fn_t)v1)(self, a2);
        }
        return class_146699e40__vf54((struct class_146699e40 *)self, a2);
    }
    v2 = (void *)sub_1448e7080(*(uint64_u *)(self->f0x3b30_64 + 16));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        v3 = ((uint16_t (*)(FD_ANYARGS))VCALL(v2, 126))(v2);
    }
    return v3;
}

int32_t class_146699e40__vf54(struct class_146699e40 *self, uint32_t a2)
{
    struct s_14536b230_33 *v1;
    uint32_t v2;
    int16_t v3;
    uint64_t v4;

    v1 = (struct s_14536b230_33 *)sub_144e62f00(*(uint64_u *)(self->f0x3b30_64 + 16));
    if (v1 == NULL || v1->f0x10_32 == 0) {
        v2 = 0;
    } else {
        v3 = (uint16_t)sub_144e25cf0(v1, a2);
        if (v3 == -1) {
            v2 = 0;
        } else {
            v4 = *(uint64_u *)(v1->f0x1a8_64 + 32) + (int64_t)v3 * 112;
            v2 = (uint16_t)(*(uint16_u *)(v4 + 28) - *(uint16_u *)(v4 + 26));
        }
    }
    return v2;
}
