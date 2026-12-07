#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144550180.h"

int32_t sub_144550180(void *a1, void *a2)
{
    float v1, v2;

    v1 = *(float_u *)(*(uint64_u *)a1 + 48);
    v2 = *(float_u *)(*(uint64_u *)a2 + 48);
    return !(v2 > v1) ? (uint32_t)(v1 != v2) : 0xffffffff;
}
