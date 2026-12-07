#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7ec50.h"
#include "americas/src/sub_story/game/frontend/frontend_140daa8f0.h"
#include "americas/src/sub_story/game/scene/scene_1418edd50.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

uint64_t sub_145b7ec50(struct s_145b7ec50_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v4;
    struct s_1418edd90_2 *v3;
    uint32_t local_3c;
    uint8_t local_38[28];

    v1 = sub_144f61e80(&local_3c);
    if ((a1->f0x2c4_8 & 2) != 0) {
        a1->f0x2c8_8 = 1;
        v2 = *(uint128_u *)(a2 + 12);
        *(uint128_u *)((void *)a1 + 680) = *(uint128_u *)a2;
        *(uint128_u *)((void *)a1 + 692) = v2;
    } else {
        v3 = (struct s_1418edd90_2 *)sub_144f61f30(local_3c);
        v4 = *(uint128_u *)(a2 + 12);
        *(uint128_t *)local_38 = *(uint128_u *)a2;
        *(uint128_u *)&local_38[12] = v4;
        ((__regs_t (*)(FD_ANYARGS))sub_1418edd90)(a1, local_38, v3,   &v1);
    }
    return v1;
}
