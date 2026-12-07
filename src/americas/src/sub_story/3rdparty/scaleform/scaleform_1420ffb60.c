#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1420ffb60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/control/control_140de9360.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"

void sub_1420ffb60(struct s_140de9360_0 *a1, struct s_140de9360_2 *a2)
{
    struct s_1420ffb60_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1420ffb60_32 *)sub_145159620(a1);
    v2 = v1->f0x90_64;
    if (v2 != 0) {
        if (((uint8_t)v2 & 1) != 0) {
            v3 = *(uint64_u *)((v2 & 0xfffffffffffffffe) + 8);
        } else {
            v3 = 2 - (uint64_t)(v1->f0x98_64 == 0);
        }
    } else {
        v3 = 0;
    }
    sub_140de9360(a1, v3, a2); return;
}
