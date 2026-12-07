#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142015060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/task/ai_140155000.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c96c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14333fdc0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_142015060(void *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_142015060_32 *v1;
    uint32_t v2, v3, v5;
    struct s_142015060_33 *v4;
    void *v6, *v8, *v11, *v12;
    uint8_t v7;
    struct s_142015060_34 *v9;
    struct s_142015060_35 *v10;
    uint8_t local_69;
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = *(ptr_u *)&g_14aad4560;
    local_69 = a4;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = v2 - 1;
    do {
        v4 = *(ptr_u *)&g_14aad4560;
        v5 = v3 & 0x1ffff;
        v6 = (void *)v4->f0x0_64;
        v7 = (v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0);
        if (v7 != 0) goto continue_b3;
        v8 = v6 + v5 * v4->f0x8_32;
        if (*(uint64_u *)(v8 + 32) != 0) goto continue_b3;
        v9 = (struct s_142015060_34 *)sub_145310cd0(*(uint64_u *)(v8 + 8));
        if (v9 == NULL) goto continue_b3;
        local_68 = *(uint128_t *)((void *)v9 + 112);
        sub_144dc3790(&local_68, local_58);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 22))(a1, local_58, v7)   == 0) goto continue_b3;
        if (a2 != 0) {
            v10 = *(ptr_u *)(v8 + 24);
            if (v10 == NULL || (v10->f0x60_8 & 0x40) == 0) goto continue_b3;
        }
        v11 = (void *)v9->f0xe0_64;
        if (v11 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 2))(v11)   == 0) goto continue_b3;
        }
        v12 = (void *)sub_144e3bfa0(v9);
        if (sub_144e8f430(v12, *(uint32_u *)&g_14aae383c) != 0) goto continue_b3;
        if (a3 == 0) {
            if ((v9->f0xb4_32 & 0x3e) == 44) goto continue_b3;
        }
        if (local_69 == 0 && (v9->f0x103_8 & 4) != 0) goto continue_b3;
        if ((uint8_t)sub_14333fdc0(v9) != 0) goto continue_b3;
        if ((uint8_t)sub_144fa4c80(v9, 18) == 0) {
            sub_1403c96c0(v8, 0);
        }
    continue_b3:
        v3 = v3 - 1;
    } while (v3 != -1);
    return;
}
