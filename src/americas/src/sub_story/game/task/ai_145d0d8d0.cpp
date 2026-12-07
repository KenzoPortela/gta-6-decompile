#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d0d8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a360.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/system/system_1454eeef0.h"

void sub_145d0d8d0(uint32_t a1, struct s_144ef6160_0 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    struct s_1402eb370_0 *v1;
    struct s_1410a7b00_0 *v2;
    uint8_t v3;
    uint64_t v4, v9;
    v256_t v5, v6, v10, v11;
    uint32_t v7, v8, v12, v13;
    uint8_t local_4d8[88];
    uint8_t local_480[16];
    uint8_t local_470[456];
    uint8_t local_2a8[28];
    uint8_t local_288[88];
    uint8_t local_230[16];
    uint8_t local_220[456];
    uint8_t local_58[28];

    v1 = (struct s_1402eb370_0 *)sub_144eb3750(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1410a7b00_0 *)sub_1402eb370(v1, 0);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1410a7b00(v2, 0) == 0) {
        return;
    }
    if (sub_1454eeef0(v2, 0, 0) == 0) {
        return;
    }
    v3 = a5;
    v4 = sub_1410a9b10(v1);
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_288))->ctor();
    *(ptr_u *)local_288 = (void *)&g_1466e56c0;
    *(uint32_u *)&local_58[24] = 0x1ffff;
    if ((((uint8_t)a4 ^ 1) | (a2 == NULL)) == 0) {
        if ((uint8_t)sub_144ef6160(a2) != 0) {
            sub_14246a510(((struct class_1466e56c0 *)(local_4d8)), (uint32_t)v4, a3, v1, v3);
            v5 = *(v256_u *)&local_4d8[28];
            v6 = *(v256_u *)&local_4d8[56];
            v7 = *(uint32_u *)&local_4d8[24];
            *(uint128_u *)&local_288[8] = *(uint128_u *)&local_4d8[8];
            *(uint32_u *)&local_288[24] = v7;
            *(v256_u *)&local_288[28] = v5;
            *(v256_u *)&local_288[56] = v6;
            sub_14106a4a0(((struct s_140003fc0_0 *)(local_230)), ((struct s_1400095e0_32 *)(local_480)));
            sub_14106a360(((struct s_14106a360_0 *)(local_220)), ((struct s_14106a360_0 *)(local_470)));
            sub_14106a6b0(((struct s_140003fc0_0 *)(local_58)), ((struct s_1400095e0_32 *)(local_2a8)));
            v8 = *(uint32_u *)&local_2a8[24];
            *(uint64_u *)&local_58[16] = *(uint64_u *)&local_2a8[16];
            *(uint32_u *)&local_58[24] = v8;
            v9 = (uint64_t)local_4d8;
            goto L_b9;
        }
    }
    sub_14246a4d0(((struct class_1466e56c0 *)(local_4d8)), (uint32_t)v4, a3, v3);
    v10 = *(v256_u *)&local_4d8[28];
    v11 = *(v256_u *)&local_4d8[56];
    v12 = *(uint32_u *)&local_4d8[24];
    *(uint128_u *)&local_288[8] = *(uint128_u *)&local_4d8[8];
    *(uint32_u *)&local_288[24] = v12;
    *(v256_u *)&local_288[28] = v10;
    *(v256_u *)&local_288[56] = v11;
    sub_14106a4a0(((struct s_140003fc0_0 *)(local_230)), ((struct s_1400095e0_32 *)(local_480)));
    sub_14106a360(((struct s_14106a360_0 *)(local_220)), ((struct s_14106a360_0 *)(local_470)));
    sub_14106a6b0(((struct s_140003fc0_0 *)(local_58)), ((struct s_1400095e0_32 *)(local_2a8)));
    v13 = *(uint32_u *)&local_2a8[24];
    *(uint64_u *)&local_58[16] = *(uint64_u *)&local_2a8[16];
    *(uint32_u *)&local_58[24] = v13;
    v9 = (uint64_t)local_4d8;
L_b9:
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v9))->dtor();
    sub_140365c60(((struct s_14019a870_32 *)(local_288)));
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_288))->dtor();
    return;
}
