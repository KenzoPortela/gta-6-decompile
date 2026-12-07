#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141973d40.h"
#include "americas/src/sub_story/game/control/control_141973e10.h"
#include "americas/src/sub_story/game/control/control_141973e20.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/camera/camera_1457e6a20.h"

int32_t sub_141973d40(void)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_2548[32];
    uint8_t local_2528[16];

    __chkstk();
    sub_141973e20(local_2528);
    if ((uint8_t)sub_1457e6a20(local_2528) != 0) {
        if ((*(uint8_t *)&local_2528[15] | (*(uint16_u *)&local_2528[13] ^ 0x5242)) == 0) {
            v1 = 0;
        } else if ((*(uint8_t *)&local_2528[15] | (*(uint16_u *)&local_2528[13] ^ 0x4449)) == 0) {
            v1 = 1;
        } else if ((*(uint8_t *)&local_2528[15] | (*(uint16_u *)&local_2528[13] ^ 0x524b)) == 0) {
            v1 = 2;
        } else if ((*(uint8_t *)&local_2528[15] | (*(uint16_u *)&local_2528[13] ^ 0x4247)) != 0) {
            v1 = 4;
        } else {
            v1 = 3;
        }
    } else {
        v1 = 4;
    }
    v2 = 9172;
    do {
        sub_141973e10(local_2548 + v2 + 32);
        v2 = v2 - 64;
    } while (v2 != 980);
    return v1;
}
