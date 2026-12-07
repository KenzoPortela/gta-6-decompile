#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14121e350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int32_t sub_14121e350(struct s_140329f40_0 *a1, struct s_14121e400_2 *a2)
{
    return sub_14121e360(a1, a2);
}

int32_t sub_14121e360(struct s_140329f40_0 *a1, struct s_14121e400_2 *a2)
{
    uint64_t v1;
    uint8_t local_120[258];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        *(uint16_u *)local_120 = 0;
        *(uint8_t *)&local_120[2] = 1;
        *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_120[72] = 0;
        *(v256_u *)&local_120[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_120[112] = 0;
        *(v256_u *)&local_120[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_120, 0, a1);
        v1 = sub_14121e400(local_120, a1, a2);
    }
    return v1;
}

int8_t sub_14121e400(struct s_144e6e530_1 *a1, struct s_140329f40_0 *a2, struct s_14121e400_2 *a3)
{
    struct class_146600350 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5, v6;

    v1 = (struct class_146600350 *)a3->f0x8_64;
    if (v1 != NULL) {
        v1 = (struct class_146600350 *)sub_14519fae0(v1, a1);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return 0;
        }
    }
    v2 = a3->f0x28_16;
    if (v2 == 0) {
        return 1;
    }
    v3 = (void *)a3->f0x20_64;
    v4 = ((uint64_t)v2 << 2) - 4;
    v5 = 0;
    for (;;) {
        v6 = sub_140329f40(a2, *(uint32_u *)(v3 + v5));
        if ((uint8_t)v6 != 0) break;
        if (v4 != v5) {
            v5 = v5 + 4;
        } else {
            break;
        }
    }
    return (uint8_t)v6 ^ 1;
}
