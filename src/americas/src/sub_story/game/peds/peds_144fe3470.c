#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133a50.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_144fe3470(void *a1, struct s_144fe3470_1 *a2, uint8_t a3)
{
    uint32_t v1;
    uint8_t v2;
    struct s_144e40a00_0 *v3;
    struct s_140133a50_0 *v4;
    uint32_t local_1c;

    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!(a2->f0x38_64 != 0), 0)) {
        if (a3 != 0) {
            if ((uint8_t)sub_144e67180(v1) != 0) {
                v2 = a2->f0x30_8;
                if ((uint8_t)sub_144dd12a0(v2, v1, &local_1c) == 0) {
                    *(uint128_t *)a1 = 0;
                    return;
                }
                *(uint128_t *)a1 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v2 << 3)) + 8) + ((uint64_t)local_1c << 4));
                return;
            }
        } else {
            v3 = (struct s_144e40a00_0 *)sub_1450bb780(v1);
            if (v3 != NULL) {
                sub_144e40a00(v3, a1); return;
            }
        }
    }
    v4 = (struct s_140133a50_0 *)sub_144faf160(v1);
    if (v4 == NULL) {
        *(uint128_t *)a1 = 0;
        return;
    }
    sub_140133a50(v4, a1); return;
}
