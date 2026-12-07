#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438cec70.h"

int8_t sub_1438cec70(uint32_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(((a2 == 0) | (a1 == 0)) == 0), 0)) {
        return (a1 < a2 ? a2 - a1 : a1 - a2) < *(uint32_u *)&g_1492deb70;
    }
    return 0;
}
