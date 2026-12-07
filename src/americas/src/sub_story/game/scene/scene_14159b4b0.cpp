#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14159b4b0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"

int8_t class_146316cb0::vf11()
{
    struct class_146316cb0 *self = this;
    int32_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v7;
    uint8_t v5, v8;
    uint32_t v9, v13;
    bool v10, v11, v12;
    uint8_t local_f8[16];
    uint8_t local_e8[196];

    VCALL(&self->f0xf0_64, 3)(((char *)((void *)self)) + 240, local_f8);
    if ((void *)local_f8 != &self->f0x18_64) {
        v1 = *(uint32_u *)&local_e8[192];
        v2 = ((char *)((void *)self)) + 40;
        self->f0xe8_32 = v1;
        if (v1 == 0) {
            v3 = 0;
        } else {
            memcpy(v2, local_e8, (int64_t)v1 << 2);
            v3 = (int32_t)self->f0xe8_32;
        }
        self->f0x18_64 = (uint64_t)v2;
        self->f0x20_64 = v3;
    }
    self->f0x10_32 = self->f0xf8_32;
    self->f0xf8_32 = 1;
    VCALL(&self->f0xf0_64, 4)(((char *)((void *)self)) + 240);
    v4 = self->f0x20_64;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = (void *)self->f0x18_64;
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(uint32_u *)(((char *)(v6)) + (v7 << 2));
            v10 = v9 == 0x93bfa76d;
            v11 = v9 == 0xb51a6a1a;
            v12 = v9 == 0x6d2aefa5;
            v13 = v12 ? 1 : (v11 ? 1 : (v10 ? 1 : (uint32_t)v8));
            if (v11 || v10 || v12) break;
            v7 = v7 + 1;
            v8 = v13;
        } while (v4 != v7);
        v5 = (uint8_t)v13 & 1;
    }
    self->f0x108_8 = v5;
    return 1;
}
