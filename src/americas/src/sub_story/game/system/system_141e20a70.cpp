#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e20a70.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_1401417b0.h"
#include "americas/src/sub_story/game/scene/scene_1404ab570.h"
#include "americas/src/sub_story/game/system/system_140512890.h"
#include "americas/src/sub_story/game/scene/scene_14053a3e0.h"
#include "americas/src/sub_story/game/system/system_140674b20.h"
#include "americas/src/sub_story/game/animation/animation_1407ce6d0.h"
#include "americas/src/sub_story/game/task/ai_1412ec560.h"
#include "americas/src/sub_story/game/network/network_141c8f8b0.h"
#include "americas/src/sub_story/game/audio/audio_141d0c9c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655cec0 *class_14655cec0::ctor()
{
    struct class_14655cec0 *self = this;
    uint64_t v1, v2, v5, v6, v7, v8, v9, v12, v13, v16, v20, v21;
    void *v3, *v10, *v18;
    uint16_t v4, v11;
    uint128_t v14, v15;
    v256_t v17;
    uint32_t v19;

    ((struct class_146186550 *)((struct class_146186550 *)self))->ctor(0xed2fcc94, &g_1498f14f0, *(uint64_u *)&g_149975388, 1);
    self->vt = ((struct class_14655cec0_vtbl *)((void *)&g_14655cec0));
    memset(((char *)((void *)self)) + 1152, 0, 540);
    self->f0x6a0_16 = 0;
    self->f0x6a2_16 = 0;
    self->f0x6a4_16 = 0;
    self->f0x6a6_16 = 512;
    v1 = sub_144d9c140(8, 0x15000);
    v2 = 144;
    do {
        if (v1 != 0) {
            v3 = (void *)(v1 + v2);
            *(uint128_u *)v3 = 0;
            *(uint64_u *)(((char *)(v3)) + 16) = 0;
        }
        v2 = v2 + 168;
    } while (v2 != 0x15090);
    v4 = self->f0x69a_16;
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
    self->f0x690_64 = v1;
    self->f0x698_32 = 0x2000200;
    memset(((char *)((void *)self)) + 1704, 0, 276);
    self->f0x7c0_16 = 0;
    self->f0x7c2_16 = 0;
    self->f0x7c4_16 = 0;
    self->f0x7c6_16 = 256;
    v8 = sub_144d9c140(8, 0xa800);
    v9 = 144;
    do {
        if (v8 != 0) {
            v10 = (void *)(v8 + v9);
            *(uint128_u *)v10 = 0;
            *(uint64_u *)(((char *)(v10)) + 16) = 0;
        }
        v9 = v9 + 168;
    } while (v9 != 0xa890);
    v11 = self->f0x7ba_16;
    if (v11 != 0) {
        v12 = (uint64_t)v11 * 168;
        v13 = 0;
        v14 = 0;
        v15 = 0;
        for (;;) {
            v16 = *(uint64_u *)(v13 + 160);
            if (v16 != 0) {
                v14 = ((fn_t)v16)((v13 + 15) & 0xfffffffffffffff0,   &v15);
            }
            v13 = v13 + 168;
            if (v12 == v13) break;
        }
    } else {
        v14 = 0;
        v15 = 0;
    }
    v17 = concat256_128(v15, v14);
    self->f0x7b0_64 = v8;
    self->f0x7b8_32 = 0x1000100;
    self->f0x7c8_32 = 0;
    self->f0x7cc_8 = 0;
    self->f0x7d0_64 = 0xffffffffffffffff;
    self->f0x7fc_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)self)) + 2012) = v_eq32x8(v17, v17);
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2128)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2320)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2512)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2704)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2896)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3088)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3280)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3472)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3664)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3856)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 4048)));
    self->f0xd5_8 = 1;
    sub_141d0c9c0(((struct class_146186550 *)(self)), 0, 1, 0xaa3baf6f);
    sub_141d0c9c0(((struct class_146186550 *)(self)), 1, 1, 0xd75f651a);
    sub_141d0c9c0(((struct class_146186550 *)(self)), 2, 1, 0x77ba8d2c);
    sub_141d0c9c0(((struct class_146186550 *)(self)), 3, 1, 0x188430d4);
    sub_141d0c9c0(((struct class_146186550 *)(self)), 4, 1, 0x3cd9322b);
    self->f0x474_32 = 50;
    if (self->f0x43c_32 > 30) {
        v18 = (void *)self->f0x440_64;
    } else if (self->f0x438_32 > 30) {
        v18 = (void *)self->f0x440_64;
    } else {
        v18 = (void *)sub_144d9c140(8, 248);
        v19 = self->f0x43c_32;
        if (v19 != 0) {
            memcpy(v18, ((void *)(self->f0x440_64)), (uint64_t)v19 << 3);
        }
        v20 = self->f0x440_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        self->f0x440_64 = (uint64_t)v18;
        self->f0x438_32 = 31;
    }
    self->f0x43c_32 = 31;
    *(v256_u *)(((char *)(v18)) + 216) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v18)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v18)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v18)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v18)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v18)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v18)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v18 = v256(0, 0, 0, 0);
    self->f0x4a0_64 = (uint64_t)&self->f0x690_64;
    self->f0x4c8_64 = (uint64_t)&self->f0x690_64;
    self->f0x510_64 = (uint64_t)&g_1476d5208;
    v21 = *(uint64_u *)&g_1498f6088;
    self->f0x498_64 = v21;
    self->f0x4f8_64 = (uint64_t)&self->f0x690_64;
    self->f0x4b0_64 = (uint64_t)&self->f0x690_64;
    self->f0x4b8_64 = (uint64_t)&self->f0x690_64;
    self->f0x4c0_64 = (uint64_t)&self->f0x690_64;
    self->f0x5a8_64 = (uint64_t)&self->f0x690_64;
    self->f0x618_64 = (uint64_t)&g_1476d5208;
    self->f0x5a0_64 = v21;
    self->f0x5b8_64 = (uint64_t)&g_1499759d8;
    self->f0x5c0_64 = (uint64_t)&g_1499759d8;
    self->f0x5c8_64 = (uint64_t)&g_1499759d8;
    self->f0x600_64 = (uint64_t)&self->f0x690_64;
    self->f0x6c8_64 = (uint64_t)&self->f0x7b0_64;
    self->f0x6f0_64 = (uint64_t)&self->f0x7b0_64;
    self->f0x738_64 = (uint64_t)&g_1476d5208;
    self->f0x6c0_64 = v21;
    self->f0x720_64 = (uint64_t)&self->f0x7b0_64;
    self->f0x6d8_64 = (uint64_t)&self->f0x7b0_64;
    self->f0x6e0_64 = (uint64_t)&self->f0x7b0_64;
    self->f0x6e8_64 = (uint64_t)&self->f0x7b0_64;
    *(uint8_t *)&g_1498f14f4 = 1;
    *(uint8_t *)&g_1498f14f8 = 1;
    *(uint8_t *)&g_1498f14fc = 1;
    self->sub_140674b80();
    return self;
}
