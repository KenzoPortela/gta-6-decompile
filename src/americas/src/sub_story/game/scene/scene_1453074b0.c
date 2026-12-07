#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1453074b0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/animation/animation_145218c40.h"

uint128_t sub_1453074b0(struct s_1453074b0_0 *a1)
{
    struct s_1453074b0_32 *v1;
    float v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_1453074b0_32 *)a1->f0x8_64;
    if (v1->f0x2c_32 != 2) {
        v2 = v1->f0x8_f32;
        return (uint128_t)as_u32((a1->f0x44_f32 - as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2)))) * *(float_u *)&g_14abbef54);
    }
    v3 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!((*(uint8_t *)(v3 + 54) & 6) == 0 && (*(uint8_t *)(v3 + 49) & 0x41) == 0), 1)) {
        v4 = *(uint64_u *)(v1->f0x0_64 + 48);
        if (v4 == (uint64_t)class_146544f20__vf6) {
            return ((uint128_t (*)(FD_ANYARGS))class_146544f20__vf6)((struct class_146544f20 *)v1, 32);
        }
        return ((fn_t)v4)(v1, class_146544f20__vf6);
    }
    v2 = v1->f0x8_f32;
    return (uint128_t)as_u32((a1->f0x44_f32 - as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2)))) * *(float_u *)&g_14abbef54);
}

void class_146544f20__vf6(struct class_146544f20 *self)
{
    sub_145219530(self->f0x40_64, self->f0x30_32); return;
}
