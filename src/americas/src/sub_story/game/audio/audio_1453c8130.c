#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453c8130.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079ccc0.h"
#include "americas/src/sub_story/game/network/network_14079d0a0.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1b410.h"

void sub_1453c8130(void)
{
    uint128_t v1;
    struct s_1453c8130_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v18, v19;
    void *v10, *v17;
    uint128_t local_d8;
    uint8_t local_bc[4];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = sub_14079cd40();
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = *(uint32_u *)&g_148001d18;
    v4 = v2->f0xc_32;
    v5 = f32_to_i64_trunc(f32_round_ceil((float)(int64_t)(uint64_t)v4 * 0.05f));
    if ((*(uint8_t *)&g_14a210c78 & 1) != 0) {
        v6 = v5 + 1;
        v7 = v3;
        do {
            v8 = v6 - 1;
            if (v6 == 1) {
                return;
            }
            v9 = v7 & 0x1ffff;
            v10 = (void *)((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v9 << 2)) & v2->f0x30_32) != 0 ? 0 : v9 * v2->f0x8_32 + v2->f0x0_64);
            if ((uint8_t)sub_14079cce0(v10) != 0) {
                local_98 = *(uint128_t *)(v10 + 112);
                sub_144dc3790(&local_98, &local_d8);
                local_a8 = local_d8;
                sub_144f1b410(&local_b8, &local_a8);
                sub_1409ea7e0(v10, 0);
            }
            v11 = *(uint32_u *)&g_148001d18 + 1;
            v12 = v11 == v4 ? 0 : v11;
            *(uint32_u *)&g_148001d18 = v12;
            v6 = v8;
            v7 = v12;
        } while (v7 != v3);
    } else {
        v13 = v5 + 1;
        v14 = v3;
        do {
            v15 = v13 - 1;
            if (v13 == 1) {
                return;
            }
            v16 = v14 & 0x1ffff;
            v17 = (void *)((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v16 << 2)) & v2->f0x30_32) != 0 ? 0 : v16 * v2->f0x8_32 + v2->f0x0_64);
            if ((uint8_t)sub_14079cce0(v17) == 0) goto continue_b4;
            local_68 = *(uint128_t *)(v17 + 112);
            sub_144dc3790(&local_68, &local_d8);
            local_78 = local_d8;
            sub_144f1b410(&local_b8, &local_78);
            local_88 = local_b8;
            if ((uint8_t)sub_14079d0a0(v17, &local_88, v1, local_bc) != 0) {
                sub_1409ea7e0(v17, 0);
            }
        continue_b4:
            v18 = *(uint32_u *)&g_148001d18 + 1;
            v19 = v18 == v4 ? 0 : v18;
            *(uint32_u *)&g_148001d18 = v19;
            v13 = v15;
            v14 = v19;
        } while (v14 != v3);
    }
    return;
}
