#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141af08c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/stats/stats_140d9be20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/vfx/vfx_141af0bd0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_1465bb790 *class_146646f40::vf1()
{
    struct s_141af08c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465bb790 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1465bb790 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465bb790 *)(v10))->ctor(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1465bb790 *class_1465bb790::ctor(struct class_146646f40 *a2)
{
    void *v1;
    struct s_141af0960_32 *v2, *v13;
    uint32_t v3, v5, v6, v8, v9, v11, v12;
    struct s_141af0960_33 *v4;
    struct s_141af0960_34 *v7;
    struct s_141af0960_35 *v10;
    uint64_t v14;
    uint128_t local_38;

    ((struct class_1465be880 *)((struct class_1465be880 *)this))->ctor(a2);
    this->vt = ((struct class_1465bb790_vtbl *)((void *)&g_1465bb790));
    ((struct class_1466413b0 *)((struct class_1466413b0 *)((uint64_t)this + 96)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)this + 144)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)this + 176)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)this + 208)))->ctor();
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)this)) + 240)), 262144.0f, 262144.0f);
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)this)) + 264)), 262144.0f, 262144.0f);
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)this)) + 288)), 21600.0f, 21600.0f);
    v1 = ((char *)((void *)this)) + 320;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 341) = v256(0, 0, 0, 0);
    v2 = (struct s_141af0960_32 *)this->f0x48_64;
    v3 = v2->f0x18_32;
    this->f0x68_32 = v3;
    this->f0xb8_32 = v3;
    this->f0x98_32 = v3;
    this->f0xd8_32 = v3;
    this->f0x40_32 = 100;
    sub_1407674c0(((struct s_1407674c0_0 *)(&local_38)), ((struct s_140481920_32 *)(v2->f0x90_64)));
    v4 = (struct s_141af0960_33 *)this->f0x148_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    *(uint128_t *)v1 = local_38;
    sub_1407674c0(((struct s_1407674c0_0 *)(&local_38)), ((struct s_140481920_32 *)(*(uint64_u *)(this->f0x48_64 + 160))));
    v7 = (struct s_141af0960_34 *)this->f0x158_64;
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v7, 1)(v7);
            v9 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
            if (v9 == 1) {
                VCALL(v7, 2)(v7);
            }
        }
    }
    *(uint128_t *)(((char *)((void *)this)) + 336) = local_38;
    sub_1407674c0(((struct s_1407674c0_0 *)(&local_38)), ((struct s_140481920_32 *)(*(uint64_u *)(this->f0x48_64 + 176))));
    v10 = (struct s_141af0960_35 *)this->f0x168_64;
    if (v10 != NULL) {
        v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
        if (v11 == 1) {
            VCALL(v10, 1)(v10);
            v12 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
            if (v12 == 1) {
                VCALL(v10, 2)(v10);
            }
        }
    }
    *(uint128_t *)(((char *)((void *)this)) + 352) = local_38;
    v13 = (struct s_141af0960_32 *)this->f0x48_64;
    v14 = v13->f0x70_64;
    if (v14 != 0) {
        ((struct class_1466c7160 *)(this))->sub_141af0bd0(v14, v13->f0x78_32);
    }
    return this;
}

struct class_1465be880 *class_1465be880::ctor(struct class_146646f40 *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1465be880_vtbl *)((void *)&g_1465be880));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_32 = 2;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x44_16 = 1;
    this->f0x46_8 = 0;
    this->f0x48_64 = (uint64_t)a2;
    this->f0x58_64 = 0;
    return this;
}
