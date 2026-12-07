#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411c2a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/text/text_14042a510.h"
#include "americas/src/sub_story/game/system/system_140513990.h"
#include "americas/src/sub_story/game/vfx/vfx_140518ce0.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/audio/audio_1406d7ad0.h"
#include "americas/src/sub_story/game/network/network_14079e6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cddf50.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_14537ee60.h"
#include "americas/src/sub_story/game/audio/audio_1453c85c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1411c2a80(struct s_1411c2a80_0 *a1)
{
    uint128_t v1, v6, v7, v8, v9;
    void *v2;
    struct s_14042a510_0 *v3;
    int64_t v4, v12;
    uint8_t v5;
    float v10;
    struct s_1411c2a80_34 *v11;
    uint32_t v13, v14;
    struct s_1411c2a80_35 *v15;
    uint8_t local_78[16];
    uint8_t local_64[4];
    uint8_t local_60[4];
    uint8_t local_5c[4];
    uint8_t local_58[9];
    uint128_t local_48;

    v1 = *(uint128_t *)&g_1492def50;
    if ((uint8_t)sub_140548080(a1) != 0) {
        v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v3 = (struct s_14042a510_0 *)sub_144fab120(*(uint32_u *)(v2 + 156));
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = sub_14042a510(v3, local_5c, local_60, local_64);
            if ((uint8_t)v4 != 0) {
                return (v4 & 0xffffffffffffff00) | 1;
            }
        }
        if (__builtin_expect(!!(*(uint8_t *)&g_1492def80 == 1), 0)) {
            if ((uint8_t)sub_1411c2cb0(sub_1453c85c0(a1)) == 0) {
                v5 = 0;
            } else {
                sub_140513990(a1, 5.0f);
                v5 = 1;
            }
        } else {
            v5 = 0;
        }
        local_48 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_48, local_78);
        v6 = v_fsub32x4(*(uint128_t *)local_78, v1);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v4 = ((void * (*)(FD_ANYARGS))sub_1411c2c90)(a1,   &v9);
        v10 = as_f32((uint32_t)v9) * a1->f0x40_f32;
        if (v10 * v10 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint8_t *)&local_78[8] = 0;
        v11 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v11->f0x1230_32 = 0;
        *(uint64_u *)local_78 = 0x100000100010000;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            *(uint8_t *)&local_78[8] = 1;
            v12 = sub_1406d7e20(v2, local_78);
        } else {
            *(uint8_t *)&local_58[8] = *(uint8_t *)&local_78[8];
            *(uint64_u *)local_58 = *(uint64_u *)local_78;
            v12 = sub_14537ee60(v2, local_58);
        }
        if ((uint8_t)v12 != 0) {
            sub_140cddf50(v2, v5);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v13 = 0;
                v11->f0x1230_32 = 21;
                return v13;
            }
            v14 = 0;
        } else {
            v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (__builtin_expect(!!(v15->f0x8_8 != 0), 1)) {
                v11->f0x1230_32 = 21;
                v13 = ((uint64_t)v15 & 0xffffffffffffff00) | 1;
                return v13;
            }
            v14 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        sub_1455db994();
        v13 = v14;
        v11->f0x1230_32 = 21;
        return v13;
    }
    return 0;
}

void *sub_1411c2c90(struct s_1453c85c0_0 *a1)
{
    return (void *)sub_1453c85c0(a1);
}

int32_t sub_1411c2cb0(struct s_1411c2cb0_0 *a1)
{
    return ((uint32_t)a1->f0x10_64 >> 8) & 1;
}
