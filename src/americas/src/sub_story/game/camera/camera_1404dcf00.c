#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1404dcf00.h"

void sub_1404dcf00(uint32_t a1)
{
    if (a1 == 3 || a1 == 6) {
        sub_1404dcf30(1);
        sub_1404dcf30(0); return;
    }
    return;
}

void sub_1404dcf30(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = a1;
    v2 = (v1 << 6) + (v1 << 2) + (uint64_t)g_149851260;
    if (*(uint8_t *)v2 != 0) {
        *(uint8_t *)v2 = 0;
    }
    return;
}
