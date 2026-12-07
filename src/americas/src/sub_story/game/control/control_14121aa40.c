#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14121aa40.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14121abd0.h"
#include "americas/src/sub_story/game/peds/peds_14121af30.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_14121aa40(struct s_14121aa40_0 *a1)
{
    struct s_14121aa40_32 *v1, *v20;
    uint128_t v2, v4, v7, v10, v18, v19;
    uint64_t v3, v5;
    uint32_t v6;
    void *v8, *v9, *v11, *v12, *v13, *v14, *v15, *v16, *v17;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14121aa40_32 *)a1->f0x40_64;
    sub_14121abd0(v1,   &v2);
    v3 = v1->f0xf8_64;
    v4 = v1->f0xf4_32;
    v5 = sub_145310cd0(a1->f0x8_64);
    v6 = (uint32_t)v1->f0x100_8 - 2;
    if (v6 < 5) {
        v7 = v_shuffle32x4(v_shuffle32x4(insert128(v4, v3, 64, 64), (uint128_t)v3, 0, 2, 5, 7), v4, 0, 1, 2, 4);
        switch ((uint64_t)v6) {
        case 0:
            v8 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144fbe030)(a1->f0x7e_8, 204);
            v9 = *(ptr_u *)v8;
            v10 = VTCALL(v9, 18)(v8, v5, a1, v9);
            break;
        case 1:
            v11 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144fbe030)(a1->f0x7e_8, 204);
            v12 = *(ptr_u *)v11;
            v10 = VTCALL(v12, 22)(v11, v5, a1, v12);
            break;
        case 2:
            v13 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144fbe030)(a1->f0x7e_8, 204);
            v14 = *(ptr_u *)v13;
            v10 = VTCALL(v14, 21)(v13, v5, a1, v14);
            break;
        case 3:
            v15 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144fbe030)(a1->f0x7e_8, 204);
            local_58 = v7;
            ((void (*)(FD_ANYARGS))sub_14121af30)(v15, v5, a1, __noarg, &local_58,   &v10);
            break;
        case 4:
            v16 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144fbe030)(a1->f0x7e_8, 204);
            local_68 = v7;
            v17 = *(ptr_u *)v16;
            v10 = VTCALL(v17, 20)(v16, v5, a1, v17, &local_68);
            break;
        default:
            __unreachable();
        }
    } else {
        v10 = v2;
    }
    __unknown("unlifted vcvtps2ph",   v2,   &v18);
    __unknown("unlifted vcvtps2ph",   v10,   &v19);
    v20 = (struct s_14121aa40_32 *)a1->f0x40_64;
    v20->f0xee_16 = v18;
    v20->f0xf0_16 = v19;
    return;
}
