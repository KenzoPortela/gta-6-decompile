#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404f4e60.h"
#include "americas/src/sub_story/game/camera/camera_1410142c0.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd520.h"

void sub_1404f4e60(struct s_1404f4e60_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x58_32;
    if ((v1 >> 13) & 1) {
        sub_141014380(a1, 1);
        v2 = a1->f0x58_32;
    } else {
        v2 = v1;
    }
    if ((v2 >> 14) & 1) {
        sub_1410143a0(a1, 1);
        v2 = a1->f0x58_32;
    }
    if ((int16_t)v2 < 0) {
        sub_1416756d0(a1, 1);
        v2 = a1->f0x58_32;
    }
    if ((*(uint32_u *)&g_1499a9e40 & v2) != 0) {
        a1->f0x60_8 = 2;
    }
    a1->f0x58_32 = v2 & *(uint32_u *)&g_1499a811c;
    a1->f0xd24_8 = 0;
    a1->f0xd2c_8 = 0;
    sub_1452dd520(a1);
    a1->f0xd28_32 = 0;
    return;
}
