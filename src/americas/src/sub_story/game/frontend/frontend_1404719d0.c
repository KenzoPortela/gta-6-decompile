#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719d0.h"

float sub_1404719d0(uint64_t a1, float a2, void *a3)
{
    float v1;

    v1 = a2 + *(float_u *)a3;
    *(float_u *)a3 = v1;
    return v1;
}
