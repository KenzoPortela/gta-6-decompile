#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b60480.h"
#include "americas/src/sub_story/game/physics/physics_14082a380.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/audio/audio_1411d9ae0.h"
#include "americas/src/sub_story/game/system/system_141e20720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144840130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"
#include "americas/src/sub_story/game/scene/scene_1458f2590.h"

void class_146681e90::vf1()
{
    uint64_t v1, v2, v3, v8, v10, v15, v17, v18;
    uint32_t v4, v6, v11, v13;
    void *v5, *v7, *v9, *v12, *v14, *v16;
    uint8_t local_40[40];

    this->f0x41_8 = 1;
    this->vt->vf3__purecall(this);
    this->vt->vf5__purecall(this, local_40);
    this->f0x64_64 = *(uint64_u *)&local_40[32];
    *(v256_u *)(((char *)((void *)this)) + 68) = *(v256_u *)local_40;
    this->f0x8c_32 = 0;
    v1 = this->f0x90_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x90_64 = 0;
    this->f0x88_32 = 0;
    this->f0x9c_32 = 0;
    v2 = this->f0xa0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xa0_64 = 0;
    this->f0x98_32 = 0;
    this->f0xe4_32 = 0;
    v3 = this->f0xe8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0xe8_64 = 0;
    this->f0xe0_32 = 0;
    v4 = this->f0x64_32;
    if (v4 != 0) {
        sub_140fdaec0(((struct s_14065f9a0_0 *)(((char *)((void *)this)) + 224)), v4);
    }
    v5 = (void *)this->f0x3a8_64;
    v6 = this->f0x3a4_32;
    if (v6 != 0) {
        v7 = ((char *)(v5)) + 16;
        v8 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
        do {
            sub_144fefc30(v7);
            *(uint32_u *)(((char *)(v7)) - 12) = 0;
            v9 = ((char *)(v7)) - 8;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(((char *)(v7)) - 16) = 0;
            *(uint64_u *)v9 = 0;
            v7 = ((char *)(v7)) + 24;
            v8 = v8 - 24;
        } while (v8 != 0);
        v5 = (void *)this->f0x3a8_64;
    }
    this->f0x3a4_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x3a8_64 = 0;
    this->f0x3a0_32 = 0;
    v11 = this->f0x64_32;
    if (v11 != 0) {
        sub_145b60770(((struct s_141e20720_33 *)(((char *)((void *)this)) + 928)), v11);
    }
    v12 = (void *)this->f0x3b8_64;
    v13 = this->f0x3b4_32;
    if (v13 != 0) {
        v14 = ((char *)(v12)) + 16;
        v15 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4);
        do {
            sub_144fefc30(v14);
            *(uint32_u *)(((char *)(v14)) - 12) = 0;
            v16 = ((char *)(v14)) - 8;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            *(uint32_u *)(((char *)(v14)) - 16) = 0;
            *(uint64_u *)v16 = 0;
            v14 = ((char *)(v14)) + 24;
            v15 = v15 - 24;
        } while (v15 != 0);
        v12 = (void *)this->f0x3b8_64;
    }
    this->f0x3b4_32 = 0;
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    this->f0x3b8_64 = 0;
    this->f0x3b0_32 = 0;
    this->f0xf4_32 = 0;
    v18 = this->f0xf8_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    this->f0xf8_64 = 0;
    this->f0xf0_32 = 0;
    this->f0x42_8 = 0;
    return;
}

int8_t class_146681e90::sub_145b60710()
{
    sub_140e12db0(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 984)), 0xc420cd04, 750.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 1000)), 0x9e5285ef, 800.0f);
    return sub_140e12db0(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 1016)), 0x3043a5a5, 30.0f);
}

void sub_145b60770(struct s_145b60770_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v8, v11, v12;
    struct s_1458f2590_0 *v2, *v4, *v6, *v7;
    uint32_t v3;
    void *v9, *v10;

    v1 = a2;
    v2 = (struct s_1458f2590_0 *)sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (struct s_1458f2590_0 *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = v2;
        v7 = v4;
        v8 = v5;
        do {
            if (v6 != NULL) {
                *(uint128_u *)v6 = 0;
                sub_1458f2590(v6, v7);
                sub_1451fb610(((char *)((void *)v6)) + 16, ((char *)((void *)v7)) + 16);
            }
            v6 = ((struct s_14082a380_0 *)(((char *)((void *)v6)) + 24));
            v7 = ((struct s_14082a380_0 *)(((char *)((void *)v7)) + 24));
            v8 = v8 - 24;
        } while (v8 != 0);
        v9 = ((char *)((void *)v4)) + 16;
        do {
            sub_144fefc30(v9);
            *(uint32_u *)(((char *)(v9)) - 12) = 0;
            v10 = ((char *)(v9)) - 8;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(((char *)(v9)) - 16) = 0;
            *(uint64_u *)v10 = 0;
            v9 = ((char *)(v9)) + 24;
            v5 = v5 - 24;
        } while (v5 != 0);
    }
    v12 = a1->f0x8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}
