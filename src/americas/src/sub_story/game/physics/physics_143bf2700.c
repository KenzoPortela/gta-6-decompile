#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143bf2700.h"

int32_t sub_143bf2700(void *a1, void *a2)
{
    float v1, v2;

    v1 = *(float_u *)(*(uint64_u *)a1 + 132);
    v2 = *(float_u *)(*(uint64_u *)a2 + 132);
    return !(v2 > v1) ? (uint32_t)(v1 > v2) : 0xffffffff;
}
