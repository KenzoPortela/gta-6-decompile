#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14511f050.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ec80.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/camera/camera_1453e9ea0.h"

int32_t sub_14511f050(uint64_t a1)
{
    uint64_t v1, v4, v5, v7;
    uint32_t v2;
    void *v3;
    struct s_14511f050_32 *v6;
    struct s_14511f050_33 *v8;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1 >> 32;
    if ((uint8_t)sub_1453e9ea0(a1, (uint32_t)(a1 >> 32)) == 0) {
        return 0;
    }
    local_38 = *(uint64_u *)&g_14ab444d8;
    local_28 = a1;
    if ((uint8_t)sub_1409b3190(&local_28, &local_38) != 0) {
        v2 = *(uint32_u *)&g_14ab4449c;
        if (v2 == 0) {
            return 0;
        }
        v3 = *(ptr_u *)&g_14ab444a0;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(*(uint64_u *)&g_14ab44480 + ((uint64_t)*(uint32_u *)(v3 + v5 + 4) << 3));
            if (v6 == NULL) {
                return 0;
            }
            v7 = sub_14511f110(v6->f0x4_32, v6->f0x8_64);
            if ((uint8_t)v7 == 0) {
                return 0;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
        return (v7 & 0xffffffffffffff00) | 1;
    }
    v8 = *(ptr_u *)(*(uint64_u *)&g_14ab44480 + (v1 << 3));
    if (v8 != NULL) {
        return sub_14511f110(v8->f0x4_32, v8->f0x8_64);
    }
    return 0;
}

int32_t sub_14511f110(uint32_t a1, void *a2)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = ((uint64_t)a1 << 3) - 8;
        for (;;) {
            v2 = sub_144e7ac10(a2);
            if ((uint8_t)v2 == 0) {
                return v2;
            }
            if (v1 == 0) {
                return v2;
            }
            a2 = a2 + 8;
            v1 = v1 - 8;
        }
    }
    return 0;
}
