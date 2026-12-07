#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb2d20.h"
#include "americas/src/sub_story/game/scene/scene_140004200.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_1401417b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5340.h"
#include "americas/src/sub_story/game/animation/animation_1407ce6d0.h"
#include "americas/src/sub_story/game/task/ai_1412ec560.h"
#include "americas/src/sub_story/game/network/network_1419d5110.h"
#include "americas/src/sub_story/game/network/network_141c8f8b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146546b40 *class_146546b40::ctor()
{
    struct class_146546b40 *self = this;
    uint64_t v1, v2, v5, v6, v7, v8, v9, v12, v13, v14, v21;
    void *v3, *v10, *v19;
    uint16_t v4, v11;
    uint128_t v15, v16;
    v256_t v17, v18;
    uint32_t v20;

    ((struct class_146186550 *)((struct class_146186550 *)self))->ctor(0x22fe2712, &g_1493f35e4, *(uint64_u *)&g_149975388, 1);
    self->vt = ((struct class_146546b40_vtbl *)((void *)&g_146546b40));
    self->f0x488_64 = 0xffffffffffffffff;
    memset(((char *)((void *)self)) + 1168, 0, 276);
    self->f0x5a8_16 = 0;
    self->f0x5aa_16 = 0;
    self->f0x5ac_16 = 0;
    self->f0x5ae_16 = 1024;
    v1 = sub_144d9c140(8, 0x2a000);
    v2 = 144;
    do {
        if (v1 != 0) {
            v3 = (void *)(v1 + v2);
            *(uint128_u *)v3 = 0;
            *(uint64_u *)(((char *)(v3)) + 16) = 0;
        }
        v2 = v2 + 168;
    } while (v2 != 0x2a090);
    v4 = self->f0x5a2_16;
    if (v4 != 0) {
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
    self->f0x598_64 = v1;
    self->f0x5a0_32 = 0x4000400;
    self->f0x5b0_64 = 0;
    self->f0x5b8_32 = 0;
    self->f0x5c0_16 = 0;
    self->f0x5c2_16 = 0;
    self->f0x5c4_16 = 0;
    self->f0x5c6_16 = 1024;
    v8 = sub_144d9c140(8, 0x2a000);
    v9 = 144;
    do {
        if (v8 != 0) {
            v10 = (void *)(v8 + v9);
            *(uint128_u *)v10 = 0;
            *(uint64_u *)(((char *)(v10)) + 16) = 0;
        }
        v9 = v9 + 168;
    } while (v9 != 0x2a090);
    v11 = self->f0x5ba_16;
    if (v11 != 0) {
        v12 = (uint64_t)v11 * 168;
        v13 = 0;
        for (;;) {
            v14 = *(uint64_u *)(v13 + 160);
            if (v14 != 0) {
                ((fn_t)v14)((v13 + 15) & 0xfffffffffffffff0);
            }
            v13 = v13 + 168;
            if (v12 == v13) break;
        }
    }
    self->f0x5b0_64 = v8;
    self->f0x5b8_32 = 0x4000400;
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 1480)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 1672)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 1864)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2056)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2248)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2440)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2632)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2824)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3016)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3208)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3400)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3592)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3784)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3976)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 4168)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 4360)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 4552)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 4744)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 4936)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 5128)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 5320)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 5512)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 5704)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 5896)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 6088)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 6280)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 6472)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 6664)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 6856)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 7048)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 7240)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 7432)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 7624)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 7816)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 8008)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 8200)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 8392)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 8584)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 8776)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 8968)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 9160)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 9352)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 9544)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 9736)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 9928)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x2788)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x2848)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x2908)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x29c8)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x2a88)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x2b48)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x2c08)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x2cc8)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x2d88)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x2e48)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x2f08)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x2fc8)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x3088)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x3148)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x3208)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x32c8)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x3388)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x3448)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x3508)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x35c8)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x3688)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 0x3748)));
    ((struct s_1412ec560_0 * (*)(FD_ANYARGS))sub_1412ec560)(((char *)((void *)self)) + 0x3808,   &v15,   &v16);
    v17 = concat256_128(v15, v16);
    v18 = v_eq32x8(v17, v17);
    *(v256_u *)(((char *)((void *)self)) + 0x38c8) = v18;
    *(v256_u *)(((char *)((void *)self)) + 0x38d4) = v18;
    self->f0x480_32 = 0;
    if (self->f0x43c_32 > 7) {
        v19 = (void *)self->f0x440_64;
    } else if (self->f0x438_32 > 7) {
        v19 = (void *)self->f0x440_64;
    } else {
        v19 = (void *)sub_144d9c140(8, 64);
        v20 = self->f0x43c_32;
        if (v20 != 0) {
            memcpy(v19, ((void *)(self->f0x440_64)), (uint64_t)v20 << 3);
        }
        v21 = self->f0x440_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        self->f0x440_64 = (uint64_t)v19;
        self->f0x438_32 = 8;
    }
    self->f0x43c_32 = 8;
    *(v256_u *)(((char *)(v19)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v19 = v256(0, 0, 0, 0);
    self->f0x4b0_64 = (uint64_t)&self->f0x598_64;
    self->f0x4c0_64 = (uint64_t)&g_1499759d8;
    self->f0x4c8_64 = (uint64_t)&g_1499759d8;
    self->f0x4d0_64 = (uint64_t)&g_1499759d8;
    self->f0x4d8_64 = (uint64_t)&self->f0x598_64;
    self->f0x4f8_64 = (uint64_t)&g_149975390;
    self->f0x508_64 = (uint64_t)&self->f0x598_64;
    self->f0x528_64 = (uint64_t)&self->f0x5b0_64;
    *(uint8_t *)&g_1493f35e0 = 1;
    return self;
}
