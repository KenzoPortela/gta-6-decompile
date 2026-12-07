#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1440564a0.h"

int32_t sub_1440564a0(void *a1, void *a2)
{
    float v1, v2;

    v1 = *(float_u *)*(uint64_u *)a1;
    v2 = *(float_u *)*(uint64_u *)a2;
    return !(v1 > v2) ? (int32_t)-(int32_t)(v2 > v1) : 1;
}
