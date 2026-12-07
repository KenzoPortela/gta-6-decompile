#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436bbc30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/frontend/frontend_14061d090.h"
#include "americas/src/sub_story/game/frontend/frontend_141680e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ceba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cec70.h"
#include "americas/src/sub_story/game/network/network_142565f20.h"
#include "americas/src/sub_story/game/task/ai_1436a04c0.h"

uint64_t sub_1436bbc30(void *a1)
{
    struct s_1436bbc30_32 *v1;
    struct s_1436bbc30_33 *v2;
    uint16_t v3;
    struct s_1436bbc30_34 *v4, *v7;
    uint32_t v5, v10;
    uint64_t v6, v8;
    void *v9;
    struct s_1419cec70_0 *v11;
    uint8_t local_30[6];

    v1 = *(ptr_u *)a1;
    v2 = (struct s_1436bbc30_33 *)sub_141680e70(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = *(uint16_u *)&g_14ab76988;
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_14ab76980;
            v5 = v2->f0x13c_32;
            v6 = v3;
            v7 = v4;
            do {
                v8 = v6 >> 1;
                v9 = (void *)v7 + (v8 << 4);
                v10 = *(uint32_u *)v9;
                v6 = v10 >= v5 ? v8 : ~v8 + v6;
                v7 = (struct s_1436bbc30_34 *)(v10 < v5 ? (uint64_t)v9 + 16 : (uint64_t)v7);
            } while ((int64_t)v6 > 0);
            if ((uint64_t)v7 != (uint64_t)v4 + ((uint32_t)v3 << 4) && v7->f0x0_32 == v5) {
                v11 = (struct s_1419cec70_0 *)v7->f0x8_64;
                if (v11 != NULL) {
                    sub_1419ceba0(v11, v1, 14, 1);
                    v1 = *(ptr_u *)a1;
                }
            }
        }
    }
    sub_142565f20(local_30);
    *(uint8_t *)&local_30[5] = 1;
    return sub_1436a04f0(v1, local_30);
}
