#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14402a6a0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/audio/audio_1400936b0.h"
#include "americas/src/sub_story/game/script/script_140193010.h"
#include "americas/src/sub_story/game/animation/animation_1407ce6d0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/task/ai_141f652b0.h"
#include "americas/src/sub_story/game/script/script_1421c22b0.h"
#include "americas/src/sub_story/game/stats/stats_14257f700.h"
#include "americas/src/sub_story/game/task/ai_14257f820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146567010 *class_146567010::deleting_dtor(uint32_t a2)
{
    this->sub_14402a7f0();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

int16_t class_146567010::vf13()
{
    struct class_146567010 *self = this;
    uint16_t v1, v2, v6, v8, v10, v11;
    uint64_t v3, v4, v5, v7;
    bool v9;

    v2 = self->f0x4d4_16;
    v1 = self->f0x4d0_16;
    if (v1 == v2) {
        return v2;
    }
    v3 = v1;
    do {
        v4 = self->f0x4c0_64 + (uint64_t)(uint16_t)v3 * 168;
        ((fn_t)*(uint64_u *)(v4 + 144))((v4 + 15) & 0xfffffffffffffff0, v3);
        v5 = self->f0x4d6_16;
        v6 = self->f0x4d0_16;
        for (;;) {
            v7 = v6;
            v3 = (v7 + 1) % v5;
            v8 = atomic_cas16((uint64_t)&self->f0x4d0_16, v6, (uint16_t)v3);
            v9 = v6 == v8;
            v10 = v9 ? v7 : (uint64_t)v8;
            if (v6 != v10) {
                v6 = v10;
            } else {
                break;
            }
        }
        v11 = self->f0x4d4_16;
    } while (v11 != (uint16_t)v3);
    return v11;
}

int32_t class_146567010::vf15(struct s_140057c80_38 *a2)
{
    sub_1419c6060(this, a2);
    return sub_14402a770(a2->f0x1c_32);
}

int32_t sub_14402a770(uint32_t a1)
{
    uint64_t v1, v2;
    uint32_t v3, v4, v5;

    v1 = sub_140075140();
    if (((a1 > 3) | (uint8_t)v1) == 0) {
        v1 = a1;
        v2 = v1 << 2;
        v3 = *(uint32_u *)(g_146568438 + v2);
        v4 = *(uint32_u *)(g_146568448 + v2);
        v5 = *(uint32_u *)(g_146568458 + v2);
    } else {
        v3 = 0x3d088889;
        v4 = 0x3d888889;
        v5 = 0x3fc00000;
    }
    *(uint32_u *)&g_146c6fa48 = v3;
    *(uint32_u *)&g_146c6fa4c = v4;
    *(uint32_u *)&g_146c6fa50 = v5;
    return v1;
}

void class_146567010::sub_14402a7f0()
{
    void *v1;

    this->f0x5c4_32 = 0;
    v1 = (void *)this->f0x5c8_64;
    if (((v1 == NULL) | ((uint64_t)this + 1488 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x5c0_32 = 32;
    this->f0x5c8_64 = 0;
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 1280)));
    sub_141f652b0(((void *)(this->f0x4c0_64)), this->f0x4ca_16);
    ((struct class_146186550 *)((struct class_146186550 *)this))->dtor(); return;
}

void sub_14402a870(void)
{
    struct s_14402a7f0_0 *v1;
    struct s_14402a870_32 *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23;

    v1 = ((struct class_146567010 *)(*(ptr_u *)&g_14ab760a0));
    if (v1 != NULL) {
        ((struct class_146567010 *)(v1))->sub_14402a7f0();
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 88);
    }
    v2 = ((struct s_14402a870_32 *)(*(ptr_u *)&g_149975268));
    *(uint64_u *)&g_14ab760a0 = 0;
    if (v2 != NULL) {
        v2->f0x214c_32 = 0;
        v3 = v2->f0x2150_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v2->f0x2148_32 = 0;
        v2->f0x2150_64 = 0;
        v2->f0x213c_32 = 0;
        v4 = v2->f0x2140_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        v2->f0x2138_32 = 0;
        v2->f0x2140_64 = 0;
        v2->f0x212c_32 = 0;
        v5 = v2->f0x2130_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v2->f0x2128_32 = 0;
        v2->f0x2130_64 = 0;
        v2->f0x211c_32 = 0;
        v6 = v2->f0x2120_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        v2->f0x2118_32 = 0;
        v2->f0x2120_64 = 0;
        v2->f0x210c_32 = 0;
        v7 = v2->f0x2110_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        v2->f0x2108_32 = 0;
        v2->f0x2110_64 = 0;
        v2->f0x20fc_32 = 0;
        v8 = v2->f0x2100_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        v2->f0x20f8_32 = 0;
        v2->f0x2100_64 = 0;
        v2->f0x20ec_32 = 0;
        v9 = v2->f0x20f0_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        v2->f0x20e8_32 = 0;
        v2->f0x20f0_64 = 0;
        v2->f0x20dc_32 = 0;
        v10 = v2->f0x20e0_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        v2->f0x20d8_32 = 0;
        v2->f0x20e0_64 = 0;
        v2->f0x20cc_32 = 0;
        v11 = v2->f0x20d0_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        v2->f0x20c8_32 = 0;
        v2->f0x20d0_64 = 0;
        v2->f0x20bc_32 = 0;
        v12 = v2->f0x20c0_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        v2->f0x20b8_32 = 0;
        v2->f0x20c0_64 = 0;
        v2->f0x20ac_32 = 0;
        v13 = v2->f0x20b0_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        v2->f0x20a8_32 = 0;
        v2->f0x20b0_64 = 0;
        v2->f0x209c_32 = 0;
        v14 = v2->f0x20a0_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        v2->f0x2098_32 = 0;
        v2->f0x20a0_64 = 0;
        v2->f0x208c_32 = 0;
        v15 = v2->f0x2090_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        v2->f0x2088_32 = 0;
        v2->f0x2090_64 = 0;
        v2->f0x207c_32 = 0;
        v16 = v2->f0x2080_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        v2->f0x2078_32 = 0;
        v2->f0x2080_64 = 0;
        v2->f0x206c_32 = 0;
        v17 = v2->f0x2070_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        v2->f0x2068_32 = 0;
        v2->f0x2070_64 = 0;
        v2->f0x205c_32 = 0;
        v18 = v2->f0x2060_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        v2->f0x2058_32 = 0;
        v2->f0x2060_64 = 0;
        v2->f0x204c_32 = 0;
        v19 = v2->f0x2050_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        v2->f0x2048_32 = 0;
        v2->f0x2050_64 = 0;
        v2->f0x203c_32 = 0;
        v20 = v2->f0x2040_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        v2->f0x2038_32 = 0;
        v2->f0x2040_64 = 0;
        v2->f0x202c_32 = 0;
        v21 = v2->f0x2030_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        v2->f0x2028_32 = 0;
        v2->f0x2030_64 = 0;
        v2->f0x201c_32 = 0;
        v22 = v2->f0x2020_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
        v2->f0x2018_32 = 0;
        v2->f0x2020_64 = 0;
        v2->f0x200c_32 = 0;
        v23 = v2->f0x2010_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 88);
    }
    *(uint64_u *)&g_149975268 = 0;
    *(v256_u *)&g_149975278 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149975298 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1499752b8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1499752d8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1499752f8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149975318 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149975338 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149975358 = v256(0, 0, 0, 0);
    return;
}
