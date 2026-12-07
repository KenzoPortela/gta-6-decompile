#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400482b0.h"

void sub_1400482b0(void *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    bool v1, v5;
    uint32_t v2, v3, v4, v6;

    *(uint32_u *)a1 = 0;
    if (a2 > 6) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        v1 = a4 == 0;
        v2 = 0x1e00df18;
        v3 = 0xbad1f873;
        v4 = v1 ? v2 : v3;
        *(uint32_u *)a1 = v4;
        return;
    case 1:
        v1 = a4 == 0;
        v2 = 0x134ea5a3;
        v3 = 0xb0cf01c3;
        v4 = v1 ? v2 : v3;
        *(uint32_u *)a1 = v4;
        return;
    case 2:
        v5 = a3 == 0;
        v6 = 0x1b364ce6;
        v3 = 0x3331f5d7;
        break;
    case 3:
        v5 = a3 == 0;
        v6 = 0x62e1daa8;
        v3 = 0x81d2d8be;
        break;
    case 4:
        v4 = 0x216b0232;
        *(uint32_u *)a1 = v4;
        return;
    case 5:
        v4 = 0xd1bd2d01;
        *(uint32_u *)a1 = v4;
        return;
    case 6:
        v4 = 0x34c53e77;
        *(uint32_u *)a1 = v4;
        return;
    default:
        __unreachable();
    }
    v1 = a4 == 0;
    v2 = v5 ? v3 : v6;
    v4 = v1 ? v2 : v3;
    *(uint32_u *)a1 = v4;
    return;
}
