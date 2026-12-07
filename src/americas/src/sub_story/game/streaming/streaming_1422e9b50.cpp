#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e9b50.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/control/control_14100c980.h"
#include "americas/src/sub_story/game/network/network_141816950.h"

struct class_1461ab020 *class_1461ab020::ctor(uint64_t a2, struct s_1403873b0_32 *a3)
{
    struct class_1461ab020 *self = this;
    void *v1, *v4;
    uint64_t v2, v3, v5;
    uint32_t v6;
    int32_t v7;

    self->vt = ((struct class_1461ab020_vtbl *)((void *)&g_1461ab020));
    self->f0x8_64 = a2;
    *(v256_u *)(((char *)((void *)self)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x10_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 196) = v256(0, 0, 0, 0);
    if ((void *)&self->f0x10_64 == a3) {
        return self;
    }
    v1 = ((char *)((void *)self)) + 32;
    self->f0x10_64 = (uint64_t)v1;
    v2 = a3->f0x8_64;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)a3->f0x0_64;
        v5 = 0;
        do {
            v6 = *(uint32_u *)(((char *)(v4)) + (v5 << 2));
            if (v6 != 0) {
                v7 = self->f0xe0_32;
                self->f0xe0_32 = v7 + 1;
                *(uint32_u *)(((char *)((void *)self)) + ((int64_t)v7 << 2) + 32) = v6;
                v4 = (void *)a3->f0x0_64;
            }
            v5 = v5 + 1;
        } while (v2 != v5);
        v3 = (int32_t)self->f0xe0_32;
    }
    self->f0x10_64 = (uint64_t)v1;
    self->f0x18_64 = v3;
    return self;
}
