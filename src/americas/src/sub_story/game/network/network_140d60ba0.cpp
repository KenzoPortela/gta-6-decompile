#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d60ba0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_1461d87f0::vf2(struct s_14003eee0_32 *a2)
{
    struct class_1461d87f0 *self = this;
    void *v1, *v3, *v7;
    uint32_t v2;
    uint64_t v4, v5, v6;

    v1 = ((char *)((void *)a2)) + 16;
    if ((void *)v1 == &self->f0x20_32) {
        return (uint64_t)v1;
    }
    self->f0x24_32 = 0;
    v2 = a2->f0x14_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = (void *)a2->f0x18_64;
    v4 = (uint64_t)v2 << 3;
    if (self->f0x20_32 < v2) {
        v5 = self->f0x28_64;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            sub_144d9c130(v5);
        }
        self->f0x28_64 = 0;
        self->f0x20_32 = 0;
        v6 = sub_144d9c140(4, v4);
        self->f0x28_64 = v6;
        if (v6 == 0) {
            __trap("bp");
        }
        self->f0x20_32 = v2;
    }
    v7 = (void *)self->f0x28_64;
    if (__builtin_expect(!!(v2 != 1), 0)) {
        v1 = (void *)memcpy(v7, v3, v4);
    } else {
        v1 = *(ptr_u *)v3;
        *(ptr_u *)v7 = v1;
    }
    self->f0x24_32 = v2;
    return (uint64_t)v1;
}
