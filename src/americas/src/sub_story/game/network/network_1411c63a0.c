#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1411c63a0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/network/network_1411c6420.h"

int32_t sub_1411c63a0(void *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    bool v1;
    uint32_t v2, v3;
    uint32_t local_44;
    uint8_t local_40[24];

    if (a2 == 0) {
        v1 = *(uint32_u *)a1 == 0;
        *(uint32_u *)a1 = 0;
        v2 = 2 - (uint32_t)v1;
    } else {
        sub_140592bd0(local_40);
        if ((uint32_t)sub_1411c6420(a2, a3, a4, &local_44, local_40) == 0) {
            v2 = 1;
        } else {
            v3 = local_44;
            if (*(uint32_u *)a1 == v3) {
                v2 = 1;
            } else {
                *(uint32_u *)a1 = v3;
                v2 = 2;
            }
        }
    }
    return v2;
}
