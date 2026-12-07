#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cea70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6070.h"
#include "americas/src/sub_story/game/network/network_141479430.h"
#include "americas/src/sub_story/game/audio/audio_1414ddc10.h"
#include "americas/src/sub_story/game/system/system_1416f4fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"

struct class_146538838 *class_146538838::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

void class_146538838::dtor()
{
    int32_t v1;
    uint64_t v2;
    struct s_1450cb0e0_0 *v3;

    this->vt = ((struct class_146538838_vtbl *)((void *)&g_146538838));
    sub_1457ceb30(this);
    v1 = this->f0x98_32;
    if (v1 > 0) {
        v2 = 0;
        for (;;) {
            sub_144f917a0(((void *)(*(uint64_u *)&g_14ab5d000)), ((struct s_140090fb0_0 *)(*(uint64_u *)(((char *)((void *)this)) + (v2 << 3) + 88))), 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
            v2 = v2 + 1;
            if ((uint32_t)v1 == v2) break;
        }
    }
    v3 = (struct s_1450cb0e0_0 *)this->f0xa0_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 160);
    }
    this->f0xa0_64 = 0;
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 24))); return;
}

void sub_1457ceb30(struct class_146538838 *a1)
{
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 24))); return;
}

struct class_146538838 *class_146538838::ctor(void *a2, struct s_1404a2380_0 *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v6, v9;
    struct s_1457ceb40_32 *v4;
    void *v5;
    uint8_t v7;
    struct s_1457ceb40_33 *v8;
    uint32_t local_7c;
    uint8_t local_78[32];

    v1 = a8;
    v2 = a7;
    v3 = a6;
    v4 = (struct s_1457ceb40_32 *)a5;
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->ctor_3();
    v5 = ((char *)((void *)this)) + 24;
    this->vt = ((struct class_146538838_vtbl *)((void *)&g_146538838));
    *(uint128_u *)v5 = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(v5)));
    *(uint128_t *)(((char *)((void *)this)) + 48) = *(uint128_t *)a2;
    this->f0x40_32 = 0x1ffff;
    if (v4 == NULL) {
        v6 = 0x1ffff;
    } else {
        v7 = v4->f0x30_8;
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
        v9 = (uint32_t)(((uint64_t)v4 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v6 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    }
    this->f0x40_32 = v6;
    this->f0x48_64 = (uint64_t)a3;
    this->f0x50_64 = 0;
    this->f0x98_32 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_32 = 0x3fffff;
    this->f0xac_32 = a4;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    this->f0xc0_32 = v3;
    this->f0xc4_32 = v2;
    this->f0xc8_32 = v1;
    this->f0xd0_16 = 0;
    if (a3 != NULL) {
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        sub_1406b6070(a3, &local_7c, ((struct s_1414ddc10_2 *)(local_78)), 0);
        this->f0xa8_32 = local_7c;
    }
    return this;
}
