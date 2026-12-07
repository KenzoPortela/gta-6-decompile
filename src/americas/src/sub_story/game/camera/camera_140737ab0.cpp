#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140737ab0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/scene/scene_140737800.h"
#include "americas/src/sub_story/game/camera/camera_144166ac0.h"
#include "americas/src/sub_story/game/audio/audio_14420f200.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/scene/scene_1453af8b0.h"
#include "americas/src/sub_story/game/scene/scene_1453afbe0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7ecd0.h"

uint64_t class_1465ae1d0__vf14(struct class_1465ae1d0 *self)
{
    uint128_t xmm0;
    uint8_t v1;
    uint32_t v2, v3;
    struct s_14420f200_0 *v4;
    struct s_1453af8b0_1 *v5;
    uint128_t v6;
    uint8_t local_28;
    uint8_t local_20;

    v1 = self->f0x3f9_8;
    if ((v1 & 0x10) == 0) {
        return class_1465adee0__vf14((struct class_1465adee0 *)self);
    }
    v2 = self->f0x3e8_32;
    if (v2 == self->f0x258_32) {
        return class_1465adee0__vf14((struct class_1465adee0 *)self);
    }
    self->f0x258_32 = v2;
    if (v2 == 3) {
        if (self->f0x230_64 != 0) {
            ((struct class_1465adee0 *)((struct class_1465adee0 *)self))->vf4(self->f0x3e0_32, 0);
            self->f0x3f9_8 = self->f0x3f9_8 & 0xaf;
            return class_1465adee0__vf14((struct class_1465adee0 *)self);
        }
    }
    if ((v2 & 0xfffffffd) != 0) {
        v3 = self->f0x3e4_32;
        if ((v1 & 0x20) == 0) {
            ((struct class_1465ae1d0 *)(self))->vf5(v3, 1);
            self->f0x3f9_8 = self->f0x3f9_8 & 0xaf;
            return class_1465adee0__vf14((struct class_1465adee0 *)self);
        }
        v4 = (struct s_14420f200_0 *)sub_145073c10();
        if (v3 == 0) {
            local_20 = 1;
            local_28 = 0;
            v5 = ((struct class_1465ad8c0 *)(((char *)((void *)self)) + 32));
            v6 = 0;
        } else {
            local_20 = 1;
            local_28 = 1;
            v5 = ((struct class_1465ad8c0 *)(((char *)((void *)self)) + 32));
            v6 = insert128(xmm0, as_u32((float)(int64_t)(uint64_t)v3 * 0.001f), 0, 32);
        }
        sub_14420f200(v4, v5, v6, 0xffffffff, local_28, local_20);
        self->f0x3f9_8 = self->f0x3f9_8 & 0xaf;
        return class_1465adee0__vf14((struct class_1465adee0 *)self);
    }
    if ((self->f0x3f6_8 & 1) == 0) {
        self->f0x3f9_8 = self->f0x3f9_8 & 0xaf;
    }
    return class_1465adee0__vf14((struct class_1465adee0 *)self);
}
