#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142014e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/task/ai_140155000.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c96c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14333fdc0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_142014e60(struct s_142014e60_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_142014e60_32 *v1;
    uint32_t v2, v3, v5;
    struct s_142014e60_33 *v4;
    void *v6, *v7, *v9, *v12, *v13;
    struct s_142014e60_34 *v8;
    uint128_t v10, v11;
    uint8_t local_ab;
    uint8_t local_aa;
    uint8_t local_a9;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(ptr_u *)&g_14aad4560;
    local_ab = a4;
    local_a9 = a3;
    local_aa = a2;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = v2 - 1;
    do {
        v4 = *(ptr_u *)&g_14aad4560;
        v5 = v3 & 0x1ffff;
        v6 = (void *)v4->f0x0_64;
        if (((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) != 0) goto continue_b3;
        v7 = v6 + v5 * v4->f0x8_32;
        v8 = (struct s_142014e60_34 *)sub_145310cd0(*(uint64_u *)(v7 + 8));
        if (*(uint64_u *)(v7 + 32) != 0) goto continue_b3;
        local_58 = *(uint128_t *)((void *)v8 + 112);
        sub_144dc3790(&local_58, &local_a8);
        v9 = (void *)a1->f0x18_64;
        if (v9 == NULL) goto continue_b3;
        v10 = *(uint128_t *)((void *)a1 + 144);
        v11 = local_a8;
        local_78 = *(uint128_t *)((void *)a1 + 160);
        local_68 = v10;
        local_88 = v11;
        local_98 = v11;
        if ((uint8_t)sub_144ea88c0(&local_68, &local_78, &local_88, &local_98) == 0) goto continue_b3;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 8))(v9, &local_a8, &local_88, &local_98)   == 0) goto continue_b3;
        if ((local_aa & ((*(uint8_t *)(*(uint64_u *)(v7 + 24) + 96) & 0x40) == 0)) != 0) goto continue_b3;
        v12 = (void *)v8->f0xe0_64;
        if (v12 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 2))(v12)   == 0) goto continue_b3;
        }
        v13 = (void *)sub_144e3bfa0(v8);
        if (sub_144e8f430(v13, *(uint32_u *)&g_14aae383c) != 0) goto continue_b3;
        if (local_a9 == 0) {
            if ((v8->f0xb4_32 & 0x3e) == 44) goto continue_b3;
        }
        if (local_ab == 0 && (v8->f0x103_8 & 4) != 0) goto continue_b3;
        if ((uint8_t)sub_14333fdc0(v8) != 0) goto continue_b3;
        if ((uint8_t)sub_144fa4c80(v8, 18) == 0) {
            sub_1403c96c0(v7, 0);
        }
    continue_b3:
        v3 = v3 - 1;
    } while (v3 != -1);
    return;
}
