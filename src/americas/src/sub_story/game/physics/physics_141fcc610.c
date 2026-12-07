#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fcc610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140129180.h"
#include "americas/src/sub_story/game/physics/physics_14017d8b0.h"
#include "americas/src/sub_story/game/audio/audio_141fcc550.h"
#include "americas/src/sub_story/game/physics/physics_1447d3060.h"
#include "americas/src/sub_story/game/physics/physics_1447d30d0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/physics/physics_144fda6a0.h"

int32_t sub_141fcc610(struct class_14667bba0 *a1, uint32_t a2, struct s_141fcc610_2 *a3)
{
    uint64_t v1, v11, v12, v16, v17, v19;
    void *v2, *v3;
    struct s_141fcc610_32 *v4;
    int16_t v5;
    struct s_141fcc610_33 *v6;
    struct class_14667bba0 *v7;
    uint32_t v8;
    uint8_t v9;
    uint128_t v10, v13, v18;
    v256_t v14, v15;
    uint8_t local_f8[192];

    v1 = (uint64_t)local_f8 & 0xffffffffffffffe0;
    v2 = *(ptr_u *)a3->f0x8_64;
    v3 = (void *)VCALL(v2, 32)(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_141fcc610_32 *)VCALL(v3, 172)(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint16_u *)((void *)v4 + ((uint64_t)*(uint8_t *)&g_148007900 << 2) + 122);
    if (v5 == -1) {
        return 0;
    }
    v6 = *(ptr_u *)(v4->f0x10_64 + ((uint64_t)(uint32_t)v5 << 3));
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct class_14667bba0 *)sub_140129180(v6, a2);
    if (v7 == NULL) {
        v8 = 0;
        sub_144ee3be0(v6->f0x0_64, v6->f0x54_8);
        return v8;
    }
    v9 = v7->f0x10_8;
    if (v9 == 2) {
        v10 = *(uint128_t *)((void *)v7 + 64);
        sub_144ee4910(v7, v7->f0x70_32, v7->f0x74_32, *(uint32_u *)a1);
        v11 = v1 + 64;
    } else {
        if (v9 == 13) {
            v12 = v1 + 160;
            sub_1447d3060(v7, v12);
            v13 = *(uint64_u *)(v1 + 180);
            v14 = *(v256_t *)v12;
            v15 = zext256_32(*(uint32_u *)a1);
            v16 = v1 + 128;
            v17 = v1 + 96;
            v18 = v_shuffle32x4(v_shuffle32x4(v13, v13, 0, 0, 5, 5), (uint128_t)*(uint32_u *)(v1 + 188), 0, 1, 2, 4);
            *(v256_t *)v16 = v14;
            *(v256_t *)v17 = v_shuffle32x8(v_shuffle32x8(v14, concat256_128(v18, trunc128_256(v14)), 0, 1, 2, 3, 12, 13, 14, 15), v_shuffle32x8(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 5, 6, 7);
            sub_1447d30d0(v7, v16, v17);
            v8 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            sub_144ee3be0(v6->f0x0_64, v6->f0x54_8);
            return v8;
        }
        if (v9 != 3) {
            v8 = 0;
            sub_144ee3be0(v6->f0x0_64, v6->f0x54_8);
            return v8;
        }
        v10 = *(uint128_t *)((void *)v7 + 64);
        v19 = v1 + 48;
        *(uint128_t *)v19 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)((void *)v7 + 32), *(uint128_u *)((void *)v7 + 48)), (uint128_t)*(uint32_u *)a1, 0, 4, 2, 3);
        sub_144fda6a0(v7, v19);
        v11 = v1 + 80;
    }
    *(uint128_t *)v11 = v10;
    v7->vt->vf4(v7, v11);
    a1 = v7;
    v8 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    sub_144ee3be0(v6->f0x0_64, v6->f0x54_8);
    return v8;
}
