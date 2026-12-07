#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452e05d0.h"
#include "americas/src/sub_story/game/stats/stats_14026d370.h"
#include "americas/src/sub_story/game/task/ai_140501fb0.h"
#include "americas/src/sub_story/game/task/ai_140502310.h"
#include "americas/src/sub_story/game/task/ai_140502690.h"
#include "americas/src/sub_story/game/task/ai_1405029e0.h"
#include "americas/src/sub_story/game/audio/audio_144e93230.h"

int32_t sub_1452e05d0(struct s_1452e05d0_0 *a1, struct s_140501fb0_1 *a2)
{
    v256_t v1;
    float v2;
    uint64_t v3;
    uint128_t local_68;
    uint8_t local_58[44];
    uint64_t local_28;

    sub_144e93a10(local_58);
    sub_144e93a10(&local_58[8]);
    sub_144e93a10(&local_58[16]);
    sub_144e93a10(&local_58[24]);
    local_68 = 0;
    sub_144e93a10(&local_28);
    v1 = zext256_64(local_28);
    *(v256_u *)local_58 = v_shuffle64x4(v1, v1, 0, 0, 0, 0);
    *(uint32_u *)&local_58[40] = 0;
    *(uint64_u *)&local_58[32] = 0;
    sub_144e93b20(a1, &local_68);
    v2 = a1->f0x10_f32;
    if (a1->f0x1c_8 < 3) {
        if (!(0.0f > v2)) {
            v3 = sub_1405029e0(&local_68, a2);
        } else {
            v3 = sub_140502310(&local_68, a2);
        }
    } else if (!(0.0f > v2)) {
        v3 = sub_140502690(&local_68, a2);
    } else {
        v3 = sub_140501fb0(&local_68, a2);
    }
    return v3;
}
