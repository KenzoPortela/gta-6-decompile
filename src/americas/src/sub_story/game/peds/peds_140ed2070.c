#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ed2070.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6ddf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"

void sub_140ed2070(uint8_t a1, struct s_140ed2070_1 *a2)
{
    int32_t v1;
    void *v2;
    uint8_t v3;

    v1 = (uint32_t)a1 - 1;
    if (__builtin_expect(!!(v1 < 15), 0)) {
        switch ((uint64_t)v1) {
        case 0: case 14:
            v2 = (void *)&g_1466cb1d0;
            break;
        case 1:
            v2 = (void *)&g_146675d40;
            break;
        case 2:
            v2 = (void *)&g_146675d44;
            break;
        case 3:
            v2 = (void *)&g_146675d48;
            break;
        case 4:
            v2 = (void *)&g_146675d4c;
            break;
        case 5:
            v2 = (void *)&g_146675d50;
            break;
        case 6:
            v2 = (void *)&g_1466cb1d4;
            break;
        case 7:
            v2 = (void *)&g_1466cb1d0;
            v3 = 1;
            sub_140210950(a2->f0x50_64, 0x71e1245d, *(uint32_u *)v2);
            sub_14025cea0(a2->f0x50_64, 0xc665cf21, v3); return;
        case 8:
            v2 = (void *)&g_146675d40;
            v3 = 1;
            sub_140210950(a2->f0x50_64, 0x71e1245d, *(uint32_u *)v2);
            sub_14025cea0(a2->f0x50_64, 0xc665cf21, v3); return;
        case 9:
            v2 = (void *)&g_146675d44;
            v3 = 1;
            sub_140210950(a2->f0x50_64, 0x71e1245d, *(uint32_u *)v2);
            sub_14025cea0(a2->f0x50_64, 0xc665cf21, v3); return;
        case 10:
            v2 = (void *)&g_146675d48;
            v3 = 1;
            sub_140210950(a2->f0x50_64, 0x71e1245d, *(uint32_u *)v2);
            sub_14025cea0(a2->f0x50_64, 0xc665cf21, v3); return;
        case 11:
            v2 = (void *)&g_146675d4c;
            v3 = 1;
            sub_140210950(a2->f0x50_64, 0x71e1245d, *(uint32_u *)v2);
            sub_14025cea0(a2->f0x50_64, 0xc665cf21, v3); return;
        case 12:
            v2 = (void *)&g_146675d50;
            v3 = 1;
            sub_140210950(a2->f0x50_64, 0x71e1245d, *(uint32_u *)v2);
            sub_14025cea0(a2->f0x50_64, 0xc665cf21, v3); return;
        case 13:
            v2 = (void *)&g_1466cb1d4;
            v3 = 1;
            sub_140210950(a2->f0x50_64, 0x71e1245d, *(uint32_u *)v2);
            sub_14025cea0(a2->f0x50_64, 0xc665cf21, v3); return;
        default:
            __unreachable();
        }
    } else {
        v2 = (void *)&g_146725690;
    }
    v3 = 0;
    sub_140210950(a2->f0x50_64, 0x71e1245d, *(uint32_u *)v2);
    sub_14025cea0(a2->f0x50_64, 0xc665cf21, v3); return;
}
