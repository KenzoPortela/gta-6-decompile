#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14205f480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140bd27e0.h"
#include "americas/src/sub_story/game/peds/peds_1410a4240.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1670.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"

int32_t sub_14205f480(struct s_140217560_1 *a1, struct s_14205f480_1 *a2)
{
    struct s_14205f480_32 *v1;
    uint64_t v2, v3, v6;
    struct s_14205f480_33 *v4;
    uint32_t v5;
    uint8_t local_3c[36];

    v1 = (struct s_14205f480_32 *)sub_144eb3780(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_1450e1d80((void *)v1 + 64, a1);
    v3 = sub_1450e1670(a2, (uint32_t)v2, 10);
    if ((uint32_t)v3 != -1) {
        v4 = (struct s_14205f480_33 *)sub_1410a4240(v1->f0x8_64, v1->f0xf40_32, (uint32_t)v3);
        if (v4 != NULL) {
            v5 = v4->f0x8_32;
            if (v5 != 0) {
                *(uint64_u *)local_3c = 0x700000007;
                *(uint128_u *)&local_3c[12] = 0;
                *(uint64_u *)&local_3c[28] = 0;
                *(uint32_u *)&local_3c[8] = 0x7dbc3d1d;
                *(uint32_u *)&local_3c[16] = v5;
                v6 = sub_140bd29f0(a1, a2, local_3c);
                return v6;
            }
        }
    }
    return 0;
}
