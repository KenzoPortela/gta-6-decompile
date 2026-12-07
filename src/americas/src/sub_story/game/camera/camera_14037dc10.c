#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14037dc10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/peds/peds_142acbaa0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"

int32_t sub_14037dc10(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t r14;
    uint64_t v1, v3, v11, v12, v13, v16, v17, v21, v22;
    struct s_14037dc10_32 *v2;
    struct s_14037dc10_33 *v4;
    uint32_t v5, v6, v7, v14, v15, v19, v20;
    struct s_14037dc10_34 *v8;
    uint16_t v9;
    void *v10;
    struct s_14037dc10_35 *v18;
    uint128_t local_68;
    uint128_t local_58;

    v1 = sub_144fc04a0(a2);
    if (v1 != 0) {
        sub_140004b40(&g_1492c73e8);
        v2 = (struct s_14037dc10_32 *)sub_144e28f80(v1);
        local_58 = *(uint128_t *)a4;
        if (a3 == 0x1ffff) {
            v3 = 0;
        } else {
            v4 = *(ptr_u *)&g_14abb6918;
            v5 = a3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                v3 = 0;
            } else if ((v6 & 0x7fe0000) != (a3 & 0xfffe0000)) {
                v3 = 0;
            } else {
                v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
            }
        }
        if ((uint8_t)sub_142acbc50(v2->f0x0_32, v2->f0x8_64, a1, v3, &local_58) != 0) {
            v7 = (r14 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(&g_1492c73e8);
            return v7;
        }
        v8 = (struct s_14037dc10_34 *)sub_140c5f790(a1);
        if (v8 == NULL) {
            v7 = 0;
            sub_144d9dab0(&g_1492c73e8);
            return v7;
        }
        v9 = v8->f0x48_16;
        if (v9 == 0) {
            v7 = 0;
            sub_144d9dab0(&g_1492c73e8);
            return v7;
        }
        v10 = (void *)v8->f0x40_64;
        if (a3 == 0x1ffff) {
            v11 = ((uint64_t)v9 << 2) - 4;
            v12 = 0;
            for (;;) {
                local_68 = *(uint128_t *)a4;
                v13 = sub_142acbc50(v2->f0x0_32, v2->f0x8_64, *(uint32_u *)(v10 + v12), 0, &local_68);
                v7 = v13;
                if ((uint8_t)v13 != 0) {
                    sub_144d9dab0(&g_1492c73e8);
                    return v7;
                }
                if (v11 != v12) {
                    v12 = v12 + 4;
                } else {
                    break;
                }
            }
            sub_144d9dab0(&g_1492c73e8);
            return v7;
        }
        v14 = a3 & 0x1ffff;
        v15 = a3 & 0xfffe0000;
        v16 = ((uint64_t)v9 << 2) - 4;
        v17 = 0;
        for (;;) {
            v18 = *(ptr_u *)&g_14abb6918;
            local_68 = *(uint128_t *)a4;
            v19 = v18->f0x30_32;
            v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v14 << 2));
            if ((((v20 & 0x7fe0000) ^ v15) | ((v19 & v20) ^ v19)) != 0) {
                v21 = 0;
            } else {
                v21 = v18->f0x8_32 * v14 + v18->f0x0_64;
            }
            v22 = sub_142acbc50(v2->f0x0_32, v2->f0x8_64, *(uint32_u *)(v10 + v17), v21, &local_68);
            v7 = v22;
            if ((uint8_t)v22 != 0) {
                sub_144d9dab0(&g_1492c73e8);
                return v7;
            }
            if (v16 != v17) {
                v17 = v17 + 4;
            } else {
                break;
            }
        }
        sub_144d9dab0(&g_1492c73e8);
        return v7;
    }
    return 0;
}
