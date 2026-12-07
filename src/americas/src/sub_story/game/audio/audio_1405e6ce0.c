#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1405e6ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/task/ai_1405e6ab0.h"
#include "americas/src/sub_story/game/animation/animation_1405e6e20.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/camera/camera_144e26e60.h"

void sub_1405e6ce0(struct class_1463a28b0 *self, void *a2, struct s_1405e6ce0_2 *a3)
{
    struct s_140047dc0_0 *v1;
    int32_t v2;
    struct s_1405e6ce0_32 *v3;
    uint8_t v4;
    struct s_1405e6ce0_33 *v5;
    uint32_t v6, v8;
    uint64_t v7;
    uint128_t v9;
    uint32_t local_2c;

    if (!(((uint32_t)28 >> (a3->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
    v1 = (struct s_140047dc0_0 *)VCALL(a3, 82)(a3);
    if (v1 == NULL) {
        return;
    }
    v2 = self->f0x28_32;
    if (v2 > -1) {
        v3 = *(ptr_u *)a2;
        if ((int32_t)v3->f0x230_32 >= v2) {
            v4 = a3->f0x30_8;
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
            v6 = (uint32_t)(((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v7 = sub_1405e6ab0(v3->f0x1cc_32, v3->f0x1d0_64, (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000), self->f0x30_32);
            if (v7 != 0) {
                sub_1405e6e20(v3, (void *)self + 44, *(uint32_u *)(v7 + ((uint64_t)self->f0x34_8 << 2) + 8)); return;
            }
        }
    }
    local_2c = 0;
    if ((uint8_t)sub_140047dc0(v1, self->f0x30_32, &local_2c) == 0) {
        return;
    }
    v8 = local_2c;
    if (self->f0x34_8 == 1) {
        ((uint64_t (*)(FD_ANYARGS))sub_144e25fc0)(a3, v8,   &v9);
    } else {
        v9 = sub_144e26e60(a3, v8, 1);
    }
    sub_1405e6e20(*(uint64_u *)a2, (void *)self + 44, v9);
    return;
}
