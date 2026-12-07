#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140a001b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"

uint64_t class_146393660::vf4(struct s_140001140_32 *a2)
{
    struct class_146393660 *self = this;
    void *v1;
    uint32_t local_4;

    v1 = (void *)a2->f0x8_64;
    if (v1 != NULL) {
        local_4 = 0;
        self = (struct class_146393660 *)sub_140a001f0(v1, self->f0x8_32, &local_4);
        if ((uint8_t)(uint64_t)self != 0) {
            return (uint64_t)self;
        }
    }
    return (uint64_t)self;
}

int8_t sub_140a001f0(void *a1, uint32_t a2, void *a3)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_140a00230)(((char *)(a1)) + 136, a2,   &v1);
    if (f32_lessgreater(as_f32((uint32_t)v1), -1.0f) || f32_unordered(as_f32((uint32_t)v1), -1.0f)) {
        *(uint32_u *)a3 = v1;
    }
    return as_f32((uint32_t)v1) != -1.0f;
}

void sub_140a00230(struct s_140a47eb0_0 *a1, uint32_t a2)
{
    if (a2 <= 3) {
        sub_140a47eb0(a1);
    }
    return;
}
