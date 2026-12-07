#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a6630.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_140070340.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_14519eab0.h"

struct class_1465cebf0 *class_1465d8370__vf4(uint64_t a1, uint64_t a2)
{
    struct s_1410a6630_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465cebf0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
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
            v10 = ((struct class_1465cebf0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465cebf0 *)(v10))->ctor(a2);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1465cebf0 *class_1465cebf0::ctor(uint64_t a2)
{
    ((struct class_14647b600 *)((struct class_14647b600 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_1465cebf0_vtbl *)((void *)&g_1465cebf0));
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    this->f0x70_32 = 18;
    this->f0xc0_32 = 0;
    this->f0xd0_32 = 0;
    sub_1410a6730(((struct s_140627cb0_0 *)(this)));
    this->f0xc0_32 = 0x981f195b;
    return this;
}

void sub_1410a6730(struct s_1410a6730_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    *(v256_u *)(((char *)((void *)a1)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    a1->f0xc4_64 = 0xffffffffffffffff;
    a1->f0xcc_32 = 0xffffffff;
    a1->f0xd4_8 = 0;
    v1 = a1->f0x74_32;
    if (v1 < 18) {
        v2 = (uint64_t)v1 << 2;
        memset(((char *)((void *)a1)) + v2 + 120, 0, 72 - v2);
    }
    a1->f0x74_32 = 18;
    sub_1410a67b0(a1); return;
}

void sub_1410a67b0(struct s_1410a67b0_0 *a1)
{
    struct s_1410a67b0_32 *v1;

    v1 = (struct s_1410a67b0_32 *)a1->f0x58_64;
    if (v1 != NULL) {
        sub_1410a67f0(((struct s_140051d40_34 *)(a1->f0x8_64)), ((void *)(v1->f0x30_64)), v1->f0x38_16);
        a1->f0x58_64 = 0;
    }
    return;
}

void sub_1410a67f0(struct s_144ecff10_0 *a1, void *a2, uint16_t a3)
{
    uint32_t v1;
    uint64_t v2;

    if (a3 != 0) {
        v1 = *(uint32_u *)(((char *)(sub_144ecff10(a1))) + 156);
        v2 = sub_144e6ea40(v1);
        if (v2 != 0) {
            sub_1410a6840(a2, a3, ((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2)))))); return;
        }
    }
    return;
}

void sub_1410a6840(void *a1, uint16_t a2, struct s_1402191e0_0 *a3)
{
    uint64_t v1, v2;

    if (a2 != 0) {
        v1 = (uint64_t)((uint32_t)a2 << 2) * 3;
        v2 = 0;
        do {
            sub_1402191e0(a3, (uint64_t)*(uint32_u *)(((char *)(a1)) + v2) | 0x100000000);
            v2 = v2 + 12;
        } while (v1 != v2);
    }
    return;
}
