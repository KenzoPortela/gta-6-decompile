#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145d8ccc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ec80.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/system/system_14511f050.h"
#include "americas/src/sub_story/game/camera/camera_1453e9ea0.h"

int8_t sub_145d8ccc0(uint64_t a1)
{
    uint64_t v1, v4, v5, v10;
    uint32_t v2;
    void *v3, *v6;
    struct s_145d8ccc0_33 *v7;
    struct s_145d8ccc0_34 *v8;
    uint8_t v9;
    struct s_145d8ccc0_32 *v11;
    struct s_145d8ccc0_35 *v12;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1 >> 32;
    if ((uint8_t)sub_1453e9ea0(a1, (uint32_t)(a1 >> 32)) == 0) {
        return 0;
    }
    local_48 = *(uint64_u *)&g_14ab444d8;
    local_38 = a1;
    if ((uint8_t)sub_1409b3190(&local_38, &local_48) != 0) {
        v2 = *(uint32_u *)&g_14ab4449c;
        if (v2 == 0) {
            return 0;
        }
        v3 = *(ptr_u *)&g_14ab444a0;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        v6 = *(ptr_u *)&g_14ab44480;
        do {
            v7 = *(ptr_u *)(v6 + ((uint64_t)*(uint32_u *)(v3 + v5 + 4) << 3));
            if (v7 == NULL) {
                return 0;
            }
            if ((uint8_t)sub_14511f110(v7->f0x4_32, v7->f0x8_64) != 0) {
                return 0;
            }
            v6 = *(ptr_u *)&g_14ab44480;
            v8 = *(ptr_u *)(v6 + (v1 << 3));
            if (v8->f0x20_16 == 0) {
                return 0;
            }
            v5 = v5 + 8;
            v9 = 1;
        } while (v4 != v5);
        return v9;
    }
    v10 = v1 << 3;
    v11 = *(ptr_u *)(*(uint64_u *)&g_14ab44480 + v10);
    if (v11 != NULL) {
        if ((uint8_t)sub_14511f110(v11->f0x4_32, v11->f0x8_64) == 0) {
            v12 = *(ptr_u *)(*(uint64_u *)&g_14ab44480 + v10);
            return v12->f0x20_16 != 0;
        }
    }
    return 0;
}
