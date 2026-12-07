#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fd5d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/audio/audio_140129180.h"
#include "americas/src/sub_story/game/physics/physics_14017d8b0.h"
#include "americas/src/sub_story/game/audio/audio_141fcc550.h"
#include "americas/src/sub_story/game/physics/physics_141fcc610.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e52580.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/physics/physics_144fd5ea0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2420.h"

int32_t sub_144fd5d20(void *a1, uint32_t a2, struct s_144fd5d20_2 *a3)
{
    struct s_144fd5d20_32 *v1;
    uint64_t v2, v4, v12, v13;
    struct s_144fd5d20_33 *v3;
    struct s_144fd5d20_34 *v5;
    int16_t v6;
    struct s_144fd5d20_35 *v7;
    struct class_14667b290 *v8;
    uint32_t v9;
    uint8_t v10;
    uint128_t v11, v14;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(ptr_u *)a3->f0x8_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 256);
    if (v2 != (uint64_t)class_1462e68f0__vf32) {
        v3 = (struct s_144fd5d20_33 *)((fn_t)v2)(v1, class_1462e68f0__vf32);
    } else {
        v3 = (struct s_144fd5d20_33 *)((uint64_t (*)(FD_ANYARGS))sub_144e258f0)(v1, 32);
    }
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint64_u *)(v3->f0x0_64 + 1376);
    if (v4 != (uint64_t)class_146535930__vf172) {
        v5 = (struct s_144fd5d20_34 *)((fn_t)v4)(v3);
    } else {
        v5 = (struct s_144fd5d20_34 *)class_146535930__vf172((struct class_146535930 *)v3);
    }
    if (v5 == NULL) {
        return 0;
    }
    v6 = *(uint16_u *)((void *)v5 + ((uint64_t)*(uint8_t *)&g_148007900 << 2) + 122);
    if (v6 == -1) {
        return 0;
    }
    v7 = *(ptr_u *)(v5->f0x10_64 + ((uint64_t)(uint32_t)v6 << 3));
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct class_14667b290 *)sub_140129180(v7, a2);
    if (v8 == NULL) {
        v9 = 0;
        sub_144ee3be0(v7->f0x0_64, v7->f0x54_8);
        return v9;
    }
    v10 = v8->f0x10_8;
    if (v10 != 2) {
        if (v10 != 1) {
            v9 = 0;
            sub_144ee3be0(v7->f0x0_64, v7->f0x54_8);
            return v9;
        }
        v11 = *(uint128_t *)((void *)v8 + 64);
        sub_144fd5ea0(v8, *(uint32_u *)a1);
        local_38 = v11;
        v12 = (uint64_t)v8->vt->vf4;
        if (v12 == (uint64_t)class_14667b290__vf4) {
            class_14667b290__vf4(v8, &local_38);
            v9 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            sub_144ee3be0(v7->f0x0_64, v7->f0x54_8);
            return v9;
        }
        v13 = (uint64_t)&local_38;
    } else {
        v14 = *(uint128_t *)((void *)v8 + 64);
        sub_144ee4910(v8, *(uint32_u *)a1, v8->f0x74_32, v8->f0x78_32);
        local_48 = v14;
        v12 = (uint64_t)v8->vt->vf4;
        if (v12 == (uint64_t)class_14667bba0__vf4) {
            class_14667bba0__vf4((struct class_14667bba0 *)v8, &local_48);
            v9 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            sub_144ee3be0(v7->f0x0_64, v7->f0x54_8);
            return v9;
        }
        v13 = (uint64_t)&local_48;
    }
    ((fn_t)v12)(v8, v13);
    v9 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    sub_144ee3be0(v7->f0x0_64, v7->f0x54_8);
    return v9;
}
