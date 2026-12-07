#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14440c040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/system/system_14440bfb0.h"
#include "americas/src/sub_story/game/task/ai_144b6f3f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_146610190::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14440c040_32 *v1;
    uint32_t v2;
    struct s_14440c040_33 *v3;
    float v4, v16, v17;
    struct s_14440c040_34 *v5;
    struct s_14440c040_35 *v6;
    uint128_t v7, v13, v14, v15;
    uint64_t v8, v9, v10;
    struct s_14440c040_36 *v11;
    struct s_14440c040_37 *v12;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (struct s_14440c040_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14440c040_33 *)sub_144da10f0(v2);
    if ((uint8_t)sub_1401ef030(v2, 0, 0) == 0) {
        return 0;
    }
    v4 = this->f0x10_f32;
    if (v4 > 0.0f) {
        v5 = (struct s_14440c040_34 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v5 != NULL) {
            if (v3 == NULL) {
                return 0;
            }
            if (v4 > v5->f0x1630_f32) {
                return 0;
            }
        }
    }
    if (v3 == NULL) {
        return 0;
    }
    v6 = (struct s_14440c040_35 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 222);
    if (v6 == NULL || (v6->f0xd0_32 & 0x1fc0000) != 0x80000) {
        return 0;
    }
    if (this->f0x14_8 != 1) {
        return 1;
    }
    if (v6->f0x2e0_32 != 2) {
        sub_144b75ef0(((struct class_1466dd8b0 *)(v6)), local_88);
        v7 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v8 = (uint64_t)local_68;
        v9 = (uint64_t)local_58;
        v10 = (uint64_t)local_88;
    } else {
        v11 = (struct s_14440c040_36 *)sub_144dd79f0(v1->f0x9c_32);
        if (v11 == NULL) {
            return 0;
        }
        v12 = (struct s_14440c040_37 *)v11->f0x11e8_64;
        if (v12 == NULL || v12->f0x24a0_8 != 1) {
            return 0;
        }
        sub_14022bfc0(((char *)((void *)v12)) + 9104, local_88);
        v7 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v8 = (uint64_t)local_78;
        v9 = (uint64_t)local_48;
        v10 = (uint64_t)local_88;
    }
    *(uint128_t *)v8 = v7;
    sub_144dc3790(((void *)(v8)), ((void *)(v9)));
    v13 = v_fsub32x4(*(uint128_t *)v10, *(uint128_u *)v9);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    v17 = as_f32(rsqrtss(as_u32(v16)));
    return (uint32_t)(1.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32))));
}
