#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456aa920.h"
#include "americas/src/sub_story/game/script/script_14019b070.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/streaming/streaming_14142c4e0.h"
#include "americas/src/sub_story/game/physics/physics_1422e1bd0.h"
#include "americas/src/sub_story/game/text/text_1422ed330.h"

int32_t sub_1456aa920(void *a1, uint64_t a2, void *a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    int32_t v2, v3;
    int8_t v4, v5;
    bool v6, v9;
    uint64_t v7;
    uint32_t v8;
    int16_t v10, v11;
    int64_t v12, v13;
    uint8_t local_58[8];
    uint8_t local_50[24];

    v1 = a5;
    sub_140592bd0(local_50);
    if (a2 != 8) {
        if (a2 == 4) {
            v2 = *(uint32_u *)a1;
            *(uint32_u *)local_58 = 0;
            sub_14142c4e0(a3, a4, v1, local_58, local_50);
            v3 = *(uint32_u *)local_58;
            return v2 == v3 ? 0 : (uint32_t)(((uint64_t)(v2 > v3) << 1) - 1);
        }
        if (a2 != 2) {
            if (a2 != 1) {
                return 0;
            }
            v4 = *(uint8_t *)a1;
            *(uint8_t *)local_58 = 0;
            sub_1422ed330(a3, a4, v1, local_58, local_50);
            v5 = *(uint8_t *)local_58;
            v6 = v4 == v5;
            v7 = 0;
            v8 = 0;
            v9 = v4 < v5;
        } else {
            v10 = *(uint16_u *)a1;
            *(uint16_u *)local_58 = 0;
            sub_1422e33d0(a3, a4, v1, local_58, local_50);
            v11 = *(uint16_u *)local_58;
            v6 = v10 == v11;
            v7 = 0;
            v8 = 0;
            v9 = v10 < v11;
        }
    } else {
        v12 = *(uint64_u *)a1;
        *(uint64_u *)local_58 = 0;
        sub_14019b070(a3, a4, v1, local_58, local_50);
        v13 = *(uint64_u *)local_58;
        v6 = v12 == v13;
        v7 = 0;
        v8 = 0;
        v9 = v12 < v13;
    }
    return v6 ? v8 : (uint32_t)((((v7 & 0xffffffffffffff00) | (uint8_t)!(v6 | v9)) << 1) - 1);
}
