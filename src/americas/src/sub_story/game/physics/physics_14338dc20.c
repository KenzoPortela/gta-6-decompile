#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14338dc20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14141f200.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14338dc20(void)
{
    uint64_t v1, v4, v6, v8, v14, v16, v17;
    struct s_14338dc20_33 *v2;
    uint32_t v3;
    uint16_t v5, v13;
    struct s_14338dc20_37 *v7, *v12, *v15;
    struct s_144e6cf90_0 *v9;
    struct s_14338dc20_39 *v10;
    bool v11;
    uint8_t local_40[16];
    uint8_t local_2e[6];
    uint64_t local_28;

    v1 = *(uint64_u *)&g_148759a78;
    local_28 = 0;
    v2 = (struct s_14338dc20_33 *)sub_140134770(v1, &local_28);
    if (v2 == NULL) {
        v2 = *(ptr_u *)&g_149f361d0;
    }
    v3 = *(uint32_u *)&g_148758ae8;
    v4 = *(uint64_u *)(v2->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8;
    *(uint64_u *)&local_40[8] = 0;
    *(uint32_u *)&local_40[4] = (uint32_t)(v4 >> 5);
    *(uint32_u *)local_40 = v3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint16_u *)&g_149833bfc;
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v5 != 0) {
        v7 = *(ptr_u *)v6;
        v8 = (uint32_t)v5 >> 2;
        sub_144da8e20(v7, v5, sub_144e3d460(v7, v5, local_40, 16));
        *(uint16_u *)((void *)v7 + (v8 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(ptr_u *)&g_149811af8;
    v10 = *(ptr_u *)((void *)v9 + ((uint64_t)(uint32_t)sub_144e6cf90(v9) << 3));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = v10 == NULL;
    if (!v11) {
        if ((uint16_t)(v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v12 = *(ptr_u *)v6;
            v12->f0x121a4_8 = 1;
            *(uint32_u *)local_2e = 0xffffffff;
            *(uint16_u *)&local_2e[4] = 0xffff;
            sub_144dbce00(v12, 0, v10, local_2e, 257);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(uint16_u *)&g_149833bfe;
    if (v11) {
        v14 = 0;
    } else {
        v14 = v10->f0x28_64;
    }
    if (v13 != 0) {
        v15 = *(ptr_u *)v6;
        v16 = (uint32_t)v13 >> 2;
        v17 = (uint64_t)v15 + (v16 << 3) + 64;
        if (*(uint64_u *)v17 != v14) {
            *(uint64_u *)v17 = v14;
            v15->f0x20_64 = v15->f0x20_64 | ((uint64_t)1 << ((uint8_t)v13 & 3));
            sub_144d9dcb0(v15, v13, 0);
            *(uint16_u *)((void *)v15 + (v16 << 1) + 0x6200) = 0;
        }
    }
    sub_14141f200();
    return;
}
