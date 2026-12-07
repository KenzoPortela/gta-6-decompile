#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d3bd60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/peds/peds_140fc9250.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/script/script_1419cdaa0.h"
#include "americas/src/sub_story/game/peds/peds_142d3b7d0.h"
#include "americas/src/sub_story/game/peds/peds_142d3bc10.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/peds/peds_143c97440.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

uint64_t class_1463726f0::vf5(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3, uint64_t a4)
{
    void *v1, *v2;
    uint64_t v3;
    uint8_t v4;
    uint8_t local_41;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;

    v1 = (void *)sub_140de5ee0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)sub_142d3c120(((void *)(a3->f0x0_64)), a3->f0x8_32);
        if (v2 == NULL) {
            v1 = v2;
        } else {
            local_40 = 0;
            local_3c = 0;
            local_38 = 0;
            local_41 = 0;
            v3 = sub_142d3bc10(this, v2, a3, &local_38, ((uint64_t)(&local_3c)), ((uint64_t)(&local_40)), ((uint64_t)(&local_41)));
            if ((uint8_t)v3 == 0) {
                v1 = (void *)v3;
            } else {
                v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 67))(v2);
                v1 = (void *)sub_143c99860(v1, a4, ((struct s_1400016d0_33 *)(local_38)), ((struct s_14003d350_38 *)(a2)), local_3c, local_40, local_41, v4);
            }
        }
    }
    return (uint64_t)v1;
}

uint64_t class_1463726f0::vf11(struct s_1400016d0_33 *a2, struct s_140004ce0_1 *a3)
{
    void *v1, *v18, *v19;
    struct s_145224ba0_1 *v2;
    uint32_t v3, v5, v16;
    struct s_14194ab90_0 *v4;
    uint64_t v6, v8, v11, v12, v13, v14, v17;
    struct s_142d3be40_32 *v7;
    struct s_1400ff2c0_3 *v9;
    struct s_142d3be40_33 *v10;
    bool v15;
    uint8_t local_90[16];
    uint8_t local_79;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[44];

    v1 = (void *)sub_142d3c120(((void *)(a3->f0x0_64)), a3->f0x8_32);
    local_74 = 0;
    local_78 = 0;
    local_79 = 0;
    local_70 = 0;
    if ((uint8_t)sub_142d3bc10(this, v1, a3, &local_70, ((uint64_t)(&local_74)), ((uint64_t)(&local_78)), ((uint64_t)(&local_79))) == 0) {
        return 0;
    }
    v2 = (struct s_145224ba0_1 *)local_70;
    sub_145071840(((struct s_1400ff690_0 *)(local_68)));
    sub_140fc9250(((struct s_1400ff690_0 *)(local_68)), v2);
    v3 = local_78;
    v4 = (struct s_14194ab90_0 *)sub_1419cdaa0(v3, a2, ((struct s_1401013c0_1 *)(local_68)), 1);
    if (__builtin_expect(!!(v4 != NULL), 1)) {
        v5 = local_74;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v7 = ((struct s_140d24550_32 *)(*(ptr_u *)&g_14ab7f650));
            v6 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v7->f0xb8_64)), v7->f0xc0_16, v5)));
            if (v6 == 0) {
                v8 = sub_142f87dd0(v3);
                v9 = (struct s_1400ff2c0_3 *)sub_144fa4640(*(uint32_u *)&local_68[40]);
                *(uint128_u *)local_90 = 0;
                v6 = ((uint64_t)(sub_1418b7e20(v7, a2, v9, v5, (uint32_t)v8, *(uint64_u *)local_90, *(uint64_u *)&local_90[8])));
            }
        }
        sub_14194ab90(v4, v6);
        v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v11 = v10->f0x20_64;
        for (;;) {
            if ((uint32_t)v11 == 0x1fffe) break;
            v12 = (uint64_t)(uint32_t)v11 << 2;
            v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
            v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
            v15 = v11 == v14;
            if (__builtin_expect(!!(v11 == v14), 0)) {
                v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
                v17 = v10->f0x28_64 + v12;
                *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
                v18 = (void *)v10->f0x0_64;
                if (v18 == NULL) break;
                v19 = ((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11;
                if (v10->f0x18_64 != 0) {
                    sub_14004c030(v10, v19);
                }
                ((struct class_1463b0070 *)((struct class_1463b0070 *)v19))->ctor(8, v4);
                return (uint64_t)v19;
            }
            v11 = v15 ? v11 : v14;
        }
        __trap("bp");
    }
    return 0;
}

int32_t class_1463726f0::vf38(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3, uint64_t a4)
{
    uint64_t rbx;
    void *v1, *v4, *v5, *v6;
    uint32_t v2;
    struct s_142d3c0a0_2 *v3;

    v1 = (void *)sub_140de5ee0(a2->f0x9c_32);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if ((uint8_t)sub_143c997d0(v1, a4) != 0) {
        if (this->f0x28_32 != 2) {
            return v2;
        }
        v3 = (struct s_142d3c0a0_2 *)sub_1414f2740(((void *)(a3->f0x0_64)), a3->f0x8_32);
        v4 = (void *)sub_140504440(((void *)(a3->f0x0_64)), a3->f0x8_32, 0x31880c89);
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v6 = *(ptr_u *)v4;
            v5 = (void *)VTCALL(v6, 11)(v4, v6, 0x31880c89);
        }
        return sub_142d3c0a0(a2, v5, v3);
    }
    return 0;
}

struct class_14659e650 *class_1463726f0__vf39(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a11c28));
}

int32_t sub_142d3c0a0(void *a1, void *a2, struct s_142d3c0a0_2 *a3)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_142d3c0a0_32 *v2;
    uint8_t v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a3 == NULL) {
        return v1;
    }
    v2 = (struct s_142d3c0a0_32 *)sub_144de6230(a3->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x30_8;
        if (a2 != NULL) {
            return (rsi & 0xffffffffffffff00) | ((v2 == a2) & (v3 == 2));
        }
        if (((v2 == a1) & (v3 == 3)) != 0) {
            return v1;
        }
    }
    if (((uint32_t)28 >> (a3->f0x30_32 & 0x1f)) & 1) {
        if (sub_144fe4680(a3) == (uint64_t)a1) {
            return v1;
        }
    }
    return 0;
}

void *sub_142d3c120(void *a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = (void *)sub_140504440(a1, a2, 0xc210d548);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 50))(v1, __noarg, 0xc210d548)   != 0) {
            v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xf6b29a99)   != 0 ? v1 : NULL;
            return v2;
        }
    }
    return NULL;
}
