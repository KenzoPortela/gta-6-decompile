#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420f5020.h"
#include "americas/src/sub_story/game/physics/physics_1406525e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"

uint64_t sub_1420f5020(void *a1)
{
    uint64_t rax;
    void *v1;
    uint64_t v2, v3;
    struct s_144dd3390_0 *v4;
    uint8_t local_38[16];

    v1 = a1 + 8;
    if (*(uint32_u *)v1 == 0) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v3 = 0;
        for (;;) {
            *(uint128_t *)local_38 = 0;
            v4 = (struct s_144dd3390_0 *)sub_144ddb100(2);
            sub_144ffdf80(v4, *(uint32_u *)(a1 + (v3 << 2) + 12), local_38);
            if (*(uint64_u *)local_38 == 0) break;
            v2 = sub_140652660(local_38, __noarg, __noarg);
            if ((uint8_t)v2 == 0) {
                return v2;
            }
            v3 = v3 + 1;
            if (v3 >= *(uint32_u *)v1) {
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}
