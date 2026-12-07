#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1451c3730.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"

int8_t class_1466228f0::sub_1451c3730(struct s_14002cd70_0 *a2)
{
    uint16_t v1;
    uint64_t v2;

    v1 = (uint16_t)this->sub_1451c3780();
    if (v1 != 0) {
        v2 = this->f0x28_64 + ((uint32_t)v1 << 4);
        a2->f0x10_32 = (*(uint32_u *)(v2 + 8) << 16) | v1;
        *(ptr_u *)v2 = a2;
    }
    return v1 != 0;
}

int32_t class_1466228f0::sub_1451c3780()
{
    struct class_1466228f0 *self = this;
    uint64_t rax;
    uint16_t v1, v3, v8;
    uint32_t v2, v4, v7;
    int32_t v5;
    bool v6;

    v1 = atomic_add16((uint64_t)&self->f0x14_16, 1);
    v2 = (uint16_t)((uint32_t)((rax & 0xffffffffffff0000) | v1) + 1);
    if (self->f0x24_32 > v2) {
        v3 = *(uint16_u *)(self->f0x28_64 + ((uint64_t)(v2 - 1) << 4) + 10);
        v4 = self->f0x10_32;
        for (;;) {
            if ((int32_t)v4 >= v3) {
                return (uint32_t)v3;
            }
            v5 = atomic_cas32((uint64_t)&self->f0x10_32, v4, (uint32_t)v3);
            v6 = v4 == (uint32_t)v5;
            v7 = v6 ? (uint64_t)v4 : (uint64_t)(uint32_t)v5;
            if (v4 == v7) {
                return (uint32_t)v3;
            }
            v4 = v7;
        }
    }
    v8 = atomic_add16((uint64_t)&self->f0x14_16, 0xffff);
    return 0;
}
