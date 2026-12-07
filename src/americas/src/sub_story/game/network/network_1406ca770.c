#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406ca770.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_141960e00.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"

int8_t sub_1406ca770(struct s_1406ca770_0 *a1)
{
    uint64_t v1, v3, v4;
    void *v2;
    uint8_t local_39;
    uint8_t local_38[16];
    uint8_t local_28[32];

    local_39 = 1;
    if (__builtin_expect(!!(a1->f0x2c4_8 == 1), 0)) {
        *(ptr_u *)local_38 = a1;
        *(ptr_u *)&local_38[8] = &local_39;
        *(ptr_u *)local_28 = local_38;
        *(ptr_u *)&local_28[8] = (void *)sub_143d5ee60;
        *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        v1 = sub_141960e00(a1->f0x8_64, local_28, 1);
    } else {
        v2 = (void *)a1->f0x228_64;
        v3 = sub_1406ca820(v2, 0);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            v1 = (v3 & 0xffffffffffffff00) | 1;
        } else {
            v4 = sub_1406ca800(v2, 0);
            v1 = (v4 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v4 != 0);
        }
    }
    return v1;
}

int8_t sub_1406ca800(void *a1, uint8_t a2)
{
    void *v1;

    v1 = a1 + (uint64_t)a2 * 6240;
    return *(uint8_t *)(v1 + 3) + *(uint8_t *)v1;
}

int8_t sub_1406ca820(void *a1, uint8_t a2)
{
    void *v1;

    v1 = a1 + (uint64_t)a2 * 6240;
    return *(uint8_t *)(v1 + 4) + *(uint8_t *)(v1 + 1);
}
