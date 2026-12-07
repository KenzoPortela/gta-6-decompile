#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a104a0.h"

uint64_t sub_140a104a0(uint64_t a1)
{
    return sub_140a104b0(a1);
}

uint64_t sub_140a104b0(uint64_t a1)
{
    if (__builtin_expect(!!(a1 == 0), 0)) {
        return 0;
    }
    if (*(uint64_u *)&g_149dc6328 == a1) {
        return (uint64_t)&g_149dc6320;
    }
    if (*(uint64_u *)&g_149dc6340 == a1) {
        return (uint64_t)&g_149dc6338;
    }
    if (*(uint64_u *)&g_149dc6358 == a1) {
        return (uint64_t)&g_149dc6350;
    }
    if (*(uint64_u *)&g_149dc6370 == a1) {
        return (uint64_t)&g_149dc6368;
    }
    if (*(uint64_u *)&g_149dc6388 == a1) {
        return (uint64_t)&g_149dc6380;
    }
    if (*(uint64_u *)&g_149dc63a0 == a1) {
        return (uint64_t)&g_149dc6398;
    }
    if (*(uint64_u *)&g_149dc63b8 != a1) {
        return *(uint64_u *)&g_149dc63d0 == a1 ? (uint64_t)&g_149dc63c8 : 0;
    }
    return (uint64_t)&g_149dc63b0;
}
