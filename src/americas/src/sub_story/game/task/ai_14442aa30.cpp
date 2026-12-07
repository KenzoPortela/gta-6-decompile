#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14442aa30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_142cf41d0.h"
#include "americas/src/sub_story/game/task/ai_14442a9c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"

int32_t class_1466018b0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rdi;
    struct s_14442aa30_32 *v1;
    uint32_t v2, v10, v12, v13, v16, v17;
    uint64_t v3, v4, v7, v11, v14, v18;
    struct s_14442aa30_33 *v5;
    uint128_t v6;
    struct s_14442aa30_34 *v8;
    struct s_14442aa30_35 *v9;
    uint8_t v15;

    v1 = (struct s_14442aa30_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144f3aef0(v2);
    v4 = (rdi & 0xffffffffffffff00) | 1;
    if (v3 == 0) {
        return v4;
    }
    v5 = (struct s_14442aa30_33 *)sub_144f013e0(v2);
    if (v5 == NULL) {
        v6 = sub_1451e9e50(v1->f0xf8_16, 0.0f, 1.0f, 0xeb239115);
        v7 = (v4 & 0xffffffffffffff00) | 1;
    } else {
        if ((v5->f0x5a1_8 & 2) != 0) {
            return v4;
        }
        v8 = (struct s_14442aa30_34 *)sub_144f01450(v5);
        if (v8 != NULL) {
            v9 = (struct s_14442aa30_35 *)sub_144f200a0(v8->f0x68_32);
            if (v9 != NULL) {
                if ((uint8_t)sub_144e238f0(v9->f0x9c_32) != 0) {
                    return 0;
                }
            }
        }
        v10 = v5->f0x360_32;
        v6 = sub_1451e9e50(v1->f0xf8_16, 0.0f, 1.0f, 0xeb239115);
        if (v10 == 0) {
            v11 = v10;
            v7 = (v11 & 0xffffffffffffff00) | 1;
        } else {
            v12 = *(uint32_u *)&g_149dc55d4;
            v13 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v6) * (float)(int64_t)(uint64_t)(*(uint32_u *)&g_149dc55d8 - v12)) + v12;
            v7 = ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144dc06c0(v10) > v13);
        }
    }
    v14 = sub_1450e52e0(((void *)(v3 + 16)), 208);
    if ((uint32_t)v14 == 0) {
        v15 = 1;
    } else {
        v16 = *(uint32_u *)&g_149dc55cc;
        v17 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v6) * (float)(int64_t)(uint64_t)(*(uint32_u *)&g_149dc55d0 - v16)) + v16;
        v18 = sub_144dc06c0((uint32_t)v14);
        v15 = (uint32_t)v18 > v17;
    }
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & v15);
}
