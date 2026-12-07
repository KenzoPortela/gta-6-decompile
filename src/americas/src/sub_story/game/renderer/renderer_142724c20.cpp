#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142724c20.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_1401417b0.h"
#include "americas/src/sub_story/game/audio/audio_1403e1490.h"
#include "americas/src/sub_story/game/task/ai_1412ec560.h"
#include "americas/src/sub_story/game/network/network_141c8f8b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebaf70.h"

struct class_1462e3f50 *class_1462e3f50::ctor()
{
    struct class_1462e3f50 *self = this;
    uint64_t v1, v2, v5, v6, v7, v10;
    void *v3, *v8;
    uint16_t v4;
    uint32_t v9;

    ((struct class_146186550 *)((struct class_146186550 *)self))->ctor(0xe0122065, &g_1477bc240, *(uint64_u *)&g_149975388, 1);
    self->vt = ((struct class_1462e3f50_vtbl *)((void *)&g_1462e3f50));
    memset(((char *)((void *)self)) + 1152, 0, 276);
    self->f0x598_16 = 0;
    self->f0x59a_16 = 0;
    self->f0x59c_16 = 0;
    self->f0x59e_16 = 256;
    v1 = sub_144d9c140(8, 0xa800);
    v2 = 144;
    do {
        if (v1 != 0) {
            v3 = (void *)(v1 + v2);
            *(uint128_u *)v3 = 0;
            *(uint64_u *)(((char *)(v3)) + 16) = 0;
        }
        v2 = v2 + 168;
    } while (v2 != 0xa890);
    v4 = self->f0x592_16;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (uint64_t)v4 * 168;
        v6 = 0;
        for (;;) {
            v7 = *(uint64_u *)(v6 + 160);
            if (v7 != 0) {
                ((fn_t)v7)((v6 + 15) & 0xfffffffffffffff0);
            }
            v6 = v6 + 168;
            if (v5 == v6) break;
        }
    }
    self->f0x588_64 = v1;
    self->f0x590_32 = 0x1000100;
    self->f0x5a1_8 = 0;
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 1448)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 1640)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 1832)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2024)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2216)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2408)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2600)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2792)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2984)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3176)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3368)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3560)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3752)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3944)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 4136)));
    self->f0x1108_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 4328) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 4368) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 4376) = 0xffffffffffffffff;
    self->f0x1120_32 = 2;
    *(uint64_u *)(((char *)((void *)self)) + 4388) = 0xe012206500000000;
    *(uint64_u *)(((char *)((void *)self)) + 4396) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 4404) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 4412) = 0xffffffffffffffff;
    if (self->f0x43c_32 > 11) {
        v8 = (void *)self->f0x440_64;
    } else if (self->f0x438_32 > 11) {
        v8 = (void *)self->f0x440_64;
    } else {
        v8 = (void *)sub_144d9c140(8, 96);
        v9 = self->f0x43c_32;
        if (v9 != 0) {
            memcpy(v8, ((void *)(self->f0x440_64)), (uint64_t)v9 << 3);
        }
        v10 = self->f0x440_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        self->f0x440_64 = (uint64_t)v8;
        self->f0x438_32 = 12;
    }
    self->f0x43c_32 = 12;
    *(v256_u *)(((char *)(v8)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v8)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v8 = v256(0, 0, 0, 0);
    self->f0x4a0_64 = (uint64_t)&self->f0x588_64;
    self->f0x4f8_64 = (uint64_t)&self->f0x588_64;
    self->f0x121_8 = self->f0x121_8 | 0x40;
    self->sub_142724ee0();
    return self;
}

void class_1462e3f50::sub_142724ee0()
{
    struct class_146194cc0 *v1;

    if (__builtin_expect(!!(this->f0x10f0_64 == 0), 0)) {
        this->f0x10f0_64 = 0;
        sub_145ebaf70(this, ((char *)((void *)this)) + 4336);
        this->f0x10e8_64 = (uint64_t)this;
        v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        v1->vt->vf27(v1, ((char *)((void *)this)) + 4328); return;
    }
    return;
}
