#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141baf1c0.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/peds/peds_141baf210.h"

void sub_141baf1c0(uint8_t a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)&g_1476cfb18;
    if (a1 == 0) {
        if (v1 != 0x5a42134c) {
            return;
        }
        v2 = 0;
    } else {
        if (v1 == 0x2da954c0) {
            return;
        }
        v2 = 0x5a42134c;
    }
    sub_141baf210(v2, 0, 0, 0, 0);
    return;
}
