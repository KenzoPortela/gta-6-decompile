#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419cd410.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/audio/audio_14134a500.h"
#include "americas/src/sub_story/game/network/network_14134a530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

struct class_14658de48 *sub_1419cd410(void)
{
    struct class_14658de48 *v1;

    v1 = (struct class_14658de48 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(336, 8);
    if (v1 != NULL) {
        ((struct class_14658de48 *)(v1))->ctor();
    }
    return v1;
}

struct class_14658de48 *class_14658de48::ctor()
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_14658de48_vtbl *)((void *)&g_14658de48));
    this->f0x10_64 = (uint64_t)&g_14658de60;
    this->f0x18_32 = 0;
    sub_1419cd510(((struct s_1419cd510_0 *)(((char *)((void *)this)) + 28)));
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    ((struct class_14658de90 *)((struct class_14658de90 *)((uint64_t)this + 88)))->ctor();
    this->f0xd8_64 = 0;
    this->f0xe0_32 = 0;
    sub_1419cd4e0(((struct s_140004ce0_1 *)(((char *)((void *)this)) + 232)), ((char *)((void *)this)) + 16);
    this->f0x120_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    this->f0x117_32 = 0;
    sub_140cc5af0(((char *)((void *)this)) + 296, this);
    return this;
}

struct s_1419cd4e0_0 *sub_1419cd4e0(struct s_1419cd4e0_0 *a1, void *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = 0;
    sub_1419cd540(((struct s_1419cd540_0 *)(a1)));
    return a1;
}

struct s_1419cd510_0 *sub_1419cd510(struct s_1419cd510_0 *a1)
{
    a1->f0x0_32 = 0;
    sub_1407cc710(((char *)((void *)a1)) + 4);
    a1->f0xc_32 = 0;
    a1->f0x10_8 = 0;
    a1->f0x14_32 = 0;
    return a1;
}

void sub_1419cd540(struct s_1419cd540_0 *a1)
{
    uint64_t v1, v8, v9, v10;
    void *v2, *v3, *v4, *v6, *v7;
    int32_t v5;
    uint8_t local_e8[32];
    uint8_t local_c8[192];

    a1->f0x14_32 = 0;
    *(v256_u *)&local_c8[148] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_c8[32] = &local_c8[48];
    *(uint64_u *)&local_c8[184] = 0;
    if (a1->f0x10_32 != 0) {
        v1 = 0;
    } else {
        sub_1419cd660(((struct s_1419cd660_0 *)(((char *)((void *)a1)) + 16)), 1);
        v1 = a1->f0x14_32;
    }
    v2 = (void *)a1->f0x18_64;
    a1->f0x14_32 = v1 + 1;
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)(v2)) + (uint64_t)(uint32_t)v1 * 192;
    *(v256_u *)v3 = *(v256_u *)local_c8;
    *(v256_u *)(((char *)(v3)) + 128) = v256(0, 0, 0, 0);
    v4 = ((char *)(v3)) + 32;
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v3)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v3)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v3)) + 148) = v256(0, 0, 0, 0);
    if ((void *)v3 == local_c8) {
        *(uint64_u *)(((char *)(v3)) + 184) = *(uint64_u *)&local_c8[184];
        return;
    }
    v5 = *(uint32_u *)&local_c8[176];
    v6 = ((char *)(v3)) + 48;
    v7 = ((char *)(v3)) + 176;
    *(uint32_u *)v7 = v5;
    if (v5 != 0) {
        v8 = (int64_t)v5 << 2;
        v9 = 0;
        do {
            *(uint32_u *)(((char *)(v6)) + v9) = *(uint32_u *)(local_e8 + v9 + 80);
            v9 = v9 + 4;
        } while (v8 != v9);
        v10 = *(int32_u *)v7;
    } else {
        v10 = 0;
    }
    *(ptr_u *)v4 = v6;
    *(uint64_u *)(((char *)(v3)) + 40) = v10;
    *(uint64_u *)(((char *)(v3)) + 184) = *(uint64_u *)&local_c8[184];
    return;
}

void sub_1419cd660(struct s_1419cd660_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v6, v8, v12, v13, v14;
    struct s_1419cd660_32 *v3, *v5, *v7;
    uint32_t v4;
    void *v9;
    int32_t v10, v11;
    uint64_t local_30;

    v1 = a2;
    v2 = (v1 << 6) + (v1 << 7);
    sub_144fc9930(&local_30, 0);
    v3 = (struct s_1419cd660_32 *)sub_144d9c140(8, v2);
    sub_144fd9d80(local_30);
    v4 = a1->f0x4_32;
    if (v4 != 0) {
        v5 = (struct s_1419cd660_32 *)a1->f0x8_64;
        v6 = (uint64_t)v4 * 192 + (uint64_t)v5;
        v7 = v3;
        v8 = 0;
        do {
            if (v7 == NULL) goto continue_b11;
            *(v256_u *)v7 = *(v256_u *)v5;
            *(uint128_u *)&v7->f0x20_64 = 0;
            v9 = ((char *)((void *)v3)) + v8 * 192;
            *(v256_u *)(((char *)(v9)) + 144) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v9)) + 112) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v9)) + 80) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v9)) + 48) = v256(0, 0, 0, 0);
            v10 = v5->f0xb0_32;
            v7->f0xb0_32 = v10;
            if (v10 == 0) {
                v11 = 0;
            } else {
                v12 = (int64_t)v10 << 2;
                v13 = 0;
                do {
                    *(uint32_u *)(((char *)((void *)v7)) + v13 + 48) = *(uint32_u *)(((char *)((void *)v5)) + v13 + 48);
                    v13 = v13 + 4;
                } while (v12 != v13);
                v11 = v7->f0xb0_32;
            }
            v7->f0x20_64 = (uint64_t)v7 + 48;
            v7->f0x28_64 = v11;
            *(uint128_u *)&v5->f0x20_64 = 0;
            v7->f0xb8_64 = v5->f0xb8_64;
        continue_b11:
            v5 = ((struct s_1419cd660_32 *)(((char *)((void *)v5)) + 192));
            v7 = ((struct s_1419cd660_32 *)(((char *)((void *)v7)) + 192));
            v8 = v8 + 1;
        } while ((uint64_t)v5 != v6);
    }
    v14 = a1->f0x8_64;
    sub_144fc9930(&local_30, 0);
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    sub_144fd9d80(local_30);
    a1->f0x8_64 = (uint64_t)v3;
    a1->f0x0_32 = a2;
    return;
}
