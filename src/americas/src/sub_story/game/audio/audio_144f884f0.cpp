#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f884f0.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/task/ai_1402b7e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140610570.h"
#include "americas/src/sub_story/game/scene/scene_144efc720.h"

uint64_t sub_144f884f0(struct s_144f884f0_0 *a1)
{
    uint32_t v1;
    struct class_1462fd480 *v2;
    uint64_t v3, v4, v5, v6, v7, v8;

    v1 = a1->f0x4_32;
    v2 = (struct class_1462fd480 *)sub_144efc9f0(((void *)(*(uint64_u *)&g_1498d4b30)), v1);
    v3 = (uint64_t)v2->vt->vf94;
    if (__builtin_expect(!!(v3 != (uint64_t)class_1462fd480__vf94), 0)) {
        v4 = ((fn_t)v3)(v2);
    } else {
        v4 = class_1462fd480__vf94(v2);
    }
    if (__builtin_expect(!!((uint8_t)v4 != 0 && (a1->f0xa_8 & 0x20) == 0), 0)) {
        v5 = 0;
    } else {
        v6 = (uint64_t)v2->vt->vf96;
        if (__builtin_expect(!!(v6 != (uint64_t)class_1462fd480__vf96), 0)) {
            v7 = ((fn_t)v6)(v2, v1);
        } else {
            v7 = class_1462fd480__vf96(v2, v1);
        }
        if ((uint8_t)v7 == 0) {
            v8 = (uint64_t)v2->vt->vf98;
            if (v8 != (uint64_t)class_1462fd480__vf98) {
                return ((fn_t)v8)(v2, v1);
            }
            return class_1462fd480__vf98(v2, v1);
        }
        v5 = (v7 & 0xffffffffffffff00) | 1;
    }
    return v5;
}

int8_t class_1462fd480__vf94(struct class_1462fd480 *self)
{
    uint64_t rdx;
    bool v1;

    v1 = (uint32_t)((struct class_1462fd480 *)(self))->vf95(rdx)   != 0;
    return v1;
}

uint64_t class_1462fd480__vf96(struct class_1462fd480 *self, uint32_t a2)
{
    return self->vt->vf126(self, 0x286030a358a789fb, a2);
}

uint64_t class_1462fd480__vf98(struct class_1462fd480 *self, uint32_t a2)
{
    return self->vt->vf126(self, 0xa096526ac706b66b, a2);
}
