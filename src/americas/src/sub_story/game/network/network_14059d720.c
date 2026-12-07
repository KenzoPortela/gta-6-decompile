#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14059d720.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/network/network_1411c6420.h"
#include "americas/src/sub_story/game/frontend/frontend_141995f70.h"
#include "americas/src/sub_story/game/physics/physics_1422e1bd0.h"

int32_t sub_14059d720(void *a1, uint32_t a2, uint8_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint8_t local_40[24];

    v1 = a6;
    if (v1 > 40 || a4 == NULL) {
        return 0;
    }
    v2 = a5;
    if (v2 == 0 || (v1 != 14 && ((uint32_t)((uint64_t)0x3f60000ff >> (v1 & 0x3f)) & 1) == 0)) {
        return 0;
    }
    v3 = a3 != 1 ? 0 : a2;
    if (v3 > 3) {
        return 0;
    }
    switch ((uint64_t)v3) {
    case 0:
        sub_140592bd0(local_40);
        v4 = sub_141995f70(a4, v2, v1, a1, local_40);
        break;
    case 1:
        sub_140592bd0(local_40);
        v4 = sub_1411c6420(a4, v2, v1, a1, local_40);
        break;
    case 2:
        sub_140592bd0(local_40);
        v4 = sub_1422e33d0(a4, v2, v1, a1, local_40);
        break;
    case 3:
        sub_140592bd0(local_40);
        v4 = sub_1422e3680(a4, v2, v1, a1, local_40);
        break;
    default:
        __unreachable();
    }
    return v4;
}
