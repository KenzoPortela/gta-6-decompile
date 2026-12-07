#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c28fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"

int32_t sub_140c28fd0(uint32_t a1, struct s_140c28fd0_1 *a2, uint32_t a3)
{
    uint64_t r12;
    uint64_t v1, v3, v13, v14, v15, v18, v22, v23;
    struct s_140c28fd0_32 *v2;
    uint32_t v4, v6, v7, v9, v16, v17, v20, v21;
    struct s_140c28fd0_33 *v5;
    void *v8, *v12;
    struct s_140c28fd0_34 *v10;
    uint16_t v11;
    struct s_140c28fd0_35 *v19;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = sub_144fc04a0(a2->f0x9c_32);
    if (v1 != 0) {
        sub_140004b40(&g_1492c73e8);
        v2 = (struct s_140c28fd0_32 *)sub_144e28f80(v1);
        if (a3 == 0x1ffff) {
            v3 = 0;
            v4 = a3;
        } else {
            v5 = *(ptr_u *)&g_14abb6918;
            v6 = a3 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) {
                v3 = 0;
                v4 = a3;
            } else if ((v7 & 0x7fe0000) != (a3 & 0xfffe0000)) {
                v3 = 0;
                v4 = a3;
            } else {
                v3 = v6 * v5->f0x8_32 + v5->f0x0_64;
                v4 = a3;
            }
        }
        v8 = (void *)a2 + 112;
        local_68 = *(uint128_t *)v8;
        sub_144dc3790(&local_68, local_58);
        if ((uint8_t)sub_142af09a0(v2->f0x0_32, v2->f0x8_64, a1, local_58, v3) != 0) {
            v9 = (r12 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(&g_1492c73e8);
            return v9;
        }
        v10 = (struct s_140c28fd0_34 *)sub_140c5f790(a1);
        if (v10 == NULL) {
            v9 = 0;
            sub_144d9dab0(&g_1492c73e8);
            return v9;
        }
        v11 = v10->f0x48_16;
        if (v11 == 0) {
            v9 = 0;
            sub_144d9dab0(&g_1492c73e8);
            return v9;
        }
        v12 = (void *)v10->f0x40_64;
        if (v4 == 0x1ffff) {
            v13 = ((uint64_t)v11 << 2) - 4;
            v14 = 0;
            for (;;) {
                local_98 = *(uint128_t *)v8;
                sub_144dc3790(&local_98, local_78);
                v15 = sub_142af09a0(v2->f0x0_32, v2->f0x8_64, *(uint32_u *)(v12 + v14), local_78, 0);
                v9 = v15;
                if ((uint8_t)v15 != 0) {
                    sub_144d9dab0(&g_1492c73e8);
                    return v9;
                }
                if (v13 != v14) {
                    v14 = v14 + 4;
                } else {
                    break;
                }
            }
            sub_144d9dab0(&g_1492c73e8);
            return v9;
        }
        v16 = v4 & 0x1ffff;
        v17 = v4 & 0xfffe0000;
        local_a0 = ((uint64_t)v11 << 2) - 4;
        v18 = 0;
        for (;;) {
            v19 = *(ptr_u *)&g_14abb6918;
            v20 = v19->f0x30_32;
            v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v16 << 2));
            if ((((v21 & 0x7fe0000) ^ v17) | ((v20 & v21) ^ v20)) != 0) {
                v22 = 0;
            } else {
                v22 = v19->f0x8_32 * v16 + v19->f0x0_64;
            }
            local_88 = *(uint128_t *)v8;
            sub_144dc3790(&local_88, local_78);
            v23 = sub_142af09a0(v2->f0x0_32, v2->f0x8_64, *(uint32_u *)(v12 + v18), local_78, v22);
            v9 = v23;
            if ((uint8_t)v23 != 0) {
                sub_144d9dab0(&g_1492c73e8);
                return v9;
            }
            if (local_a0 != v18) {
                v18 = v18 + 4;
            } else {
                break;
            }
        }
        sub_144d9dab0(&g_1492c73e8);
        return v9;
    }
    return 0;
}
