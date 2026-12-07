#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f8090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/weapons/weapons_141d18710.h"
#include "americas/src/sub_story/game/scene/scene_142c12ff0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/script/script_1454aa3e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1444f8090(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t rsi;
    struct s_1444f8090_33 *v1;
    struct s_1444f8090_34 *v2;
    struct s_1450caf90_0 *v3, *v5;
    bool v4, v12;
    uint32_t v6, v13;
    struct s_1444f8090_36 *v7;
    uint64_t v8, v9, v10, v11, v14;
    void *v15, *v16;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = (struct s_1444f8090_33 *)sub_142c12ff0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1444f8090_34 *)sub_1454aa3e0(v1->f0x2c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1450caf90_0 *)sub_14106b3a0(v2->f0x9c_32);
    v4 = v3 == NULL;
    v5 = (struct s_1450caf90_0 *)(v4 ? (uint64_t)v3 : (uint64_t)v3 + 16);
    if (v4) {
        return 0;
    }
    v6 = (rsi & 0xffffffffffffff00) | 1;
    if (a3 != 1) {
        return v6;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (v8 == v11) {
            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v14 = v7->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v16);
            }
            local_4c = 2;
            ((struct class_1463c9130 *)((struct class_1463c9130 *)v16))->ctor(v5, v2, &local_4c, 0);
            local_48 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_48)), ((struct s_1400016d0_33 *)(v16)), 33, 0.0, 0, 0, 0, 0, 0);
            return v6;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}
