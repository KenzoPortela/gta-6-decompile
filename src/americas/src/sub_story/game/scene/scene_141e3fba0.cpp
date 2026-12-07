#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141e3fba0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_1401417b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b5a80.h"
#include "americas/src/sub_story/game/task/ai_1412ec560.h"
#include "americas/src/sub_story/game/network/network_141c8f8b0.h"
#include "americas/src/sub_story/game/network/network_142097630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146546bd0 *class_146546bd0::ctor()
{
    struct class_146546bd0 *self = this;
    uint128_t v1, v2;
    v256_t v3, v4;
    uint64_t v5, v6, v9, v10, v11, v14, v15, v16, v19;
    void *v7, *v17;
    uint16_t v8, v13;
    struct s_141e3fba0_32 *v12;
    uint32_t v18;

    ((struct class_146186550 *)((struct class_146186550 *)self))->ctor(0xde0f899d, &g_1493f3620, *(uint64_u *)&g_149975388, 1, (uint64_t)(&v1), (uint64_t)(&v2));
    v3 = concat256_128(v1, v2);
    v4 = v_eq32x8(v3, v3);
    self->vt = ((struct class_146546bd0_vtbl *)((void *)&g_146546bd0));
    *(v256_u *)(((char *)((void *)self)) + 2048) = v4;
    *(uint128_u *)(((char *)((void *)self)) + 2084) = v_eq32x4(trunc128_256(v4), trunc128_256(v4));
    memset(((char *)((void *)self)) + 2104, 0, 276);
    self->f0x950_16 = 0;
    self->f0x952_16 = 0;
    self->f0x954_16 = 0;
    self->f0x956_16 = 1024;
    v5 = sub_144d9c140(8, 0x2a000);
    v6 = 144;
    do {
        if (v5 != 0) {
            v7 = (void *)(v5 + v6);
            *(uint128_u *)v7 = 0;
            *(uint64_u *)(((char *)(v7)) + 16) = 0;
        }
        v6 = v6 + 168;
    } while (v6 != 0x2a090);
    v8 = self->f0x94a_16;
    if (v8 != 0) {
        v9 = (uint64_t)v8 * 168;
        v10 = 0;
        for (;;) {
            v11 = *(uint64_u *)(v10 + 160);
            if (v11 != 0) {
                ((fn_t)v11)((v10 + 15) & 0xfffffffffffffff0);
            }
            v10 = v10 + 168;
            if (v9 == v10) break;
        }
    }
    self->f0x940_64 = v5;
    self->f0x948_32 = 0x4000400;
    self->f0x958_64 = 0;
    self->f0x960_32 = 0;
    self->f0x968_16 = 0;
    self->f0x96a_16 = 0;
    self->f0x96c_16 = 0;
    self->f0x96e_16 = 8;
    v12 = (struct s_141e3fba0_32 *)sub_144d9c140(8, 1344);
    if (v12 != NULL) {
        *(uint128_u *)(((char *)((void *)v12)) + 144) = 0;
        v12->f0xa0_64 = 0;
        *(uint128_u *)(((char *)((void *)v12)) + 312) = 0;
        v12->f0x148_64 = 0;
        *(uint128_u *)(((char *)((void *)v12)) + 480) = 0;
        v12->f0x1f0_64 = 0;
        *(uint128_u *)(((char *)((void *)v12)) + 648) = 0;
        v12->f0x298_64 = 0;
        *(uint128_u *)(((char *)((void *)v12)) + 816) = 0;
        v12->f0x340_64 = 0;
        *(uint128_u *)(((char *)((void *)v12)) + 984) = 0;
        v12->f0x3e8_64 = 0;
        *(uint128_u *)(((char *)((void *)v12)) + 1152) = 0;
        v12->f0x490_64 = 0;
        *(uint128_u *)(((char *)((void *)v12)) + 1320) = 0;
        v12->f0x538_64 = 0;
    }
    v13 = self->f0x962_16;
    if (v13 != 0) {
        v14 = (uint64_t)v13 * 168;
        v15 = 0;
        for (;;) {
            v16 = *(uint64_u *)(v15 + 160);
            if (v16 != 0) {
                ((fn_t)v16)((v15 + 15) & 0xfffffffffffffff0);
            }
            v15 = v15 + 168;
            if (v14 == v15) break;
        }
    }
    self->f0x958_64 = (uint64_t)v12;
    self->f0x960_32 = 0x80008;
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2416)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2608)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2800)));
    self->f0xd5_8 = 1;
    if (self->f0x43c_32 > 1) {
        v17 = (void *)self->f0x440_64;
    } else if (self->f0x438_32 > 1) {
        v17 = (void *)self->f0x440_64;
    } else {
        v17 = (void *)sub_144d9c140(8, 16);
        v18 = self->f0x43c_32;
        if (v18 != 0) {
            memcpy(v17, ((void *)(self->f0x440_64)), (uint64_t)v18 << 3);
        }
        v19 = self->f0x440_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        self->f0x440_64 = (uint64_t)v17;
        self->f0x438_32 = 2;
    }
    self->f0x43c_32 = 2;
    *(uint128_u *)v17 = 0;
    self->f0x858_64 = (uint64_t)&self->f0x940_64;
    self->f0x850_64 = (uint64_t)&self->f0x958_64;
    self->f0x880_64 = (uint64_t)&self->f0x940_64;
    self->f0x8b0_64 = (uint64_t)&self->f0x940_64;
    self->f0x640_64 = (uint64_t)sub_142097630;
    self->f0x648_32 = 0;
    self->f0x64c_16 = 4101;
    self->f0x648_16 = 1;
    return self;
}
