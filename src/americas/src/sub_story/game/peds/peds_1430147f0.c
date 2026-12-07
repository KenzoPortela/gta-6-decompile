#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430147f0.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140e4fdb0.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"

int32_t sub_1430147f0(struct s_1430147f0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    int32_t v2, v3;

    if ((int32_t)a1->f0x48_32 < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        do {
            v3 = v2 + 1;
            v1 = v1 + (uint8_t)sub_143014860((void *)a1 + ((int64_t)((int32_t)(a1->f0x44_32 + v3) % 2) << 5), a2, a3);
            v2 = v3;
        } while (v2 < (int32_t)a1->f0x48_32);
    }
    return v1;
}

int8_t sub_143014860(struct s_145351df0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_40[32];

    if ((int32_t)sub_145351dc0(a1, 1970) < 1) {
        return 0;
    }
    *(v256_u *)local_68 = *(v256_u *)a1;
    *(v256_u *)local_88 = *(v256_u *)a1;
    sub_1451ad0a0(local_68, a2);
    sub_1451ad0a0(local_88, a3);
    sub_1451acce0(local_40);
    sub_140e4fdb0(local_40);
    v1 = sub_145351df0(local_40, 1970);
    v2 = sub_145351df0(local_68, 1970);
    if ((int32_t)v1 >= (int32_t)v2) {
        if (a3 != 0) {
            v2 = sub_145351df0(local_88, 1970);
            if ((int32_t)v1 > (int32_t)v2) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int8_t sub_143014920(struct s_1430147f0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;

    v1 = a5;
    v2 = sub_1430147f0(a1, a2, a3);
    if ((uint32_t)v2 >= a4) {
        v3 = ((uint32_t)v2 <= v1) | (v1 == 0);
    } else {
        v3 = 0;
    }
    return v3;
}
