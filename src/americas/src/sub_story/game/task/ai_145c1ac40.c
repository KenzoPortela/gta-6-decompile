#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c1ac40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/audio/audio_141cc17b0.h"
#include "americas/src/sub_story/game/task/ai_142e34870.h"
#include "americas/src/sub_story/game/streaming/streaming_143eaee40.h"
#include "americas/src/sub_story/game/peds/peds_14475e080.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e3cd10.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/task/ai_145c1ae40.h"

void sub_145c1ac40(struct class_14666e300 *a1)
{
    uint32_t v1, v4, v14, v16, v17, v18;
    struct s_145c1ac40_32 *v2;
    struct s_145c1ac40_33 *v3;
    struct s_145c1ac40_35 *v5;
    struct s_145c1ac40_36 *v6;
    struct s_145c1ac40_37 *v7;
    uint128_t v8, v9, v10;
    float v11;
    bool v12;
    uint8_t v13, v15;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x210_32;
    if (v1 == 2) {
        return;
    }
    v2 = (struct s_145c1ac40_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_145c1ac40_33 *)sub_144dd7510(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_144e3cd10(v4) == 0) {
        return;
    }
    v5 = (struct s_145c1ac40_35 *)sub_1451a56d0(*(uint64_u *)(sub_144fe39f0(v4) + 120));
    if (v5 == NULL) {
        return;
    }
    if ((v5->f0xd0_32 & 0x7ff) != 506) {
        return;
    }
    v6 = (struct s_145c1ac40_36 *)sub_141cc1ab0(v2);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_145c1ac40_37 *)sub_140f371e0(v6->f0x88_32);
    if (v7 == NULL) {
        return;
    }
    local_68 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_68, &local_58);
    v8 = v_fsub32x4(*(uint128_t *)((void *)v7 + 0x2ad0), local_58);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = v11 > 10000.0f;
    v13 = (v1 == 0) & v12;
    if (v12 || v1 != 0) {
        v14 = v1;
    } else {
        a1->f0x210_32 = 2;
        v14 = 2;
    }
    v15 = (uint8_t)sub_145c1ae40(((uint64_t)&local_68 & 0xffffffffffffff00) | v7->f0x2c21_8);
    if ((v13 & v15) == 1) {
        if ((uint8_t)sub_142e34870(v3, 1) == 0) {
            return;
        }
        if (a1->f0x210_32 != 1) {
            a1->f0x210_32 = 1;
        }
        v16 = v5->f0x140_32;
        if (!((v16 >> 17) & 1)) {
            v5->f0x140_32 = v16 | 0x20000;
        }
    } else {
        if ((v15 | (v14 != 1)) != 0) {
            return;
        }
        if ((uint8_t)sub_142e34870(v3, 0) == 0) {
            return;
        }
        v17 = (uint32_t)!(v11 > 10000.0f) << 1;
        if (v17 != a1->f0x210_32) {
            a1->f0x210_32 = v17;
        }
        v18 = v5->f0x140_32;
        if ((v18 >> 17) & 1) {
            v5->f0x140_32 = v18 & 0xfffdffff;
        }
        if ((v5->f0xd0_32 & 0x1fc0000) == 0x100000) {
            v5->f0x3c6_8 = v5->f0x3c6_8 | 4;
        }
    }
    return;
}
