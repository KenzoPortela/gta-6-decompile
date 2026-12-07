#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430f3c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_140951040.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71a50.h"
#include "americas/src/sub_story/game/peds/peds_145298530.h"
#include "americas/src/sub_story/game/scene/scene_14542a040.h"
#include "americas/src/sub_story/game/system/system_1456aaba0.h"

int8_t sub_1430f3c00(struct s_1430f3c00_0 *a1, struct s_1430f3c00_1 *a2, uint64_t a3)
{
    uint16_t v1, v3, v5;
    uint64_t v2;
    struct s_1430f3c00_32 *v4;
    uint128_t v6;
    uint32_t v7, v8, v9;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    if (a1->f0xed_8 != 1) {
        return 0;
    }
    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return 0;
    }
    local_70 = a3;
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
        if ((uint8_t)sub_145298950(v4->f0x8_64, v4->f0x10_16) != 0) goto continue_b10;
        v5 = v4->f0x18_32;
        if ((v5 >> 11) & 1) goto continue_b10;
        v6 = *(uint128_t *)((void *)a2 + 48);
        local_68 = *(uint128_t *)((void *)a2 + 64);
        local_58 = v6;
        if ((uint8_t)sub_140951040(v4, &local_58, &local_68) == 0) goto continue_b10;
        if ((v5 >> 8) & 1) {
            v7 = a2->f0x5c_32;
            if ((uint8_t)sub_14542a040(v7) == 0) {
                if ((uint8_t)sub_1456aaba0(v7) == 0) goto continue_b10;
            }
        }
        v8 = (uint32_t)sub_1430f3d10(v4, a2);
        if (v8 != -1) {
            v9 = *(uint32_u *)(v4->f0x8_64 + ((uint64_t)v8 * 9 + (uint64_t)v8 * 18 + v8));
            *(uint32_u *)local_70 = v9;
            return 1;
        }
        v3 = a1->f0x8_16;
    continue_b10:
        v2 = v2 + 1;
    } while (v2 < v3);
    return 0;
}

int32_t sub_1430f3d10(struct s_1430f3d10_0 *a1, struct s_1430f3d10_1 *a2)
{
    uint64_t v1, v4, v7, v8, v10;
    uint8_t v2, v3;
    uint32_t v5, v6, v12, v13;
    uint128_t v9, v11;
    uint128_t local_68;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = a1->f0x5c_8;
    v3 = v2;
    v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    if (v2 == 0) {
        return 0xffffffff;
    }
    v5 = f32_to_i32_trunc((float)(int32_t)(uint32_t)v2 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v4 & 0x7fff));
    v6 = 0;
    do {
        v7 = v5;
        v8 = a1->f0x8_64 + (v7 * 9 + v7 * 18 + v7);
        if (*(uint8_t *)(v8 + 24) != 0) goto continue_b5;
        v9 = a2->f0x2c_32;
        v10 = *(uint64_u *)(v8 + 16);
        v11 = *(uint32_u *)(v8 + 12);
        local_68 = v_shuffle32x4(v_shuffle32x4(insert128(v11, v10, 64, 64), (uint128_t)v10, 0, 2, 5, 7), v11, 0, 1, 2, 4);
        if ((uint8_t)sub_140b72310(&local_68, 20.0f, 150.0f, v9) != 0) {
            return v7;
        }
        v3 = a1->f0x5c_8;
    continue_b5:
        v12 = v3;
        v13 = v6 + 1;
        v5 = (int32_t)(v5 + 1) % (int32_t)v12;
        v6 = v13;
    } while (v6 < v12);
    return 0xffffffff;
}
