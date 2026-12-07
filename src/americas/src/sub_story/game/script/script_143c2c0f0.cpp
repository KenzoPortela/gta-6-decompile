#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2c0f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/task/ai_14162c450.h"
#include "americas/src/sub_story/game/physics/physics_143162c20.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

uint64_t sub_143c2c0f0(uint32_t a1, uint8_t a2, void *a3)
{
    uint128_t v1;
    struct s_143c2c0f0_32 *v2;
    uint64_t v3, v5, v6, v7;
    void *v4;
    uint8_t local_50[16];
    uint128_t local_38;

    v1 = *(uint128_t *)a3;
    v2 = (struct s_143c2c0f0_32 *)sub_144fe39f0(a1);
    if (v2 == NULL) {
        return 0;
    }
    local_38 = v1;
    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_50))->ctor_3(((struct s_140007b80_0 *)(&local_38)));
    if ((a2 & 1) != 0) {
        v3 = sub_144eb7510(((struct class_146628a10 *)(v2->f0x80_64)), 1);
        if (v3 != 0) {
            v4 = (void *)(v3 + 2672);
            v5 = sub_14162c450(*(uint64_u *)&local_50[8], *(uint64_u *)v4);
            return v5;
        }
    }
    if ((a2 & 2) != 0) {
        v6 = sub_144eb7510(((struct class_146628a10 *)(v2->f0x80_64)), 141);
        if (v6 != 0) {
            v4 = (void *)(v6 + 400);
            v5 = sub_14162c450(*(uint64_u *)&local_50[8], *(uint64_u *)v4);
            return v5;
        }
    }
    if ((a2 & 4) != 0) {
        v7 = sub_144eb7510(((struct class_146628a10 *)(v2->f0x80_64)), 447);
        if (v7 != 0) {
            v4 = (void *)(v7 + 1020);
            v5 = sub_14162c450(*(uint64_u *)&local_50[8], *(uint64_u *)v4);
            return v5;
        }
    }
    return 0;
}
