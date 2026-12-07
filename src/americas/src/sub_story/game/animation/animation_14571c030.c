#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14571c030.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/animation/animation_140e74b60.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"

int8_t sub_14571c030(void *a1, struct s_14571c030_1 *a2, struct s_14571c030_2 *a3, void *a4)
{
    uint64_t v1, v4, v5;
    uint128_t v2, v3;
    bool v6;
    v256_t v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = VCALL(a3, 26)(a3,   &v2,   &v3);
    if ((uint8_t)v1 != 0) {
        if ((uint8_t)sub_144142740(a2->f0xcfc_32) != 0) {
            return 0;
        }
        if (a2->f0x1c_8 != 0) goto L_b11;
        v4 = VCALL(a3, 35)(a3, 0);
        v5 = VCALL(a3, 27)(a3,   &v2,   &v3);
        v6 = (uint8_t)v4 != 0;
        if (!v6 && (uint8_t)v5 != 0) {
            v7 = concat256_128(v2, v3);
            v8 = v_eq32x8(v7, v7);
            *(v256_u *)(a1 + 44) = v8;
            *(v256_u *)(a1 + 32) = v8;
            *(v256_u *)a1 = v8;
            sub_1441465e0(a2, a3, a4, a1);
            return 1;
        }
        if (v6 || a3->f0x480_32 == 3) {
            v9 = concat256_128(v2, v3);
            v10 = v_eq32x8(v9, v9);
            *(v256_u *)(a1 + 44) = v10;
            *(v256_u *)(a1 + 32) = v10;
            *(v256_u *)a1 = v10;
            sub_144147120(a2, a3, a4, a1);
            return 1;
        }
    } else if (a2->f0x1c_8 == 1) goto L_b11;
    v11 = concat256_128(v2, v3);
    v12 = v_eq32x8(v11, v11);
    *(v256_u *)(a1 + 44) = v12;
    *(v256_u *)(a1 + 32) = v12;
    *(v256_u *)a1 = v12;
    sub_140e74b60(a2, a3, a4, a1);
    return 1;
L_b11:
    v13 = concat256_128(v2, v3);
    v14 = v_eq32x8(v13, v13);
    *(v256_u *)(a1 + 44) = v14;
    *(v256_u *)(a1 + 32) = v14;
    *(v256_u *)a1 = v14;
    sub_144146090(a2, a3, a4, a1);
    return 1;
}
