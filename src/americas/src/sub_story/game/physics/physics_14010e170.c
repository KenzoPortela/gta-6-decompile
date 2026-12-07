#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14010e170.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_140133150.h"
#include "americas/src/sub_story/game/task/ai_144fdfd70.h"
#include "americas/src/sub_story/game/audio/audio_145378c70.h"

void sub_14010e170(struct s_144fdfd70_0 *a1, uint32_t a2, struct s_14010e170_2 *a3)
{
    uint64_t v1, v4, v5, v8, v9;
    uint128_t v2, v6;
    bool v3, v7;
    uint8_t v10;

    v1 = sub_145378c70(a1, a2);
    v2 = *(uint128_t *)v1;
    v3 = v2 == 0;
    *(uint128_t *)v1 = v3 ? 0 : v2;
    v4 = v3 ? 0 : (uint64_t)v2;
    v5 = v3 ? 0 : (uint64_t)(v2 >> 64);
    for (;;) {
        if ((uint8_t)(v4 >> 32) != 0) break;
        a3->f0x30_64 = v5;
        v6 = *(uint128_t *)v1;
        v7 = v6 == (((uint128_t)v5 << 64) | v4);
        *(uint128_t *)v1 = v7 ? ((uint128_t)(uint64_t)a3 << 64) | (v4 | 0x300000000) : v6;
        v8 = v7 ? v4 : (uint64_t)v6;
        v9 = v7 ? v5 : (uint64_t)(v6 >> 64);
        if (((v4 ^ v8) | (v5 ^ v9)) == 0) {
            return;
        }
        v4 = v8;
        v5 = v9;
    }
    a3->f0x30_64 = 0;
    if ((uint8_t)(~v4 >> 40) != 0) {
        v10 = v4 >> 40;
    } else {
        v10 = (uint8_t)sub_144fdffd0(a1);
    }
    sub_140133150(a1, v10, 0, a3);
    sub_144fdfd70(a1, a2, v10); return;
}
