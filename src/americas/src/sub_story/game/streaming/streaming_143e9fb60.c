#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9fb60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a1810.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2900.h"
#include "americas/src/sub_story/game/audio/audio_142569190.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"

int8_t sub_143e9fb60(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint8_t local_18[24];

    return sub_143e9fb80(a1, a2, local_18, a3);
}

int8_t sub_143e9fb80(uint32_t a1, uint32_t a2, void *a3, uint8_t a4)
{
    struct s_142569190_0 *v1;
    struct s_143e9fb80_32 *v2;
    struct s_143e9fb80_33 *v3;
    uint32_t v4;
    uint64_t v5, v12;
    struct s_143e9fb80_37 *v6;
    struct s_143e9fb80_38 *v7, *v9;
    struct s_143e9fb80_39 *v8;
    uint128_t v10, v11;
    struct s_143e9fb80_41 *v13;

    v1 = (struct s_142569190_0 *)sub_144f1f810(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143e9fb80_32 *)sub_1401a1810(a2);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x118_16 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)v2->f0x110_64;
    if (v3 == NULL) {
        v4 = *(uint32_u *)(v2->f0x10_64 + 40);
    } else {
        v4 = *(uint32_u *)(v3->f0x10_64 + 224);
        if (v4 == 0) {
            v4 = *(uint32_u *)(v2->f0x10_64 + 40);
        }
    }
    if (v4 != 3) {
        return 0;
    }
    if (a4 != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(*(uint64_u *)(v2->f0x110_64 + (v5 << 3)) + 48);
            if (v6 == NULL) goto continue_b14;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0xe58db361)   == 0) goto continue_b14;
            v7 = (struct s_143e9fb80_38 *)sub_142569190(v1, v6->f0x20_32);
            if (v7 == NULL) goto continue_b14;
            v8 = (struct s_143e9fb80_39 *)sub_14536abf0(v7->f0x9c_32);
            if (v8 == NULL) goto continue_b14;
            v9 = (struct s_143e9fb80_38 *)sub_1407b2900(v8->f0x2c_32);
            if (v9 != NULL && (uint64_t)v9 == *(uint64_u *)&g_14ab56e38) {
                v10 = *(uint128_t *)((void *)v7 + 112);
                v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
                return 1;
            }
        continue_b14:
            v5 = v5 + 1;
        } while (v5 < v2->f0x118_16);
        return 0;
    }
    v12 = 0;
    for (;;) {
        v13 = *(ptr_u *)(*(uint64_u *)(v2->f0x110_64 + (v12 << 3)) + 48);
        if (v13 == NULL) goto continue_b19;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 1))(v13, 0xe58db361)   == 0) goto continue_b19;
        v7 = (struct s_143e9fb80_38 *)sub_142569190(v1, v13->f0x20_32);
        if (v7 != NULL) {
            v9 = v7;
            break;
        }
    continue_b19:
        v12 = v12 + 1;
        if (v12 >= v2->f0x118_16) {
            return 0;
        }
    }
    v10 = *(uint128_t *)((void *)v7 + 112);
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
    return 1;
}
