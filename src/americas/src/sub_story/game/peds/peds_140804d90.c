#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140804d90.h"

float sub_140804d90(float a1)
{
    float v1;

    v1 = f32_max_x86(a1, as_f32((uint32_t)sub_140804dc0()));
    return v1;
}

float sub_140804dc0(void)
{
    return *(float_u *)&g_14a01e504 * 0.010416667f;
}
