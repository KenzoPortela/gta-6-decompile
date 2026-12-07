#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141e44c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/script/script_14074c0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad3b10.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c758a0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1458ba890.h"
#include "americas/src/sub_story/game/scene/scene_145f05ca0.h"

struct class_1465b7930 *class_1465b7930::ctor(struct class_1466458d0 *a2)
{
    struct class_1465b7930 *self = this;
    v256_t v1;
    uint64_t v2, v8, v9, v15, v16;
    float v3;
    struct class_1466458d0 *v4;
    uint16_t v5, v6, v12, v13;
    void *v7, *v14;
    struct s_140c71100_1 *v10;
    struct s_140c71100_0 *v11;
    struct s_140c71100_1 *v17;
    struct s_140c71100_0 *v18;

    self->vt = ((struct class_1465b7930_vtbl *)((void *)&g_1465b7930));
    self->f0x8_64 = (uint64_t)a2;
    self->f0x18_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 40) = 0;
    self->f0x38_32 = 0xbf800000;
    self->f0x3c_8 = self->f0x3c_8 & 0xc0;
    self->f0x58_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 64) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 104) = 0;
    self->f0x78_32 = 0xbf800000;
    self->f0x7c_8 = self->f0x7c_8 & 0xc0;
    self->f0x98_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 128) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 168) = 0;
    self->f0xb8_32 = 0xbf800000;
    self->f0xbc_8 = self->f0xbc_8 & 0xc0;
    *(uint128_t *)(((char *)((void *)self)) + 192) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 208) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 216) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 224) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 232) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 240) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 248) = 0x3f800000;
    *(v256_u *)(((char *)((void *)self)) + 352) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 320) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 288) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 256) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 384) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)self)) + 392) = 0x4880000046a8c000;
    *(v256_u *)&self->f0x190_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 412) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x1b8_32 = 0;
        self->f0x1b0_64 = 0;
    }
    v1 = *(v256_t *)&g_14617ad40;
    self->f0x1bc_32 = 0;
    self->f0x1c0_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 484) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 516) = v256(0, 0, 0, 0);
    self->f0x224_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)self)) + 552) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 568) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 600) = v1;
    self->f0x278_64 = 0x1ffff00000000;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "HIGHLIGHT_SHOT_CONTEXT",   &v2);
    self->f0x280_32 = v2;
    self->f0x284_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)self)) + 648) = 0;
    self->f0x296_64 = 0;
    self->f0x29e_8 = self->f0x29e_8 & 0x80;
    self->sub_145f05ca0();
    self->f0x30_32 = 0xbaee1cd8;
    self->f0x70_32 = 0x8edaeadb;
    self->f0xb0_32 = 0xce4830cb;
    v3 = a2->f0xac_f32;
    self->f0x1e8_f32 = v3;
    self->f0x1ec_f32 = (1.0f - v3) / (float)(int64_t)(uint64_t)a2->f0xb4_32;
    sub_140ad3b90(((char *)((void *)self)) + 432, 2, sub_14001cef0(((void *)(self->f0x8_64 + 448))));
    v4 = (struct class_1466458d0 *)self->f0x8_64;
    v5 = v4->f0x20_16;
    if (self->f0x110_32 >= v5) {
        v6 = v5;
    } else {
        sub_1458bae30(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 272)), v5);
        v4 = (struct class_1466458d0 *)self->f0x8_64;
        v6 = v4->f0x20_16;
    }
    if (v6 != 0) {
        v7 = (void *)v4->f0x18_64;
        v8 = (uint64_t)((uint32_t)v6 << 3) * 3;
        v9 = 0;
        do {
            v10 = (struct s_140c71100_1 *)sub_1458badd0(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 272)));
            v11 = (struct s_140c71100_0 *)sub_1454a7930();
            sub_140c71100(v11, v10, *(uint64_u *)(((char *)(v7)) + v9 + 8), 0, 1);
            v9 = v9 + 24;
        } while (v8 != v9);
        v4 = (struct class_1466458d0 *)self->f0x8_64;
    }
    v12 = v4->f0x1b8_16;
    if (self->f0x190_32 >= v12) {
        v13 = v12;
    } else {
        sub_1458bae30(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 400)), v12);
        v4 = (struct class_1466458d0 *)self->f0x8_64;
        v13 = v4->f0x1b8_16;
    }
    if (v13 != 0) {
        v14 = (void *)v4->f0x1b0_64;
        v15 = (uint32_t)v13 << 5;
        v16 = 0;
        do {
            v17 = (struct s_140c71100_1 *)sub_1458badd0(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 400)));
            v18 = (struct s_140c71100_0 *)sub_1454a7930();
            sub_140c71100(v18, v17, *(uint64_u *)(((char *)(v14)) + v16 + 8), 0, 1);
            v16 = v16 + 32;
        } while (v15 != v16);
    }
    return self;
}
