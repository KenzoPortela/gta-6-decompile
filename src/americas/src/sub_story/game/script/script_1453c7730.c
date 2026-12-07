#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1453c7730.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407c0250.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"

int32_t sub_1453c7730(void)
{
    uint64_t v1, v2;
    uint8_t v3;
    uint32_t v4;

    v1 = sub_140075140();
    v2 = (uint32_t)v1;
    v3 = (uint8_t)sub_1450c5b80(0, 0);
    if (((v3 ^ 1) | (uint8_t)v1) == 0) {
        v4 = (v2 & 0xffffffffffffff00) | (*(uint8_t *)&g_14aab85a7 ^ 1);
    } else {
        v4 = (v2 & 0xffffffffffffff00) | ((uint8_t)v1 & v3);
    }
    return v4;
}
