#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140550a00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452febe0.h"

void class_1466228f0::sub_140550a00(uint16_t a2)
{
    struct class_1466228f0 *self = this;
    uint32_t v1, v3, v7, v8, v10;
    uint64_t v2, v5, v9;
    bool v4;
    void *v6, *v11;

    v1 = self->f0x30_32;
    v2 = self->f0x34_32;
    for (;;) {
        if ((uint32_t)v2 == v1) break;
        v3 = atomic_cas32((uint64_t)&self->f0x34_32, (uint32_t)v2, (uint32_t)(v2 + 1));
        v4 = (uint32_t)v2 == v3;
        v5 = v4 ? v2 : (uint64_t)v3;
        if ((uint32_t)v2 == v3) {
            *(uint16_u *)(self->f0x38_64 + ((uint64_t)(uint32_t)v5 << 1)) = a2;
            if ((uint32_t)v5 == self->f0x30_32) break;
            return;
        }
        v2 = v5;
    }
    v6 = ((char *)((void *)self)) + 80;
    sub_140004b40(((struct s_140004b40_0 *)(v6)));
    v7 = self->f0x40_32;
    v8 = self->f0x44_32;
    if (((v7 > 0xfffffbff) | (v8 != v7)) != 0) {
        v9 = v8;
        v10 = v7;
    } else {
        sub_1452febe0(((struct s_140054850_0 *)(((char *)((void *)self)) + 64)), v8 + 1024);
        v9 = self->f0x44_32;
        v10 = self->f0x40_32;
    }
    if ((uint32_t)v9 == v10) {
        sub_1452febe0(((struct s_140054850_0 *)(((char *)((void *)self)) + 64)), (v10 > 1 ? v10 >> 1 : 1) + v10);
        v9 = self->f0x44_32;
    }
    v11 = (void *)self->f0x48_64;
    self->f0x44_32 = v9 + 1;
    *(uint16_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v9 << 1)) = a2;
    sub_144d9dab0(((struct s_140004b40_0 *)(v6))); return;
}
