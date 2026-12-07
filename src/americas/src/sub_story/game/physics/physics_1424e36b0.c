#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e36b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_1424e36b0(struct s_1424e36b0_0 *a1, struct s_1424e36b0_1 *a2)
{
    uint64_t v1;
    struct s_1424e36b0_32 *v2;
    void *v3, *v5, *v7, *v9;
    struct s_1424e36b0_33 *v4;
    struct s_1424e36b0_34 *v6;
    struct s_1424e36b0_35 *v8;

    v1 = sub_144de6230(a2->f0x9c_32);
    if (v1 != a1->f0x8_64) {
        return 1;
    }
    v2 = (struct s_1424e36b0_32 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, a2, 0);
    if (v2 != NULL && v2->f0x70_32 == 1) {
        v3 = (void *)a1->f0x0_64;
        *(uint8_t *)v3 = *(uint8_t *)v3 | 2;
    }
    v4 = (struct s_1424e36b0_33 *)sub_144eaa5a0(a2->f0x9c_32);
    if (v4 == NULL) {
        v5 = (void *)a1->f0x0_64;
        return (~*(uint8_t *)v5 & 3) != 0;
    }
    v6 = (struct s_1424e36b0_34 *)v4->f0x28_64;
    if (v6 == NULL) {
        v7 = (void *)a1->f0x0_64;
        *(uint8_t *)v7 = *(uint8_t *)v7 | 1;
        v5 = (void *)a1->f0x0_64;
        return (~*(uint8_t *)v5 & 3) != 0;
    }
    v8 = (struct s_1424e36b0_35 *)v6->f0x28_64;
    if (v8 != NULL) {
        v9 = (void *)v8->f0x10_64;
        if ((*(uint8_t *)(v9 + 866) & 0x20) != 0) {
            v5 = (void *)a1->f0x0_64;
            return (~*(uint8_t *)v5 & 3) != 0;
        }
        if ((*(uint8_t *)(v9 + 859) & 0x10) != 0 || (*(uint8_t *)(v9 + 845) & 0x10) != 0) {
            v5 = (void *)a1->f0x0_64;
            return (~*(uint8_t *)v5 & 3) != 0;
        }
    }
    v7 = (void *)a1->f0x0_64;
    *(uint8_t *)v7 = *(uint8_t *)v7 | 1;
    v5 = (void *)a1->f0x0_64;
    return (~*(uint8_t *)v5 & 3) != 0;
}
