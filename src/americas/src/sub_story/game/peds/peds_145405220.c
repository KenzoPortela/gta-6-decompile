#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145405220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/system/system_144dd9bc0.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/streaming/streaming_145412a40.h"
#include "americas/src/sub_story/game/streaming/streaming_145412b20.h"

void *sub_145405220(struct s_145405220_0 *a1)
{
    struct s_145405220_32 *v1;
    void *v2, *v13, *v14;
    struct s_144dd9c90_0 *v3;
    struct s_145405220_34 *v4;
    struct s_145405220_33 *v5;
    struct s_1451e3ff0_1 *v6;
    int32_t v7;
    uint32_t v8, v11, v12;
    uint64_t v9, v10;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint8_t local_40[20];

    v1 = (struct s_145405220_32 *)sub_144dd9bc0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x18_64;
        if (v2 != NULL) {
            v3 = (struct s_144dd9c90_0 *)VCALL(v2, 44)(v2);
            if (v3 != NULL) {
                v4 = (struct s_145405220_34 *)sub_144dd9c90(v3, 0x6e24e5b7);
                if (v4 != NULL) {
                    return (void *)v4->f0x10_64;
                }
            }
        }
    }
    v5 = (struct s_145405220_33 *)sub_145412b20(a1);
    if (v5 == NULL) {
        return NULL;
    }
    *(uint64_u *)local_40 = 0;
    *(uint64_u *)&local_40[8] = 0xffffffff00000000;
    *(uint32_u *)&local_40[16] = 0;
    sub_145412a40(local_40, (uint64_t)v5->f0x18_32 | 0xffffffff00000000);
    v6 = *(ptr_u *)local_40;
    v7 = (uint32_t)sub_145352f90(v6);
    if (v7 < 1 || v6 == NULL) {
        v8 = 0xffffffff;
    } else {
        v9 = 0;
        v10 = (uint32_t)(v7 - 1);
        do {
            v11 = (uint32_t)(v9 + v10) >> 1;
            v12 = (uint32_t)sub_145352f70(v6, v11);
            if (v12 < 0x6e24e5b7) {
                v9 = v11 + 1;
            } else {
                if (v12 == 0x6e24e5b7) {
                    sub_1451e3fc0(&local_5c, v6, v11);
                    v8 = local_5c;
                    goto L_b12;
                }
                v10 = v11 - 1;
            }
        } while ((int32_t)v9 <= (int32_t)v10);
        v8 = 0xffffffff;
    }
L_b12:
    *(uint128_t *)local_58 = 0;
    if ((uint8_t)sub_144dd3360(sub_144ddb100(0), v8, local_58) == 0) {
        return NULL;
    }
    v13 = *(ptr_u *)local_58;
    v14 = (uint8_t)sub_144dd33e0(v13, *(uint64_u *)&local_58[8], 272, 0) != 0 ? v13 : NULL;
    return v14;
}
