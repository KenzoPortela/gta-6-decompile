#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c7cc20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f7c0.h"
#include "americas/src/sub_story/game/camera/camera_140b37f20.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/streaming/streaming_142017e60.h"
#include "americas/src/sub_story/game/renderer/renderer_143c47280.h"
#include "americas/src/sub_story/game/physics/physics_14488fc30.h"
#include "americas/src/sub_story/game/physics/physics_144c7caa0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

void class_146702940::vf40(struct s_140b37f20_1 *a2, uint32_t a3)
{
    bool v1, v4;
    uint128_t v2;
    float v3;

    if (a3 != 1) {
        return;
    }
    v1 = a2->f0x474_f32 * a2->f0x470_f32 >= 0.0f;
    this->f0xa0_8 = v1;
    if (!v1) {
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v2);
        v3 = as_f32((uint32_t)sub_145100b40(((struct class_146707380 *)(this))));
        v4 = f32_unordered(as_f32((uint32_t)v2), v3);
        if (f32_lessgreater(as_f32((uint32_t)v2), v3) || v4) {
            return;
        }
    }
    sub_144c7cd40(this, a2); return;
}

uint128_t class_146702940::vf42(struct s_140b37f20_1 *a2, uint32_t a3)
{
    uint128_t xmm0;
    float v1;

    if (a3 != 0) {
        return xmm0;
    }
    if (this->f0xa0_8 != 1) {
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144c7cd40)(this, a2)));
    }
    v1 = a2->f0x474_f32 * a2->f0x470_f32;
    if (0.0f > v1) {
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144c7cd40)(this, a2)));
    }
    xmm0 = (uint128_t)as_u32(v1);
    return xmm0;
}

uint64_t sub_144c7cce0(struct s_144c7cce0_0 *a1)
{
    uint64_t v1;
    uint128_t v2;
    float v3;

    v1 = sub_14544ed30(2, 8);
    a1->f0x80_32 = a1->f0x80_32 | (uint32_t)v1;
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1, 8,   &v2);
    v3 = as_f32((uint32_t)sub_145100b40(a1));
    if (f32_lessgreater(as_f32((uint32_t)v2), v3) || f32_unordered(as_f32((uint32_t)v2), v3)) {
        a1->f0x80_8 = a1->f0x80_8 | 0x20;
    }
    return sub_140c92be0(a1, 1);
}

void sub_144c7cd40(struct class_146702940 *a1, struct s_144c7cd40_1 *a2)
{
    uint8_t v1;
    bool v2;
    void *v3;
    struct s_144c7cd40_33 *v4;
    struct s_143c472e0_0 *v5;
    uint64_t local_28;

    v1 = *(uint8_t *)(a1->f0x8_64 + 56);
    v2 = !(0.0f > a2->f0x474_f32 * a2->f0x470_f32);
    v3 = ((char *)((void *)a1)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v3)), 30) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v3)), &local_28);
    v4 = (struct s_144c7cd40_33 *)local_28;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_143c472e0_0 *)sub_14488fc30(v4->f0x108_64);
    if (v1 != (uint8_t)v2) {
        if (v5 != NULL) {
            sub_143c472e0(v5); return;
        }
    } else if (v5 != NULL) {
        sub_143c47310(v5); return;
    }
    return;
}
