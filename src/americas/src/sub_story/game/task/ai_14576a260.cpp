#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14576a260.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/streaming/streaming_1423018f0.h"

int32_t class_146625920::vf1(struct s_14006a130_0 *a2)
{
    struct class_146625920 *self = this;
    void *v1, *v6;
    int32_t v2, v3, v7;
    uint64_t v4, v5;

    if ((void *)&self->f0x8_64 == a2) {
        v1 = ((char *)((void *)self)) + 216;
        v2 = *(uint32_u *)v1;
    } else {
        v3 = a2->f0xd0_32;
        self->f0xd8_32 = v3;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v2 = 0;
        } else {
            v4 = (int64_t)v3 << 2;
            v5 = 0;
            do {
                *(uint32_u *)(((char *)((void *)self)) + v5 + 24) = *(uint32_u *)(((char *)((void *)a2)) + v5 + 16);
                v5 = v5 + 4;
            } while (v4 != v5);
            v6 = ((char *)((void *)self)) + 216;
            v2 = *(uint32_u *)v6;
        }
    }
    self->f0xd8_32 = v2 + 1;
    *(uint32_u *)(((char *)((void *)self)) + ((int64_t)v2 << 2) + 24) = 0x5d7f6b63;
    v7 = self->f0xd8_32;
    self->f0x8_64 = (uint64_t)self + 24;
    self->f0x10_64 = v7;
    return v7;
}
