#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f03e00.h"

uint64_t sub_145f03e00(void *a1, void *a2)
{
    float v1;

    v1 = *(float_u *)*(uint64_u *)a1 - *(float_u *)*(uint64_u *)a2;
    return (uint32_t)(!(0.0f > v1) ? (int32_t)-(int32_t)(v1 > 0.0f) : 1);
}
