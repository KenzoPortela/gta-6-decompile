#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14438a460.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/renderer/renderer_144373620.h"
#include "americas/src/sub_story/game/peds/peds_144e469d0.h"
#include "americas/src/sub_story/game/physics/physics_144e469e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e46a00.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/camera/camera_1452a16c0.h"

int8_t class_1465ea340::vf28(void *a2, struct s_1400f5270_32 *a3)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint64_t v10;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_78[64];

    local_d8 = 0;
    v1 = *(uint32_u *)sub_144e46d50(a3);
    sub_1452a16c0(((struct class_1465e71e0 *)(this)), local_78, v1);
    v2 = *(uint128_t *)&local_78[16];
    v3 = *(uint128_t *)local_78;
    v4 = *(uint128_t *)&local_78[32];
    v5 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)&local_78[48]);
    v6 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
    v7 = v_shuffle32x4(v2, 0, 0, 4, 1, 5);
    v8 = (uint32_t)v5;
    v9 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v3, v4, 2, 6, 3, 7), v_shuffle32x4(v2, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v6, v7, 2, 6, 3, 7), v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v6, v7, 0, 4, 1, 5), v_shuffle32x4(v8, v8, 0, 0, 0, 0))));
    local_a8 = v9;
    if ((uint8_t)sub_144375b10(((struct s_140001550_33 *)(&local_d8)), ((struct s_140025f40_1 *)(this->f0x30_64)), &local_a8) == 0) {
        local_b8 = v9;
        sub_144375c00(local_98, ((struct s_140001550_33 *)(&local_d8)), this->f0x30_64, &local_b8);
    }
    v10 = sub_144375970(local_c8, ((void *)(this->f0x30_64)), &local_d8);
    sub_144e469e0(a3, local_c8);
    return v10;
}
