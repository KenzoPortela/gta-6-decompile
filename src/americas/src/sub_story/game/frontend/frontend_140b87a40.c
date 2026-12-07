#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/control/control_1427e58c0.h"
#include "americas/src/sub_story/game/camera/camera_142bd24f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_1452459f0.h"
#include "americas/src/sub_story/game/task/ai_145245a00.h"

int8_t sub_140b87a40(void)
{
    sub_140b87a50();
    return 1;
}

void sub_140b87a50(void)
{
    uint32_t v1, v4;
    uint8_t v2, v3, v5, v6;

    v1 = *(uint32_u *)&g_147658340;
    v2 = *(uint8_t *)&g_147658344;
    if (v1 != 0) {
        if (v1 != 1) {
            *(uint32_u *)&g_147658340 = 0;
            *(uint8_t *)&g_147658344 = 0;
            v3 = 2;
            *(uint8_t *)&g_147658346 = v3 - 1;
            return;
        }
        if ((v2 & 1) == 0) {
            v4 = 1;
        } else {
            if (*(uint8_t *)&g_147658345 == 1) {
                sub_144ec8b40();
                if ((*(uint8_t *)(sub_1452459f0() + 12) & 4) != 0) {
                    sub_144ec8b40();
                    sub_1427e5980(sub_1452459f0(), 0, 4);
                }
                *(uint8_t *)&g_147658345 = 0;
            }
            *(uint32_u *)&g_1476582e0 = 0;
            v4 = 2;
            *(uint8_t *)&g_147c173a0 = *(uint8_t *)&g_147c173a0 | 1;
        }
    } else if ((v2 & 1) != 0) {
        sub_144ec8b40();
        v5 = *(uint8_t *)sub_145245a00(sub_1452459f0());
        *(uint8_t *)&g_147658345 = v5;
        if (v5 == 1) {
            sub_144ec8b40();
            sub_1427e5980(sub_1452459f0(), 1, 4);
        }
        *(uint8_t *)&g_147658346 = 2;
        sub_142bd2570(1);
        sub_142bd24f0(1);
        v4 = 1;
        *(uint8_t *)&g_147c173a0 = *(uint8_t *)&g_147c173a0 | 1;
    } else {
        v4 = 0;
    }
    v6 = *(uint8_t *)&g_147658346;
    *(uint32_u *)&g_147658340 = v4;
    *(uint8_t *)&g_147658344 = 0;
    if (v6 != 0) {
        v3 = v6;
        *(uint8_t *)&g_147658346 = v3 - 1;
    }
    return;
}
