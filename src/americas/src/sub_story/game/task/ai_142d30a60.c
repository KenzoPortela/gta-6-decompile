#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d30a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/task/ai_142d30a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int32_t sub_142d30a60(struct s_142d30a60_0 *a1, void *a2, struct s_142d30a60_2 *a3, struct s_142d30a60_3 *a4, uint32_t a5)
{
    uint64_t v1, v4, v6, v8, v10;
    void *v2;
    struct s_142d30a60_32 *v3;
    struct s_142d30a60_33 *v5;
    struct s_142d30a60_34 *v7;
    uint32_t v9;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = 0;
    v1 = VCALL(a2, 35)(a2);
    v2 = *(ptr_u *)a2;
    if ((uint8_t)v1 == 0) {
        v3 = (struct s_142d30a60_32 *)VTCALL(v2, 7)(a2);
        if (v3 == NULL) {
            return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        }
    } else {
        v3 = (struct s_142d30a60_32 *)VTCALL(v2, 10)(a2);
        v4 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        if (v3 == NULL) {
            return v4;
        }
        if (a1->f0x2c_8 == 1) {
            v5 = (struct s_142d30a60_33 *)sub_144dd7540(v3->f0x9c_32);
            if (v5 == NULL) {
                return 0;
            }
            v6 = v5->f0x898_64;
            if (((v6 == 0) | ((v5->f0x10_8 & 0x20) == 0)) != 0) {
                return 0;
            }
            v7 = (struct s_142d30a60_34 *)sub_144dd7540(a3->f0x9c_32);
            if (v7 == NULL) {
                return 0;
            }
            if ((v7->f0x10_8 & 0x20) == 0) {
                v8 = 0;
            } else {
                v8 = v7->f0x898_64;
            }
            if (v6 == v8) {
                return v4;
            }
            return 0;
        }
    }
    v9 = a5;
    local_38 = *(uint128_t *)((void *)v3 + 112);
    sub_144dc3790(&local_38, &local_48);
    v10 = VCALL(a1, 37)(a1, &local_48, a4, -1.0f, v9);
    v4 = (uint32_t)v10;
    if ((uint8_t)sub_140de63c0(a4->f0x0_64, a4->f0x8_32, 0x6e71b88c, 0) != 0) {
        return v4;
    }
    v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v10 & ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 36))(a1, a3, a4, 0, 0xbf800000, 0xbf800000, v9));
    return v4;
}
