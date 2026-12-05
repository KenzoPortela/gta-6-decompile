#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d4fcb0.h"
#include "unsorted/140d4fcd0.h"

float sub_140d4fcb0(void)
{
    uint128_t v1;

    v1 = sub_140d4fcd0();
    return f32_min_x86(*(float_u *)&g_148fe3c10, as_f32((uint32_t)v1));
}
