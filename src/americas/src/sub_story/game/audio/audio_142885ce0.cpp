#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142885ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_1426526f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1462fc3f0 *sub_142885ce0(void)
{
    struct class_1462fc3f0 *v1;

    v1 = (struct class_1462fc3f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1462fc3f0_vtbl *)((void *)&g_1462fc3f0));
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
    }
    return v1;
}

void sub_142885d20(uint64_t a1, struct class_1462fc3f0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1462fc3f0_vtbl *)((void *)&g_1462fc3f0));
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
    }
    return;
}

struct class_1462fc3f0 *class_1462fc3f0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v3, v4, v5;
    uint16_t v2;

    this->vt = ((struct class_1462fc3f0_vtbl *)((void *)&g_1462fc3f0));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = this->f0x12_16;
    if (v2 != 0) {
        v3 = this->f0x8_64;
        v4 = (uint64_t)v2 * 176;
        v5 = 0;
        do {
            sub_142885e00(((struct s_142885e00_0 *)(v3 + v5)));
            v5 = v5 + 176;
        } while (v4 != v5);
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

int32_t class_1462fc3f0::vf1()
{
    return this->f0x20_16 + (uint32_t)this->f0x10_16;
}

struct class_14659e650 *class_1462fc3f0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146934998));
}

void sub_142885e00(struct s_142885e00_0 *a1)
{
    struct s_142653160_0 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_142653160_0 *)a1->f0x20_64;
    if (v1 != NULL) {
        sub_142653160(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 160);
    }
    a1->f0x20_64 = 0;
    if (a1->f0x82_16 != 0) {
        v2 = a1->f0x78_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x72_16 != 0) {
        v3 = a1->f0x68_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0x62_16 != 0) {
        v4 = a1->f0x58_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}

struct class_14659e650 *sub_142885e80(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146934830));
}

struct class_14659e650 *sub_142885e90(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146934748));
}

struct s_142885ef0_0 *sub_142885ea0(void)
{
    struct s_142885ef0_0 *v1;

    v1 = (struct s_142885ef0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 16);
    if (v1 != NULL) {
        sub_142885ef0(v1);
    }
    return v1;
}

void sub_142885ed0(uint64_t a1, struct s_142885ef0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142885ef0(a2); return;
}

void sub_142885ee0(uint64_t a1, struct s_142885e00_0 *a2)
{
    sub_142885e00(a2); return;
}

struct s_142885ef0_0 *sub_142885ef0(struct s_142885ef0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x28_16 = 0;
    }
    a1->f0x48_64 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 140) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0xa0_64 = 0;
    }
    a1->f0x20_64 = 0;
    a1->f0x28_16 = 0;
    a1->f0x3c_64 = 0x3f80000000000000;
    *(uint128_u *)(((char *)((void *)a1)) + 44) = 0;
    a1->f0xa8_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 68) = 0;
    a1->f0x54_32 = 0;
    v3 = a1->f0x58_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0;
    v4 = a1->f0x68_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0;
    v5 = a1->f0x78_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 136) = 0;
    a1->f0x98_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0xa0_64 = 0;
    a1->f0xac_16 = 0xffff;
    return a1;
}
