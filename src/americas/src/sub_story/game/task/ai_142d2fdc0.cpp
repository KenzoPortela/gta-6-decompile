#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2fdc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/peds/peds_140fc9250.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/script/script_1419cdaa0.h"
#include "americas/src/sub_story/game/task/ai_142d2f740.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64d0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"

uint64_t class_146375a30__vf11(uint64_t a1, struct s_142d2fdc0_1 *a2, struct s_142d2fdc0_2 *a3)
{
    void *v1, *v17, *v18;
    uint64_t v2, v6, v10, v11, v12, v13, v16;
    struct s_142d2fdc0_32 *v3;
    struct s_14194ab90_0 *v4;
    uint32_t v5, v15;
    struct s_142d2fdc0_33 *v7;
    struct s_1400ff2c0_3 *v8;
    struct s_142d2fdc0_34 *v9;
    bool v14;
    uint128_t local_80;
    uint32_t local_6c;
    uint8_t local_68[44];

    v1 = (void *)sub_1414f26b0(((void *)(a3->f0x0_64)), a3->f0x8_32);
    v2 = sub_140de63c0(((void *)(a3->f0x0_64)), a3->f0x8_32, 0xd7a0883f, 0);
    if (v1 == NULL) {
        if ((uint8_t)v2 == 0) {
            return 0;
        }
        v3 = (struct s_142d2fdc0_32 *)sub_144fc64d0(a2->f0x9c_32);
        if (v3 == NULL) {
            return 0;
        }
    } else {
        v3 = (struct s_142d2fdc0_32 *)VCALL(v1, 7)(v1);
        if (v3 == NULL) {
            return 0;
        }
        if (!(((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1)) {
            return 0;
        }
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_68)));
    sub_140fc9250(((struct s_1400ff690_0 *)(local_68)), v3);
    v4 = (struct s_14194ab90_0 *)sub_1419cdaa0(3, a2, ((struct s_1401013c0_1 *)(local_68)), 1);
    if (v4 == NULL) {
        return 0;
    }
    sub_142d2f740(((void *)(a3->f0x0_64)), a3->f0x8_32, &local_6c, 0x625666c1, 0);
    v5 = local_6c;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = ((struct s_140d24550_32 *)(*(ptr_u *)&g_14ab7f650));
        v6 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v7->f0xb8_64)), v7->f0xc0_16, v5)));
        if (v6 == 0) {
            v8 = (struct s_1400ff2c0_3 *)sub_144fa4640(*(uint32_u *)&local_68[40]);
            local_80 = 0;
            v6 = ((uint64_t)(sub_1418b7e20(v7, a2, v8, v5, 3, __unset(stack_30), __unset(stack_38))));
        }
    }
    sub_14194ab90(v4, v6);
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v10 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
        v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
        v14 = v10 == v13;
        if (v10 == v13) {
            v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            v16 = v9->f0x28_64 + v11;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
            v17 = (void *)v9->f0x0_64;
            if (v17 == NULL) break;
            v18 = ((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v18);
            }
            ((struct class_1463b0070 *)((struct class_1463b0070 *)v18))->ctor(8, v4);
            return (uint64_t)v18;
        }
        v10 = v14 ? v10 : v13;
    }
    __trap("bp");
}
