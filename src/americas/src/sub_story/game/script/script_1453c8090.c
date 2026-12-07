#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1453c8090.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"

struct s_1453c8090_0 *sub_1453c8090(struct s_1453c8090_0 *a1)
{
    uint128_t v1, v2, v3;

    __unknown("unlifted vcvtps2ph",   0.0,   &v1);
    v2 = (uint16_t)v1;
    a1->f0x0_32 = v_shuffle16x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0);
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v3);
    a1->f0x4_16 = v3;
    a1->f0x6_16 = 1;
    return a1;
}
