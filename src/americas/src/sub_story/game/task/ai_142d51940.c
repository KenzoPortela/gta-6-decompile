#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d51940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_1406d1370.h"
#include "americas/src/sub_story/game/task/ai_1407d1750.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/task/ai_141a20850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_1459d6cd0.h"

int8_t sub_142d51940(struct s_142d51940_0 *a1, struct s_142d51940_1 *a2, struct s_142d51940_2 *a3)
{
    void *v1, *v6;
    struct s_142d51940_32 *v2;
    uint8_t v3, v5, v7;
    uint32_t v4, v10;
    struct s_142d51940_33 *v8;
    uint64_t v9, v11, v12, v13;
    uint8_t local_5e8[228];
    uint8_t local_4c8[176];
    uint8_t local_418[228];
    uint8_t local_2f8[193];
    uint8_t local_228[228];
    uint8_t local_108[184];

    v1 = (void *)sub_140a60af0(a1, 0);
    if (v1 == NULL) {
        sub_140a60cd0(a1, a3);
        return 0;
    }
    v2 = (struct s_142d51940_32 *)a2->f0x20_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (int32_t)v2->f0x1c8_32 > 2;
    }
    v4 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v4) == 0) {
        sub_140a60cd0(a1, a3);
        return 0;
    }
    if ((uint8_t)sub_1407d1880(v4, 1) == 0) {
        sub_140a60cd0(a1, a3);
        return 0;
    }
    if ((v3 | ((a3->f0x1c_32 & 0xfffffffe) != 2)) != 0) {
        sub_140a60cd0(a1, a3);
        return 0;
    }
    sub_1407d1e30(local_5e8);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 14))(v1, a3, local_5e8)   == 0) {
        v5 = 0;
    } else {
        v6 = (void *)sub_1406d1370(*(uint64_u *)&g_14ab739c0);
        if (v6 != NULL) {
            sub_141a20850(local_228, local_5e8);
            *(ptr_u *)&local_108[176] = a1;
            sub_1459d6cd0(local_418);
            *(uint32_u *)&local_2f8[16] = 0x59e00808;
            v7 = a2->f0x30_8;
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
            v9 = v8->f0x8_32;
            v10 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v9) & 0x1ffff;
            *(uint32_u *)&local_418[56] = (((uint32_t)v7 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
            *(ptr_u *)&local_2f8[176] = a1;
            *(uint32_u *)&local_2f8[184] = 1000;
            *(uint8_t *)&local_2f8[192] = 0;
            VCALL(v6, 2)(v6, local_228, v8, v9);
            VCALL(v6, 2)(v6, local_418);
            v5 = (uint32_t)sub_140364880(v6 + 16) != 0;
            sub_1403c9020(local_2f8);
            if (*(uint16_u *)&local_418[226] != 0) {
                v11 = *(uint64_u *)&local_418[216];
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
            }
            sub_1403c9020(local_108);
            if (*(uint16_u *)&local_228[226] != 0) {
                v12 = *(uint64_u *)&local_228[216];
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            }
        } else {
            v5 = 0;
        }
    }
    sub_1403c9020(local_4c8);
    if (*(uint16_u *)&local_5e8[226] != 0) {
        v13 = *(uint64_u *)&local_5e8[216];
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    if (v5 != 0) {
        return 1;
    }
    sub_140a60cd0(a1, a3);
    return 0;
}
