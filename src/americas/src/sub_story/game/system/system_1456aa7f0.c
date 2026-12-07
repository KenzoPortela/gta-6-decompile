#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456aa7f0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/network/network_1411c6420.h"
#include "americas/src/sub_story/game/frontend/frontend_141995f70.h"
#include "americas/src/sub_story/game/physics/physics_1422e1bd0.h"

int32_t sub_1456aa7f0(void *a1, uint64_t a2, void *a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1, v2, v3;
    bool v4, v5;
    uint64_t v6, v10, v11;
    uint32_t v7, v12, v13, v14;
    uint16_t v8, v9;
    uint8_t local_58[8];
    uint8_t local_50[24];

    v1 = a5;
    sub_140592bd0(local_50);
    if (a2 != 4) {
        if (a2 != 8) {
            if (a2 != 2) {
                if (a2 != 1) {
                    return 0;
                }
                v2 = *(uint8_t *)a1;
                *(uint8_t *)local_58 = 0;
                sub_1422e3680(a3, a4, v1, local_58, local_50);
                v3 = *(uint8_t *)local_58;
                v4 = v2 < v3;
                v5 = v2 == v3;
                v6 = 0;
                v7 = 0;
            } else {
                v8 = *(uint16_u *)a1;
                *(uint16_u *)local_58 = 0;
                sub_1422e33d0(a3, a4, v1, local_58, local_50);
                v9 = *(uint16_u *)local_58;
                v4 = v8 < v9;
                v5 = v8 == v9;
                v6 = 0;
                v7 = 0;
            }
        } else {
            v10 = *(uint64_u *)a1;
            *(uint64_u *)local_58 = 0;
            sub_141995f70(a3, a4, v1, local_58, local_50);
            v11 = *(uint64_u *)local_58;
            v4 = v10 < v11;
            v5 = v10 == v11;
            v6 = 0;
            v7 = 0;
        }
        v12 = v5 ? v7 : (uint32_t)((((v6 & 0xffffffffffffff00) | (uint8_t)!(v4 | v5)) << 1) - 1);
    } else {
        v13 = *(uint32_u *)a1;
        *(uint32_u *)local_58 = 0;
        sub_1411c6420(a3, a4, v1, local_58, local_50);
        v14 = *(uint32_u *)local_58;
        v12 = v13 == v14 ? 0 : (uint32_t)(((uint64_t)(v13 > v14) << 1) - 1);
    }
    return v12;
}
