#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455a1ea0.h"
#include "americas/src/sub_story/game/physics/physics_144f578c0.h"
#include "americas/src/sub_story/game/task/ai_145240170.h"

void sub_1455a1ea0(void *a1, void *a2, uint64_t a3, uint8_t a4)
{
    uint32_t v1;
    void *v2, *v5, *v8;
    float v3, v6;
    uint64_t v4, v7;
    uint128_t v9, v10, v11, v12, v13;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];

    for (;;) {
        if (a1 == NULL) break;
        if ((((uint8_t)a3 ^ a4) & 1) == 0) break;
        v1 = *(uint32_u *)(a1 + 44);
        if (v1 == 0) break;
        v2 = *(ptr_u *)(a1 + 48);
        v3 = 0.0f;
        v4 = v1;
        v5 = NULL;
        do {
            if (*(uint8_t *)(v2 + 92) != 1 || *(uint64_u *)(v2 + 64) == 0) goto continue_b9;
            v6 = *(float_u *)(v2 + 80);
            if (v6 > v3) {
                v3 = v6;
                v5 = v2;
            }
        continue_b9:
            v2 = v2 + 96;
            v4 = v4 - 1;
        } while (v4 != 0);
        if (v5 == NULL) break;
        if (((uint8_t)a3 & 1) != 0) goto continue_1455a1f14;
        if (a4 == 0 || *(uint32_u *)(a1 + 88) != 0) break;
        v7 = (uint64_t)local_48;
        v8 = *(ptr_u *)(v5 + 64);
    L_b17:
        sub_145241d20(v8, v7);
        v9 = *(uint128_t *)v7;
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12) & v_fmul32x4(rsqrtps(v12), v9);
        sub_144f578c0(*(uint64_u *)(v5 + 64), &local_58);
        *(uint128_t *)a2 = v_fadd32x4(v13, local_58);
        break;
    continue_1455a1f14:
        if (__builtin_expect(!!(*(uint32_u *)(v5 + 88) == 0), 0)) {
            v7 = (uint64_t)local_38;
            v8 = *(ptr_u *)(v5 + 64);
            goto L_b17;
        }
        a1 = v5;
        a3 = (a3 & 0xffffffffffffff00) | 1;
    }
    return;
}
