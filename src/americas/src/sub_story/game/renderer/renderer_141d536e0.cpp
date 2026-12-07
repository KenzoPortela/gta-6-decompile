#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141d536e0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3dd30.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9bf90.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce7020.h"
#include "americas/src/sub_story/game/renderer/renderer_14274bad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145a3cb50.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3f330.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4b6f0.h"
#include "americas/src/sub_story/game/network/network_145b1c2f0.h"
#include "americas/src/sub_story/game/network/network_145b2aec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ea6380.h"

struct class_1462e64f8 *class_1462e64f8::ctor()
{
    struct class_1462e64f8 *self = this;
    void *v1, *v2, *v4, *v6, *v8, *v9, *v10, *v11, *v18, *v23, *v24;
    uint32_t v3, v19, v20;
    uint64_t v5, v7, v21, v22;
    v256_t v12, v13, v14, v15, v16, v25, v26, v27, v28, v29;
    struct s_1403c9020_0 *v17;
    uint8_t local_148[16];
    uint8_t local_138[24];
    uint8_t local_120[222];

    sub_141c9bf90(((struct class_146187b70 *)(self)));
    self->vt = ((struct class_1462e64f8_vtbl *)((void *)&g_1462e64f8));
    ((struct class_146187b40 *)((struct class_146187b40 *)&self->f0x30_64))->ctor_2();
    self->f0x30_64 = (uint64_t)&g_1462e7b80;
    sub_14274bad0(((struct s_141d3e510_0 *)(((char *)((void *)self)) + 368)));
    v1 = ((char *)((void *)self)) + 0x3ba8;
    v2 = ((char *)((void *)self)) + 0x7e60;
    self->f0x30_64 = (uint64_t)&g_1462e7b40;
    self->f0x3ba0_64 = (uint64_t)v1;
    self->f0x3b98_64 = 64;
    self->f0x7da8_64 = 0;
    self->f0x7db0_32 = 0x3fffff;
    self->f0x7db8_64 = 0;
    self->f0x7dc0_32 = 0;
    self->f0x7dc4_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 0x7dc8) = 0;
    self->f0x7dd8_32 = 0x3fffff;
    self->f0x7de0_64 = 0;
    self->f0x7de8_32 = 0;
    self->f0x7dec_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 0x7df0) = 0;
    self->f0x7e00_32 = 0x3fffff;
    self->f0x7e08_64 = 0;
    self->f0x7e10_32 = 0;
    self->f0x7e14_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 0x7e18) = 0;
    self->f0x7e28_32 = 0x3fffff;
    self->f0x7e30_64 = 0;
    self->f0x7e38_32 = 0;
    self->f0x7e3c_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 0x7e49) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 0x7e40) = 0;
    sub_145a3cb50(((struct s_14045f0d0_0 *)(v2)));
    self->f0x7e80_64 = 127;
    self->f0x7e78_64 = 0xffffffff00000000;
    self->f0x7e88_32 = 0;
    self->f0x7e94_32 = 1000;
    sub_145b1c4f0();
    self->f0x3b90_8 = 0;
    sub_145a3f4c0(((struct class_146187b40 *)(((char *)((void *)self)) + 48)), __noarg);
    if (self->f0x3b98_32 <= 63) {
        v3 = self->f0x3b9c_32;
        if (v3 != 0) {
            v4 = (void *)self->f0x3ba0_64;
            v5 = ((uint64_t)v3 << 8) + ((uint64_t)v3 << 3);
            v6 = ((char *)(v4)) + v5;
            v7 = 0;
            do {
                v8 = ((char *)(v4)) + v7;
                v9 = ((char *)(v1)) + v7;
                *(uint64_u *)v9 = *(uint64_u *)v8;
                *(uint64_u *)(((char *)(v9)) + 8) = *(uint64_u *)(((char *)(v8)) + 8);
                v10 = ((char *)(v8)) + 16;
                *(uint128_u *)(((char *)(v9)) + 16) = *(uint128_u *)v10;
                *(uint128_u *)v10 = 0;
                *(uint64_u *)(((char *)(v9)) + 32) = *(uint64_u *)(((char *)(v8)) + 32);
                v11 = ((char *)(v8)) + 40;
                *(uint128_u *)(((char *)(v9)) + 40) = *(uint128_u *)v11;
                *(uint128_u *)v11 = 0;
                v12 = *(v256_u *)(((char *)(v8)) + 56);
                v13 = *(v256_u *)(((char *)(v8)) + 88);
                *(v256_u *)(((char *)(v9)) + 104) = *(v256_u *)(((char *)(v8)) + 104);
                *(v256_u *)(((char *)(v9)) + 88) = v13;
                *(v256_u *)(((char *)(v9)) + 56) = v12;
                v14 = *(v256_u *)(((char *)(v8)) + 136);
                v15 = *(v256_u *)(((char *)(v8)) + 168);
                v16 = *(v256_u *)(((char *)(v8)) + 230);
                *(v256_u *)(((char *)(v9)) + 200) = *(v256_u *)(((char *)(v8)) + 200);
                *(v256_u *)(((char *)(v9)) + 136) = v14;
                *(v256_u *)(((char *)(v9)) + 168) = v15;
                *(v256_u *)(((char *)(v9)) + 230) = v16;
                v7 = v7 + 264;
            } while ((uint64_t)v8 + 264 != (uint64_t)v6);
            v17 = ((struct s_140008d40_0 *)(((char *)(v4)) + 40));
            do {
                sub_1403c9020(v17);
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v17)) - 24)));
                v17 = ((struct s_140008d40_0 *)(((char *)((void *)v17)) + 264));
                v5 = v5 - 264;
            } while (v5 != 0);
        }
        v18 = (void *)self->f0x3ba0_64;
        if (((v18 == NULL) | (v1 == v18)) == 0) {
            sub_144d9c130(((uint64_t)(v18)));
        }
        self->f0x3ba0_64 = (uint64_t)v1;
        self->f0x3b98_32 = 64;
    }
    v19 = 64;
    do {
        sub_141a3dd30(((struct s_1409e5000_0 *)(local_148)));
        v20 = self->f0x3b9c_32;
        v21 = self->f0x3ba0_64;
        self->f0x3b9c_32 = v20 + 1;
        if (v21 == 0) goto continue_b18;
        v22 = v21 + (((uint64_t)v20 << 8) + ((uint64_t)v20 << 3));
        *(uint64_u *)v22 = *(uint64_u *)local_148;
        v23 = (void *)(v22 + 16);
        *(uint64_u *)(v22 + 8) = *(uint64_u *)&local_148[8];
        if (*(int8_t *)&local_138[15] < 0) {
            *(uint128_u *)v23 = *(uint128_u *)local_138;
        } else {
            sub_1401bd1f0(((struct s_140008d40_0 *)(v23)), ((void *)(*(uint64_u *)local_138)), *(uint16_u *)&local_138[8]);
        }
        v24 = (void *)(v22 + 40);
        *(uint64_u *)(v22 + 32) = *(uint64_u *)&local_138[16];
        if (*(int8_t *)&local_120[15] < 0) {
            *(uint128_u *)v24 = *(uint128_u *)local_120;
        } else {
            sub_1401bd1f0(((struct s_140008d40_0 *)(v24)), ((void *)(*(uint64_u *)local_120)), *(uint16_u *)&local_120[8]);
        }
        v25 = *(v256_u *)&local_120[16];
        v26 = *(v256_u *)&local_120[48];
        *(v256_u *)(v22 + 104) = *(v256_u *)&local_120[64];
        *(v256_u *)(v22 + 88) = v26;
        *(v256_u *)(v22 + 56) = v25;
        v27 = *(v256_u *)&local_120[96];
        v28 = *(v256_u *)&local_120[128];
        v29 = *(v256_u *)&local_120[190];
        *(v256_u *)(v22 + 200) = *(v256_u *)&local_120[160];
        *(v256_u *)(v22 + 136) = v27;
        *(v256_u *)(v22 + 168) = v28;
        *(v256_u *)(v22 + 230) = v29;
    continue_b18:
        sub_1403c9020(((struct s_140008d40_0 *)(local_120)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_138)));
        v19 = v19 - 1;
    } while (v19 != 0);
    sub_145a4b6f0(((char *)((void *)self)) + 0x7da8);
    sub_145ea6380(((struct s_14045f0d0_0 *)(v2)));
    return self;
}
