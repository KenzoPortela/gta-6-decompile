#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e2000.h"
#include "americas/src/sub_story/game/physics/physics_140067880.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/stats/stats_14013d190.h"
#include "americas/src/sub_story/game/stats/stats_1404e20c0.h"
#include "americas/src/sub_story/game/stats/stats_1404e21a0.h"
#include "americas/src/sub_story/game/network/network_1452d75d0.h"

int32_t class_146376da0::vf12(struct s_1404e2000_1 *a2, struct class_146661740 *a3)
{
    uint64_t rdi;
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3)   == 2), 0)) {
        if ((a3->f0x50_8 & 4) == 0) {
            if ((uint8_t)sub_1404e21a0(((struct s_140302130_0 *)(a3->f0x108_64)), ((struct s_1400854e0_0 *)(a3->f0x110_64))) == 0) {
                return 0;
            }
        }
    }
    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a2->f0x18_8 != 0), 0)) {
        return v1;
    }
    v2 = (void *)a2->f0x10_64;
    if (v2 == NULL) {
        return v1;
    }
    v3 = ((uint64_t)(this->sub_1452d75d0(((struct s_1400682f0_33 *)(((char *)(v2)) + 32)), a3)));
    if (v3 == 0) {
        return v1;
    }
    v4 = (void *)(v3 + 24);
    sub_1404e20a0(((struct s_14006eb50_1 *)(v4)), class_1463720d0__vf10(((uint64_t)((struct class_1463720d0 *)__noarg)), 0, a3));
    return v1;
}

void sub_1404e20a0(struct s_1404e20a0_0 *a1, float a2)
{
    int16_t v1, v3;
    int32_t v2;

    v1 = a1->f0x0_16;
    v2 = f32_to_i32_trunc(a2);
    a1->f0x0_16 = v1 >= (int16_t)v2 ? (uint32_t)v2 : (uint32_t)(uint16_t)v1;
    v3 = a1->f0x2_16;
    a1->f0x2_16 = v3 > (int16_t)v2 ? (uint32_t)(uint16_t)v3 : (uint32_t)v2;
    return;
}
