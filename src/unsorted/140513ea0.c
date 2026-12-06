#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140513ea0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/145285440.h"

float sub_140513ea0(void)
{
    uint128_t v1;
    float v2, v3;

    ((void (*)(FD_ANYARGS))sub_145288ce0)(0, 1,   &v1);
    v2 = as_f32((uint32_t)v1) + -25.0f;
    v3 = v2 * as_f32((uint32_t)((float (*)(FD_ANYARGS))sub_140513ed0)(0));
    return v3;
}

float sub_140513ed0(void)
{
    return *(float_u *)&g_146ab6580;
}
