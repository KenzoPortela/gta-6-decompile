#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/system/system_140b1b050.h"
#include "americas/src/sub_story/game/renderer/renderer_140d26170.h"
#include "americas/src/sub_story/game/frontend/frontend_1414228e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141422bf0.h"
#include "americas/src/sub_story/game/frontend/frontend_141422d60.h"
#include "americas/src/sub_story/game/peds/peds_1414aa210.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ad2b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14369cf90.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/peds/peds_1452e1b20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146488ca0 *class_146488ca0::ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4)
{
    uint32_t v1, v2, v6;
    void *v3, *v4;
    struct s_141a289f0_2 *v5;
    uint8_t local_3c[3];

    ((struct class_1465283f0 *)((struct class_1465283f0 *)this))->ctor_5();
    this->vt = ((struct class_146488ca0_vtbl *)((void *)&g_146488ca0));
    v1 = *(uint32_u *)&g_148efd878 + 1;
    *(uint32_u *)&g_148efd878 = v1;
    this->f0x20_32 = v1;
    this->f0x24_32 = a2;
    if (a3 == NULL) {
        v2 = 0;
    } else {
        v2 = a3->f0x18_32;
    }
    this->f0x28_32 = v2;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 48)), a4);
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0x100000001;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0x100000001;
    this->f0x80_64 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x88_64 = 0;
    }
    this->f0x90_64 = 0;
    sub_1414aa210(((struct s_1414aa210_0 *)(((char *)((void *)this)) + 152)));
    this->f0x1e0_64 = (uint64_t)a3;
    v3 = ((char *)((void *)this)) + 536;
    this->f0x1f0_64 = 0;
    this->f0x1f8_64 = 0x1ffff0001ffff;
    v4 = ((char *)((void *)this)) + 512;
    *(uint128_t *)v4 = 0;
    this->f0x210_64 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(v3)), 0, 0);
    this->f0x228_8 = 0;
    *(uint128_t *)v4 = 0;
    this->f0x210_64 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(v3)));
    *(uint128_t *)(((char *)((void *)this)) + 560) = 0;
    this->f0x240_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 584) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 597) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 632) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 648) = v256(0, 0, 0, 0);
    this->f0x2a8_64 = 0x20ffffffff;
    this->f0x2b0_32 = 0;
    this->f0x2b4_8 = 0;
    this->f0x2b8_64 = 0;
    this->f0x2be_64 = 0;
    this->f0x2d0_64 = 127;
    this->f0x2c8_64 = 0xffffffff00000000;
    this->f0x2d8_32 = 0;
    this->f0x2e4_32 = 1000;
    this->f0x2e8_64 = 0;
    this->f0x2f0_32 = 0;
    this->f0x300_64 = 1;
    *(uint64_u *)(((char *)((void *)this)) + 784) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 792) = 0x8080808080808080;
    this->f0x3a0_64 = 1;
    *(uint64_u *)(((char *)((void *)this)) + 944) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 952) = 0x8080808080808080;
    this->f0x460_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1088) = v256(0, 0, 0, 0);
    this->f0x460_32 = 4;
    this->f0x62f_8 = 0;
    this->f0x630_32 = 0;
    this->f0x5f0_64 = 0;
    this->f0x5f5_64 = 0;
    this->f0x600_32 = 0;
    this->f0x604_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1544) = v256(0, 0, 0, 0);
    this->f0x628_32 = 0;
    sub_1452e1b20(((struct s_1452e1b20_0 *)(((char *)((void *)this)) + 1600)));
    this->f0x818_64 = (uint64_t)this + 2080;
    this->f0x810_64 = 2;
    this->f0x840_64 = (uint64_t)this + 2120;
    this->f0x838_64 = 2;
    this->f0x868_64 = (uint64_t)this + 2160;
    this->f0x860_64 = 2;
    this->f0x890_64 = (uint64_t)this + 2200;
    this->f0x888_64 = 2;
    this->f0x8b8_64 = (uint64_t)this + 2240;
    this->f0x8b0_64 = 2;
    *(uint128_u *)(((char *)((void *)this)) + 2264) = 0;
    this->f0x8e8_64 = (uint64_t)this + 2288;
    this->f0x8e0_32 = 2;
    this->f0x910_64 = (uint64_t)this + 2328;
    this->f0x908_64 = 2;
    this->f0x940_32 = 0;
    this->f0x944_8 = 0;
    this->f0x948_32 = 0;
    this->f0x94c_8 = 0;
    this->f0x950_64 = 0;
    this->f0x960_64 = 0;
    this->f0x968_32 = 0;
    this->f0x935_64 = 0;
    this->f0x930_64 = 0;
    this->f0x958_8 = 1;
    this->f0x970_32 = 0;
    this->f0x1e8_64 = ((uint64_t)(sub_14369cf90(this->f0x24_32)));
    v5 = (struct s_141a289f0_2 *)this->f0x1e0_64;
    if (v5 != NULL) {
        sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_3c)), v5->f0x0_32);
        this->f0x2ea_8 = *(uint8_t *)&local_3c[2];
        this->f0x2e8_16 = *(uint16_u *)local_3c;
        this->f0x2eb_8 = 0;
    }
    sub_141422d60(((struct class_1464de9c0 *)(this)), 1);
    sub_141422bf0(((struct class_1464de9c0 *)(this)));
    sub_1414228e0(((struct class_1464de9c0 *)(this)));
    this->f0x244_32 = *(uint32_u *)&g_14a943768;
    v6 = this->f0x20_32;
    this->f0x60c_32 = v6;
    this->f0x978_64 = ((uint64_t)v6 << 32) | 0x76a273f9;
    sub_140d26170(((struct class_1464de9c0 *)(this)));
    return this;
}
