#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14045f460.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14045f4a0.h"

float sub_14045f460(uint32_t a1)
{
    if ((*(uint8_t *)&g_14ab44324 & 2) == 0) {
        if ((uint8_t)sub_14045f4a0(a1) == 0) {
            return *(float_u *)&g_14a15e200;
        }
    }
    return f32_max_x86(*(float_u *)&g_14a15e200, 1.0f);
}
