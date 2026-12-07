#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a269d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"

int32_t sub_143a269d0(void *a1)
{
    if (__builtin_expect(!!(*(uint64_u *)&g_1491885e0 == (uint64_t)a1), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint64_u *)&g_1491885f0 == (uint64_t)a1), 0)) {
        return 1;
    }
    if (__builtin_expect(!!(*(uint64_u *)&g_149188600 == (uint64_t)a1), 0)) {
        return 2;
    }
    return ((uint64_t)(*(uint64_u *)&g_149188610 == (uint64_t)a1) << 2) - 1;
}
