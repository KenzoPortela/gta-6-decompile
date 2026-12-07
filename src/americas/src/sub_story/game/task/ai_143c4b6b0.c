#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c4b6b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_143c4b2b0.h"
#include "americas/src/sub_story/game/script/script_14487b590.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"

int32_t sub_143c4b6b0(struct s_143c4b6b0_0 *a1, struct s_140240750_0 *a2, void *a3)
{
    struct s_144d9f880_0 *v1;
    void *v2, *v11;
    struct s_143c4b6b0_32 *v3;
    struct s_143c4b6b0_33 *v4;
    uint32_t v5, v8, v9, v12;
    uint64_t v6;
    struct s_143c4b6b0_34 *v7;
    struct s_144d9f880_0 *v10;
    struct s_1400746e0_0 *v13;
    uint32_t local_24;
    uint64_t local_20;

    local_24 = 0xffffffff;
    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    v2 = *(ptr_u *)&g_146de9850;
    if ((uint8_t)sub_144d9f880(v1, v2) != 0) {
        sub_140240750(a2, &local_20, a1->f0x10_32, 1, 0);
        v3 = (struct s_143c4b6b0_32 *)local_20;
        if (v3 == NULL) {
            return 0xffffffff;
        }
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3)   != 24) {
            return 0xffffffff;
        }
        v4 = (struct s_143c4b6b0_33 *)v3->f0x220_64;
        if (v4 == NULL) {
            return 0xffffffff;
        }
        v5 = v4->f0x110_32;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) {
            return 0xffffffff;
        }
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) {
            return 0xffffffff;
        }
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) {
            return 0xffffffff;
        }
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9 || (uint32_t)v6 * v7->f0x8_32 + v7->f0x0_64 != (uint64_t)a3) {
            return 0xffffffff;
        }
        return sub_14487bdf0(v3->f0x8_64, v4);
    }
    v10 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1, v2);
    v11 = *(ptr_u *)&g_146de9988;
    if ((uint8_t)sub_144d9f880(v10, v11) == 0) {
        v12 = 0xffffffff;
    } else if (VCALL(a3, 21)(a3, v11)   == 0) {
        v12 = 0xffffffff;
    } else {
        v13 = (struct s_1400746e0_0 *)VCALL(a3, 21)(a3);
        sub_1400746e0(v13, a1->f0x8_32, &local_24);
        v12 = local_24;
    }
    return v12;
}
