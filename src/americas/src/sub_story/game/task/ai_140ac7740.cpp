#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ac7740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14011e390.h"
#include "americas/src/sub_story/game/peds/peds_1427a5830.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/audio/audio_144e57340.h"
#include "americas/src/sub_story/game/audio/audio_144e58060.h"
#include "americas/src/sub_story/game/audio/audio_144e581c0.h"
#include "americas/src/sub_story/game/audio/audio_1454696d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_14646eb40::vf51(struct s_14011e390_2 *a2, void *a3, uint64_t a4, uint8_t a5, uint8_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3;
    bool v4, v5;
    uint8_t v6, v7, v9;
    struct s_140ac7740_34 *v8;
    uint64_t v10;
    struct s_140ac7740_38 *v11;
    uint16_t v12;
    uint8_t local_5f[15];
    uint8_t local_50[16];

    v1 = ctz32((uint32_t)a2->f0x9_8 & 0x1f);
    if (this->f0x908_8 == 1) {
        v2 = this->f0x2ec_32;
        v3 = (uint8_t)v2 > (uint8_t)v1 ? v2 : v1;
    } else {
        v3 = v1;
    }
    v4 = a2->f0x0_32 == 60;
    v5 = (int8_t)this->f0x124_8 < 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_5f[3] = v3;
    if ((uint8_t)v3 > 3) {
        return;
    }
    v6 = a6;
    v7 = this->f0x121_8;
    v8 = ((struct s_140ac7740_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(ptr_u *)&local_5f[7] = v8;
    *(uint16_u *)&local_5f[1] = *(uint16_u *)(v8->f0x12a8_64 + 0x1236e);
    if (v6 != 0) {
        if (((((uint8_t)a7 & 0x60) == 0) & (v7 < 5)) != 0) {
            return;
        }
        if (sub_144e58060(v7, 0) == 0) {
            return;
        }
    }
    v9 = v4 & v5;
    *(uint64_u *)&local_50[8] = 0;
    *(uint32_u *)local_50 = 0;
    sub_1454696d0(local_5f, ((struct class_14646e7e0 *)(this)), a2, ((struct s_140ac7a60_2 *)(local_50)));
    sub_144e57340(a5, v7, a6, 0, v7, 0, v9, 0);
    if (v4) {
        sub_1432ad870(this->f0x11b_8);
    }
    sub_140ac79a0(this, a2, a3, a4, (this->f0x8e0_8 & 2) != 0 ? (uint64_t)this + 544 : 0, this->f0x158_64, a2->f0x18_32, a7, (uint8_t)*(uint32_u *)&local_5f[3]);
    if (v9 != 0) {
        v10 = *(uint64_u *)&local_5f[7] + 4776;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = ((struct s_14011e390_39 *)(*(ptr_u *)v10));
        if (v11->f0x1236e_16 != *(uint16_u *)&local_5f[1]) {
            v12 = *(uint16_u *)&local_5f[1];
            v11->f0x1236e_16 = v12;
            v11->f0x12520_64 = ((uint32_t)(v11->f0x123ee_16 != v12) << 20) | (v11->f0x12520_64 & 0xffffffffffefffff);
        }
    }
    if (*(uint8_t *)local_5f == 1) {
        sub_144e581c0();
    }
    return;
}

void sub_140ac79a0(struct class_14646eb40 *a1, struct s_1427a5830_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint8_t a9)
{
    uint64_t v1;
    uint32_t v2, v4, v7, v8;
    uint8_t v3;
    struct s_140ac79a0_32 *v5;
    int32_t v6;

    v1 = a5;
    v2 = a7;
    v3 = a9;
    v4 = a8;
    v5 = (struct s_140ac79a0_32 *)a6;
    v6 = v5->f0x1c_32;
    if (v6 >= 1) {
        v7 = 0;
        do {
            sub_1427a63a0(v7, a1, a2, a3, a4, v1, ((uint64_t)(v5)), v2, v4, v3);
            v8 = v7 + 1;
            v7 = v8;
        } while ((uint32_t)v6 != v7);
    }
    sub_1427a5830(v4, a2, ((struct class_14646e7e0 *)(a1)), a3, a4, 0, 0);
    return;
}
