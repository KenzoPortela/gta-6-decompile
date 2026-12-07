#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140344840.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"

void sub_140344840(void *a1, uint32_t a2, struct s_140344840_2 *a3)
{
    uint128_t v1, v2, v3;

    v1 = *(uint128_u *)a1;
    __unknown("unlifted vcvtph2ps",   a2,   &v2);
    __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v1, v1, 0, 2, 2, 3, 4, 5, 6, 7),   &v3);
    a3->f0x0_64 = v3;
    a3->f0x8_32 = v2;
    return;
}
