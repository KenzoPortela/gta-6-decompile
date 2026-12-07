#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bb5440.h"
#include "americas/src/sub_story/game/peds/peds_141bb5370.h"
#include "americas/src/sub_story/game/system/system_141e6a030.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/streaming/streaming_14595f240.h"

int32_t sub_141bb5440(struct s_141bb5440_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_141bb5440_32 *v1, *v4;
    struct s_144dd33e0_1 *v2;
    uint64_t v3, v5;
    uint32_t v6, v8;
    void *v7;
    int32_t v9, v10;
    uint32_t local_4c;
    uint8_t local_48[16];

    a1->f0x4c_32 = a3;
    *(uint128_t *)local_48 = 0;
    if ((uint8_t)sub_144dd3360(sub_144ddb100(2), a2, local_48) == 0) {
        return 0;
    }
    a1->f0x48_32 = a2;
    v1 = *(ptr_u *)local_48;
    v2 = *(ptr_u *)&local_48[8];
    v3 = sub_144dd3460(v1, v2);
    if ((uint8_t)sub_144dd3650((uint32_t)v3, 57) == 0) {
        if ((uint8_t)sub_144dd3650((uint32_t)v3, 88) == 0) {
            return 0;
        }
        v4 = (uint8_t)sub_144dd33e0(v1, v2, 88, 2) != 0 ? v1 : NULL;
        if (v4->f0x5_8 == 0) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
        v5 = 0;
        do {
            v6 = a1->f0x4c_32;
            sub_144dd3330(*(uint32_u *)((void *)v4 + (v5 << 2) + 8), &local_4c);
            v7 = (void *)sub_14595f240(local_4c, v6);
            v8 = ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(v7 != NULL);
            if (v7 == NULL) {
                return v8;
            }
            VCALL(v7, 1)(v7);
            v9 = a1->f0x40_32;
            v5 = v5 + 1;
            a1->f0x40_32 = v9 + 1;
            *(ptr_u *)((void *)a1 + ((int64_t)v9 << 3)) = v7;
        } while (v5 < v4->f0x5_8);
        return v8;
    }
    v1 = (struct s_141bb5440_32 *)sub_141e6a030(local_48, a1->f0x4c_32);
    if (v1 == NULL) {
        return 0;
    }
    VCALL(v1, 1)(v1);
    v10 = a1->f0x40_32;
    a1->f0x40_32 = v10 + 1;
    *(ptr_u *)((void *)a1 + ((int64_t)v10 << 3)) = v1;
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}
