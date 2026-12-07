#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145312890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_140313e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c78a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c78d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c79c0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"

void sub_145312890(struct s_145312890_0 *a1, struct s_145312890_1 *a2, void *a3, uint8_t a4, uint8_t a5)
{
    uint128_t v1, v4, v7, v8, v9, v22, v25;
    uint8_t v2;
    uint32_t v3, v5, v6, v15;
    struct s_145312890_33 *v10, *v19, *v21;
    struct s_1400d0320_0 *v11;
    uint64_t v12, v13, v14, v16, v18;
    uint16_t v17;
    void *v20, *v23;
    struct s_145312890_35 *v24;
    uint8_t local_98[32];
    uint128_t local_78;

    v1 = *(uint128_t *)a3;
    v2 = a5;
    v3 = *(uint32_u *)(a1->f0x8b0_64 + 416);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if ((uint8_t)sub_14529a9c0(v3, 3) != 0) {
        v5 = 0x40a00000;
        v6 = 0x41700000;
    } else if ((uint8_t)sub_14529a9c0(v3, 2) == 0) {
        v5 = 0x40133333;
        v6 = 0x41200000;
    } else {
        v5 = 0x3f800000;
        v6 = 0x40f00000;
    }
    v7 = v5;
    v8 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v1));
    v9 = v6;
    sub_144e71130(a1->f0x18_32);
    a1->f0x1e_16 = 0;
    a1->f0x20_32 = 0;
    v10 = (struct s_145312890_33 *)a1->f0x0_64;
    if (v10 == NULL) {
        a1->f0x648_64 = (uint64_t)a1;
        v11 = (void *)a1 + 48;
    } else {
        memset(v10, 0, (uint32_t)a1->f0x1c_16 << 6);
        if (a1->f0x1c_16 != 0) {
            v12 = 0;
            v13 = 42;
            do {
                v12 = v12 + 1;
                v14 = a1->f0x0_64 + v13;
                *(uint64_u *)(v14 - 10) = 0xffffffff00000000;
                *(uint8_t *)v14 = 0;
                *(uint16_u *)(v14 - 2) = 0xffff;
                v13 = v13 + 64;
            } while (v12 < a1->f0x1c_16);
        }
        v15 = a1->f0x20_32;
        a1->f0x648_64 = (uint64_t)a1;
        if (v15 == 3) {
            sub_144e710b0(a1);
        }
        v16 = a1->f0x0_64;
        if (v16 != 0) {
            v11 = (void *)a1 + 48;
            goto L_b9;
        }
        v11 = (void *)a1 + 48;
    }
    sub_144ec6720();
    v17 = a1->f0x1c_16;
    v18 = (uint32_t)v17 << 6;
    v19 = (struct s_145312890_33 *)sub_144f97130(v18);
    if (v17 != 0 && v19 != NULL) {
        v20 = (void *)v19 + v18;
        v21 = v19;
        do {
            *(v256_u *)((void *)v21 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v21 = v256(0, 0, 0, 0);
            v21->f0x20_64 = 0xffffffff00000000;
            v21->f0x28_16 = 0xffff;
            v21 = (void *)v21 + 64;
        } while (v21 != v20);
    }
    a1->f0x0_64 = (uint64_t)v19;
    sub_144ec6670();
    a1->f0x24_8 = 1;
    v16 = a1->f0x0_64;
L_b9:
    sub_144f65500(a1->f0x30_64, v16, a1->f0x1c_16, 0);
    *(ptr_u *)(a1->f0x30_64 + 16) = a1;
    v22 = *(uint32_u *)(a1->f0x8b0_64 + 452);
    v23 = (void *)sub_144febb80(v11);
    *(uint128_t *)local_98 = v8;
    local_78 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    *(uint128_t *)&local_98[16] = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v8);
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v23, local_98, &local_78, 0);
    ((void (*)(FD_ANYARGS))sub_144f64030)(v11, a2, 0, 0);
    *(uint64_u *)local_98 = 0;
    *(ptr_u *)&local_98[8] = (void *)sub_140313e60;
    sub_1451ae490(v11, local_98);
    v24 = (struct s_145312890_35 *)sub_144f99da0(a2->f0x9c_32);
    while (v24 != NULL) {
        sub_1400d0320(v11, v24, 0);
        v24 = (struct s_145312890_35 *)sub_144f99dc0(v24->f0x9c_32);
    }
    sub_1405c78d0(a1, a2, v11);
    a1->f0x4a0_64 = sub_1405c79c0(a1->f0x8b0_64, v2 != 0 ? 0 : (uint64_t)a2, 1, a1->f0x8a8_64);
    a1->f0x4a8_64 = sub_1405c78a0(a2->f0x30_8);
    ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(VCALL(a2, 31)(a2), 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v25);
    a1->f0x4b8_32 = v25;
    sub_1400d0610(v11, a4 ^ 1); return;
}
