#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145a1fcc0.h"
#include "americas/src/sub_story/game/camera/camera_1426526f0.h"
#include "americas/src/sub_story/game/camera/camera_1426532d0.h"

int8_t sub_145a1fcc0(void)
{
    sub_145a1fcd0();
    return 1;
}

void sub_145a1fcd0(void)
{
    sub_145a1fcf0(*(uint16_u *)&g_14a01fedc, *(uint16_u *)&g_14a01fede); return;
}

void sub_145a1fcf0(uint32_t a1, uint64_t a2)
{
    if (*(uint32_u *)&g_14a9b3df8 < a1) {
        sub_142652f30(&g_14a9b3df8, a1);
        a2 = (uint32_t)a2;
    }
    if (*(uint16_u *)&g_14a9b3e12 < (uint32_t)a2) {
        sub_1426532d0((uint32_t)a2, *(uint16_u *)&g_14a9b3e10); return;
    }
    return;
}
