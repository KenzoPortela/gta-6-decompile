#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fa46f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/audio/audio_1426a1e40.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/task/ai_1452dd820.h"

uint64_t sub_141fa46f0(struct s_141fa46f0_0 *a1, struct s_141fa46f0_1 *a2, struct s_144ee5920_0 *a3, void *a4, uint8_t a5)
{
    struct s_141fa46f0_32 *v1;
    uint32_t v2, v12, v13;
    uint64_t v3, v11, v14, v15;
    struct s_144fb8950_0 *v4;
    struct s_1406b8d70_0 *v5;
    float v6;
    uint128_t v7, v8, v9, v10;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a1 != NULL) {
        v1 = (struct s_141fa46f0_32 *)sub_144ef6110(a1->f0x9c_32);
        if (v1 != NULL) {
            if (sub_144f81f90(v1->f0x128_32) != 0) {
                return 0;
            }
        }
    }
    v2 = a2->f0x9c_32;
    v3 = sub_144ef6280(v2);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 40) & 1) != 0 || (*(uint8_t *)(v3 + 180) & 1) != 0) {
            return 0;
        }
    }
    if (a5 != 0) {
        if (*(uint32_u *)(a2->f0x20_64 + 456) == 0) {
            return 0;
        }
        v4 = (struct s_144fb8950_0 *)sub_144fab120(v2);
        if (v4 != NULL) {
            if ((uint8_t)sub_144fb8930(v4) != 0) {
                return 0;
            }
        }
    }
    v5 = (struct s_1406b8d70_0 *)sub_144fab120(v2);
    if (v5 != NULL) {
        v6 = *(float_u *)(sub_1406b8d70(v5) + 460);
        local_88 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_88, &local_58);
        sub_144f92060(a3, &local_68);
        v7 = v_fsub32x4(local_58, local_68);
        v8 = (uint128_t)as_u32(v6 * v6);
        v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
    }
    v11 = sub_1452dd820(a3);
    v12 = a2->f0xa4_32;
    if ((~v12 & 0x7ffe) == 0) {
        return ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | ((uint8_t)v11 ^ 1);
    }
    v13 = a2->f0xa0_32;
    v14 = sub_144d9d7a0((uint16_t)v13, v13 >> 16);
    if ((uint8_t)v11 != (uint8_t)v14) {
        return 0;
    }
    if (((uint8_t)v11 & (uint8_t)v14) != 1) {
        return (v14 & 0xffffffffffffff00) | 1;
    }
    local_78 = *(uint128_t *)a4;
    v15 = sub_1426a2370(v13, v12, &local_78);
    return v15;
}
