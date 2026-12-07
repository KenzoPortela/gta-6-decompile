#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1426393f0.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/peds/peds_141baf210.h"
#include "americas/src/sub_story/game/peds/peds_141ddd490.h"
#include "americas/src/sub_story/game/peds/peds_14262d0e0.h"

void sub_1426393f0(uint8_t a1)
{
    uint32_t v1;
    uint8_t local_1;

    local_1 = a1;
    if (a1 == 0) {
        *(uint8_t *)&g_1476d03b9 = 0;
        sub_141ddd490(0x364af829, &local_1, 0);
        v1 = *(uint32_u *)&g_1476d1898;
        if (v1 == 2048 || v1 == 1024) {
            sub_141baf210(0x71c21326, 0, 0, 0, 0);
        }
    } else {
        sub_141baf210(0xf5a638b9, 0, 0, 0, 0);
        sub_14262d0e0(1024);
        *(uint8_t *)&g_1476d03b9 = 1;
        sub_141ddd490(0x364af829, &local_1, 0);
    }
    return;
}
