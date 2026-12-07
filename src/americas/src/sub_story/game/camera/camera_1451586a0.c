#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1451586a0.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"

float sub_1451586a0(uint32_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == 3), 1)) {
        return *(float_u *)&g_1492de86c;
    }
    if (__builtin_expect(!!(a1 == 1), 0)) {
        return *(float_u *)&g_1492de864;
    }
    if (a1 == 4) {
        v1 = *(uint32_u *)&g_1492de870;
    } else {
        if (a1 == 2) {
            return *(float_u *)&g_1492de868;
        }
        v1 = 0;
    }
    return as_f32(v1);
}
