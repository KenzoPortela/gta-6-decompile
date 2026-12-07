#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db07a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/physics/physics_142c88570.h"
#include "americas/src/sub_story/game/peds/peds_142da2210.h"
#include "americas/src/sub_story/game/peds/peds_142da2240.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/peds/peds_144310d00.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

void sub_142db07a0(struct s_142db07a0_0 *a1)
{
    bool v1;
    uint32_t v2;

    sub_142dad2e0(a1);
    sub_142db0810(a1);
    v1 = sub_144310e90(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0))) != 0;
    sub_142db0820(a1, v1);
    v2 = a1->f0x10_32;
    if ((v2 >> 21) & 1) {
        a1->f0x10_32 = v2 & 0xffdfffff;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 21); return;
        }
    }
    return;
}

void sub_142db0810(void *a1)
{
    sub_142da2210(((char *)(a1)) + 8512); return;
}

void sub_142db0820(struct s_142db0820_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v6;
    uint64_t v2, v3;
    struct s_142db0820_32 *v5;
    struct class_1462b03e0 *v7;
    uint8_t local_e8[188];

    v1 = a1->f0x2190_32;
    if (v1 == a2) {
        a1->f0x2190_32 = a2;
        return;
    }
    v2 = a1->f0x8_64;
    ((struct class_146209880 *)((struct class_146209880 *)local_e8))->ctor();
    v3 = v2 & 0xfffffffffffffff0;
    *(uint128_u *)&local_e8[160] = 0;
    *(uint32_u *)&local_e8[176] = v1;
    *(uint32_u *)&local_e8[180] = a2;
    *(uint32_u *)&local_e8[16] = 467;
    *(ptr_u *)local_e8 = (void *)&g_14637a4d0;
    *(uint32_u *)&local_e8[184] = 0x1ffff;
    if (v3 == 0) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    *(uint32_u *)&local_e8[184] = v4;
    v7 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v7->vt->vf1(v7, local_e8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_e8))->dtor();
    a1->f0x2190_32 = a2;
    return;
}

struct class_14637a4d0 *class_14637a4d0::vf1()
{
    struct class_14637a4d0 *v1;
    uint32_t v2, v5, v6, v7, v9;
    uint64_t v3;
    struct s_142db0900_32 *v4;
    struct s_142db0900_33 *v8;

    v1 = (struct class_14637a4d0 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xb8_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_14637a4d0_vtbl *)((void *)&g_14637a940));
    *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
    v1->f0xb0_64 = this->f0xb0_64;
    v1->f0x10_32 = 467;
    v1->vt = ((struct class_14637a4d0_vtbl *)((void *)&g_14637a4d0));
    v1->f0xb8_32 = 0x1ffff;
    if (v3 == 0) {
        v7 = 0x1ffff;
    } else {
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = (uint32_t)((v3 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    }
    v1->f0xb8_32 = v7;
    return v1;
}

struct class_14637a940 *class_14637a940::vf1()
{
    struct class_14637a940 *v1;

    v1 = (struct class_14637a940 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14637a940_vtbl *)((void *)&g_14637a940));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_64 = this->f0xb0_64;
        v1->f0x10_32 = 467;
    }
    return v1;
}

void sub_142db0a60(struct s_142db0a60_0 *a1, struct s_142c88570_1 *a2)
{
    sub_142db0810(a1);
    sub_142da2240(((struct s_142da2240_0 *)(((char *)((void *)a1)) + 8512)), a2, a1->f0x8_64 & 0xfffffffffffffff0); return;
}
