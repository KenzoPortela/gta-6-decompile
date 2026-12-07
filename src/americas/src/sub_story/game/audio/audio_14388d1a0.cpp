#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14388d1a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/peds/peds_1418056d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418060e0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

struct class_1465c10d0 *class_1465c10d0::ctor(struct s_14388d1a0_1 *a2)
{
    struct class_1465c10d0 *self = this;
    uint32_t v1, v4, v7;
    uint64_t v2, v3, v5, v6;
    struct s_1450caf90_0 *v8;
    struct s_1450caf90_0 *v9;
    struct s_1450caf90_0 *v10;

    ((struct class_1465c1168 *)((struct class_1465c1168 *)self))->ctor();
    self->vt = ((struct class_1465c10d0_vtbl *)((void *)&g_1465c10d0));
    *(uint128_t *)(((char *)((void *)self)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    self->f0x40_64 = 4;
    v1 = a2->f0x44_32;
    if (v1 != 0) {
        if (v1 >= 5) {
            self->f0x40_32 = v1;
        }
        v2 = (uint64_t)v1 << 2;
        v3 = 0;
        do {
            *(uint32_u *)(((char *)((void *)self)) + v3 + 72) = *(uint32_u *)(((char *)((void *)a2)) + v3 + 72);
            v3 = v3 + 4;
        } while (v2 != v3);
        self->f0x44_32 = v1;
    }
    self->f0x58_64 = 4;
    v4 = a2->f0x5c_32;
    if (v4 != 0) {
        if (v4 >= 5) {
            self->f0x58_32 = v4;
        }
        v5 = (uint64_t)v4 << 1;
        v6 = 0;
        do {
            *(uint16_u *)(((char *)((void *)self)) + v6 + 96) = *(uint16_u *)(((char *)((void *)a2)) + v6 + 96);
            v6 = v6 + 2;
        } while (v5 != v6);
        self->f0x5c_32 = v4;
    }
    *(uint128_u *)(((char *)((void *)self)) + 104) = 0;
    self->f0x78_32 = a2->f0x78_32;
    self->f0x7c_32 = a2->f0x7c_32;
    *(uint128_t *)(((char *)((void *)self)) + 128) = 0;
    self->f0x90_32 = a2->f0x90_32;
    ((struct class_1465c1168 *)((struct class_1465c1168 *)&self->f0xa0_64))->ctor();
    self->f0xa0_64 = (uint64_t)&g_1465c10d8;
    v7 = a2->f0xe0_32;
    *(uint128_t *)(((char *)((void *)self)) + 208) = 0;
    self->f0xe0_32 = v7;
    v8 = (struct s_1450caf90_0 *)a2->f0xe8_64;
    self->f0xe8_64 = (uint64_t)v8;
    if (v8 != NULL) {
        sub_1450caf90(v8, ((char *)((void *)self)) + 232);
    }
    self->f0xf8_32 = a2->f0xf8_32;
    self->f0xf0_64 = a2->f0xf0_64;
    v9 = (struct s_1450caf90_0 *)a2->f0x100_64;
    self->f0x100_64 = (uint64_t)v9;
    if (v9 != NULL) {
        sub_1450caf90(v9, ((char *)((void *)self)) + 256);
    }
    *(uint128_u *)(((char *)((void *)self)) + 264) = *(uint128_u *)(((char *)((void *)a2)) + 264);
    v10 = (struct s_1450caf90_0 *)a2->f0x118_64;
    self->f0x118_64 = (uint64_t)v10;
    if (v10 != NULL) {
        sub_1450caf90(v10, ((char *)((void *)self)) + 280);
    }
    *(uint128_t *)(((char *)((void *)self)) + 288) = *(uint128_t *)(((char *)((void *)a2)) + 288);
    memcpy(((char *)((void *)self)) + 304, ((char *)((void *)a2)) + 304, 352);
    return self;
}
