#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c7fdf0.h"
#include "americas/src/sub_story/game/physics/physics_1400c6300.h"
#include "americas/src/sub_story/game/script/script_140e61630.h"

void sub_143c7fdf0(struct s_140e61870_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    uint8_t v2;

    v1 = *(uint32_u *)a3;
    if (((uint8_t)v1 & 1) == 0) {
        v2 = v1;
    } else {
        sub_140e61870(a1, a2, 0);
        v2 = *(uint32_u *)a3;
    }
    if ((v2 & 2) != 0) {
        sub_140e61870(a1, a2, 1);
        v2 = *(uint32_u *)a3;
    }
    if ((v2 & 4) != 0) {
        sub_140e61870(a1, a2, 2);
        v2 = *(uint32_u *)a3;
    }
    if ((v2 & 8) != 0) {
        sub_140e61870(a1, a2, 3);
        v2 = *(uint32_u *)a3;
    }
    if ((v2 & 0x10) != 0) {
        sub_140e61870(a1, a2, 4);
        v2 = *(uint32_u *)a3;
    }
    if ((v2 & 0x20) != 0) {
        sub_140e61870(a1, a2, 5);
        v2 = *(uint32_u *)a3;
    }
    if ((v2 & 0x40) != 0) {
        sub_140e61870(a1, a2, 6); return;
    }
    return;
}
