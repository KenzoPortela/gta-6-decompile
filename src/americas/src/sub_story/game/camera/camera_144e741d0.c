#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144e741d0.h"

void sub_144e741d0(void *a1, void *a2, void *a3, void *a4)
{
    *(uint128_t *)a1 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2), *(uint128_u *)a4);
    return;
}
