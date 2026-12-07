#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c31fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401134d0.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/physics/physics_1409e05d0.h"
#include "americas/src/sub_story/game/system/system_141e1a880.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_1451d7080.h"
#include "americas/src/sub_story/game/vfx/vfx_145487a00.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_145c31fd0(struct s_145c31fd0_0 *a1, struct s_145c31fd0_1 *a2, void *a3)
{
    uint32_t v1, v3, v16, v19;
    uint128_t v2, v4, v6, v7, v9, v10, v11, v12, v13, v14, v20, v21;
    void *v5, *v8;
    v256_t v15;
    uint8_t v17;
    struct s_1409e05e0_2 *v18;
    uint128_t local_1e8;
    uint8_t local_1d8[256];
    uint8_t local_d8[72];
    uint8_t local_90[10];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_145487a00((void *)a1 + 1184);
    a1->f0x4c0_64 = 0;
    if ((a1->f0x4bf_8 & 0x20) == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x4e0_32 ^ 0x80000000;
    }
    a1->f0x4e4_32 = v1;
    v2 = *(uint128_u *)((void *)a2 + 248);
    if ((v_eq64x2(v2 & *(uint128_u *)((void *)a1 + 1136), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        return 0;
    }
    if ((a1->f0x480_64 & (uint64_t)v2) != 0) {
        v3 = 0;
    } else {
        v4 = *(uint128_t *)((void *)a1 + 1232);
        v5 = *(ptr_u *)(a2->f0x8_64 + 32);
        __chkstk();
        v6 = v_fsub32x4(v4, *(uint128_u *)(a3 + 48));
        v7 = *(uint128_t *)a3;
        v8 = a3 + 32;
        v9 = *(uint128_t *)v8;
        v10 = *(uint128_t *)(a3 + 16);
        *(uint64_u *)local_90 = 0xffffffff00000000;
        *(uint16_u *)&local_90[8] = 0xffff;
        v11 = v_shuffle32x4(v7, v9, 0, 4, 1, 5);
        v12 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
        v13 = (uint32_t)v6;
        v14 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v7, v9, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v11, v12, 0, 4, 1, 5), v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
        local_1e8 = v14;
        v15 = *(v256_u *)a3;
        v16 = a2->f0x10_32;
        *(v256_u *)&local_d8[32] = *(v256_u *)v8;
        *(v256_u *)local_d8 = v15;
        *(ptr_u *)&local_d8[64] = a2;
        sub_14031bc70(local_90, v16);
        v17 = *(uint8_t *)(sub_144febb80(a1) + 31);
        v18 = (struct s_1409e05e0_2 *)sub_1451d7080(v17, v5, local_1d8);
        v19 = a1->f0x4c4_32;
        v20 = a1->f0x4e0_32;
        v21 = *(uint128_t *)((void *)v18 + 48);
        local_68 = *(uint128_t *)((void *)v18 + 32);
        local_78 = v14;
        local_58 = v21;
        if ((uint8_t)sub_141e1a880(v19, v20, &local_78, &local_68, &local_58) == 0) {
            sub_1409e05d0(a1, &local_1e8, v18, local_d8);
        }
        v3 = a1->f0x4ba_16;
    }
    return v3;
}
