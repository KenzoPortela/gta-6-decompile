#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9fd00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a1810.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2900.h"
#include "americas/src/sub_story/game/network/network_142569000.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9ff10.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"

int8_t sub_143e9fd00(void *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint128_t local_38;
    uint128_t local_28;
    uint8_t local_18[24];

    local_28 = *(uint128_t *)a2;
    local_38 = *(uint128_t *)a1;
    return sub_143e9fd40(&local_38, &local_28, a3, local_18, a4);
}

int8_t sub_143e9fd40(struct s_143e9ff10_0 *a1, struct s_143e9ff10_1 *a2, uint32_t a3, void *a4, uint8_t a5)
{
    struct s_143e9fd40_32 *v1;
    struct s_143e9fd40_33 *v2;
    uint32_t v3, v7, v16;
    uint64_t v4, v13;
    struct s_143e9fd40_37 *v5;
    uint128_t v6, v11, v12, v15;
    struct s_143e9fd40_38 *v8, *v10;
    struct s_143e9fd40_39 *v9;
    struct s_143e9fd40_41 *v14;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_143e9ff10(a1, a2);
    v1 = (struct s_143e9fd40_32 *)sub_1401a1810(a3);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x118_16 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)v1->f0x110_64;
    if (v2 == NULL) {
        v3 = *(uint32_u *)(v1->f0x10_64 + 40);
    } else {
        v3 = *(uint32_u *)(v2->f0x10_64 + 224);
        if (v3 == 0) {
            v3 = *(uint32_u *)(v1->f0x10_64 + 40);
        }
    }
    if (v3 != 3) {
        return 0;
    }
    if (a5 != 0) {
        v4 = 0;
        do {
            v5 = *(ptr_u *)(*(uint64_u *)(v1->f0x110_64 + (v4 << 3)) + 48);
            if (v5 == NULL) goto continue_b14;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0xe58db361)   == 0) goto continue_b14;
            v6 = *(uint128_t *)a1;
            v7 = v5->f0x20_32;
            local_88 = *(uint128_t *)a2;
            local_78 = v6;
            v8 = (struct s_143e9fd40_38 *)sub_142569000(&local_78, &local_88, v7);
            if (v8 == NULL) goto continue_b14;
            v9 = (struct s_143e9fd40_39 *)sub_14536abf0(v8->f0x9c_32);
            if (v9 == NULL) goto continue_b14;
            v10 = (struct s_143e9fd40_38 *)sub_1407b2900(v9->f0x2c_32);
            if (v10 != NULL && (uint64_t)v10 == *(uint64_u *)&g_14ab56e38) {
                v11 = *(uint128_t *)((void *)v8 + 112);
                v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
                return 1;
            }
        continue_b14:
            v4 = v4 + 1;
        } while (v4 < v1->f0x118_16);
        return 0;
    }
    v13 = 0;
    for (;;) {
        v14 = *(ptr_u *)(*(uint64_u *)(v1->f0x110_64 + (v13 << 3)) + 48);
        if (v14 == NULL) goto continue_b20;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 1))(v14, 0xe58db361)   == 0) goto continue_b20;
        v15 = *(uint128_t *)a1;
        v16 = v14->f0x20_32;
        local_68 = *(uint128_t *)a2;
        local_58 = v15;
        v8 = (struct s_143e9fd40_38 *)sub_142569000(&local_58, &local_68, v16);
        if (v8 != NULL) {
            v10 = v8;
            break;
        }
    continue_b20:
        v13 = v13 + 1;
        if (v13 >= v1->f0x118_16) {
            return 0;
        }
    }
    v11 = *(uint128_t *)((void *)v8 + 112);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
    return 1;
}
