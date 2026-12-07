#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a2f140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140512e50.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3290.h"
#include "americas/src/sub_story/game/audio/audio_1453cee00.h"

void sub_140a2f140(struct s_140a2f140_0 *a1)
{
    uint64_t v1, v2, v5, v8;
    float v3, v4, v6, v13, v17;
    struct s_140a2f140_33 *v7;
    uint128_t v9, v10, v11, v14, v15, v16, v19, v20, v21;
    struct s_140a2f140_35 *v12;
    bool v18;
    uint8_t local_90[4];
    uint32_t local_8c;

    if (a1->f0xa40_64 == 0) {
        v1 = 0xffffffff;
        v2 = 0xffffffff;
        v3 = 0.0f;
        v4 = 0.0f;
        v5 = 0xffffffff;
    } else {
        v6 = a1->f0xa74_f32;
        v7 = *(ptr_u *)(a1->f0x8_64 + 64);
        v8 = v7->f0x174_64;
        v9 = v_shuffle32x4(insert128((uint128_t)v7->f0x170_32, v8, 64, 64), (uint128_t)v8, 0, 2, 5, 7);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = *(ptr_u *)(sub_144da3240(v7) + 32);
        if (v12 == NULL) {
            v13 = 2.0f;
            v14 = (uint128_t)as_u32(v6);
            v15 = 0x3fc00000;
            v16 = 0x40900000;
        } else if ((uint8_t)sub_140512e50(v12->f0x60_64) != 0) {
            v17 = a1->f0xaa4_f32;
            v18 = f32_unordered(v17, 1.0f);
            if (f32_lessgreater(v17, 1.0f) || v18) {
                v13 = 1.0f;
                v14 = (uint128_t)as_u32(v6);
                v15 = 0x3f000000;
                v16 = 0x3fb33333;
            } else {
                v13 = 1.0f;
                v14 = (uint128_t)as_u32(f32_max_x86(v6, 0.9f));
                v15 = 0x3f000000;
                v16 = 0x3fb33333;
            }
        } else {
            v13 = 2.0f;
            v14 = (uint128_t)as_u32(v6);
            v15 = 0x3fc00000;
            v16 = 0x40900000;
        }
        if (!(v13 * v13 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) || !(as_f32((uint32_t)v14) > as_f32((uint32_t)v15))) {
            v19 = 0;
        } else {
            v19 = sub_144e8f130(v14, v15, v16);
        }
        ((int8_t (*)(FD_ANYARGS))sub_145123bd0)((void *)a1 + 2496, v19, *(uint32_u *)&g_14abbef40,   &v20);
        v2 = *(uint64_u *)(a1->f0xa40_64 + 60);
        v1 = v2 >> 32;
        sub_1453cee00(&local_8c, 0xfb13a5f6, 1);
        v5 = local_8c;
        sub_144dece10(local_90, sub_144da3240(*(uint64_u *)(a1->f0x8_64 + 64)));
        if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_90, *(uint16_u *)&local_90[2]) != 0) {
            v3 = as_f32((uint32_t)v20);
            v4 = 0.0f;
        } else if (sub_140a2f400(*(uint64_u *)(a1->f0x8_64 + 64)) == 0) {
            v3 = as_f32((uint32_t)v20);
            v4 = 0.0f;
        } else if ((*(uint8_t *)(sub_140a2f400(*(uint64_u *)(a1->f0x8_64 + 64)) + 3030) & 8) != 0) {
            v3 = as_f32((uint32_t)v20);
            v4 = 0.0f;
        } else {
            ((void (*)(FD_ANYARGS))sub_1450cd320)(  &v21);
            v3 = as_f32((uint32_t)v20);
            v4 = as_f32((uint32_t)v21);
        }
    }
    sub_1451e3290(a1->f0x8_64, 9, (void *)a1 + 1136, (uint32_t)v2 | (v1 << 32), a1, 100, 0xffffffff, 100, v3);
    sub_1451e3290(a1->f0x8_64, 9, (void *)a1 + 1216, v5 | 0xffffffff00000000, a1, 100, 0xffffffff, 100, v3 * v4);
    return;
}

uint64_t sub_140a2f400(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 20)(a1, 0);
}
