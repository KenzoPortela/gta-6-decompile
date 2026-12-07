#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403e3da0.h"

float sub_1403e3da0(uint32_t a1)
{
    if (__builtin_expect(!!(a1 > 15), 0)) {
        return 0.0f;
    }
    return *(float_u *)(g_14aac197c + ((uint64_t)a1 << 2));
}
