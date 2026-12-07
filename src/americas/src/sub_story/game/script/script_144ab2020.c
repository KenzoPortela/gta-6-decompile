#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144ab2020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/scene/scene_141338700.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc5960.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"

int8_t sub_144ab2020(uint32_t a1)
{
    struct s_144ab2020_32 *v1;
    uint32_t v2, v3, v5, v8, v10, v11, v14, v16, v17, v18, v20;
    void *v4, *v7, *v12, *v15;
    uint64_t v6;
    uint128_t v9, v13;
    struct s_141fc5960_0 *v19;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];
    uint128_t local_28;

    v1 = *(ptr_u *)&g_14a922ec8;
    v2 = a1 >> 8;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if (((v3 ^ (a1 << 24)) & 0x7f000000) != 0) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    local_28 = *(uint128_u *)(v4 + v2 * v1->f0x8_32 + 8);
    sub_145258940(&local_28, &local_48);
    v5 = *(uint32_u *)&g_14a922c08;
    if (v5 == 0) {
        return 0;
    }
    v6 = local_48;
    v7 = *(ptr_u *)&g_14a922c10;
    v8 = v5 - 1;
    v9 = (uint8_t)v6 & 0x7f;
    v10 = (uint32_t)v6 >> 7;
    for (;;) {
        v11 = v10 & v8;
        v12 = v7 + (uint64_t)v11 * 272;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint64_u *)(v15 + (v17 << 4)) != v6) goto continue_144ab20e6;
                v18 = (v11 << 4) | v17;
                if (v18 == -1) {
                    return 0;
                }
                v19 = *(ptr_u *)(v7 + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 24);
                if (v19 == NULL) {
                    return 0;
                }
                local_40 = 0;
                local_48 = 0;
                local_38 = 0;
                sub_141fc5960(v19, 2, &local_48, local_30, &local_38, &local_40);
                if ((local_38 | local_48) != 0) {
                    return 1;
                }
                return local_40 != 0;
            continue_144ab20e6:
                v20 = (v16 - 1) & v16;
                v16 = v20;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return 0;
}
