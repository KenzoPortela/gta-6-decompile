#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145246850.h"
#include "americas/src/sub_story/game/network/network_1400f8c10.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/task/ai_1403d42b0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/task/ai_145246990.h"

int8_t sub_145246850(struct s_145246850_0 *a1, struct s_145246850_1 *a2)
{
    uint32_t v1, v2, v5, v6, v7, v8;
    void *v3, *v10;
    struct s_145246b30_1 *v4;
    uint8_t v9;
    struct s_145246b30_0 *v11;

    v1 = a2->f0x44_32;
    if (v1 != 0) {
        v2 = a1->f0x0_32;
        if ((uint8_t)sub_144e3f230(v2, v1) != 0) {
            return 0;
        }
    }
    v3 = (void *)a2->f0x20_64;
    v4 = (struct s_145246b30_1 *)a1->f0x10_64;
    if (((v3 != NULL) & (v3 == v4)) != 0) {
        return 0;
    }
    v5 = a2->f0x28_32;
    if (v5 != 0 && v5 != a1->f0x9c_32) {
        return 0;
    }
    v6 = a2->f0x1c_32;
    v7 = a1->f0x98_32;
    if (v6 != 0 && (v7 & v6) != 0) {
        return 0;
    }
    v8 = a2->f0x18_32;
    if (((v8 != 0) & ((v7 & v8) == 0)) != 0) {
        return 0;
    }
    v9 = a2->f0x40_8 ^ 1;
    if (((uint8_t)((v7 & 0x40) >> 6) & v9) == 0) {
        if ((!((v7 >> 11) & 1) | v9) != 0) goto L_b8;
    }
    v10 = (void *)a2 + 48;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v10)) & 7) != 0) {
        v11 = (struct s_145246b30_0 *)a1->f0x8_64;
        v4 = (struct s_145246b30_1 *)sub_145246b30(v11, v4, v10);
        if ((uint8_t)(uint64_t)v4 != 0) {
            return 0;
        }
    }
L_b8:
    if (a2->f0x0_32 != 0 || a2->f0x4_32 != 0 || a2->f0x10_64 != 0 || a2->f0x8_32 != 0) {
        v4 = (struct s_145246b30_1 *)sub_145246990((void *)a1 + 32, a2);
        if ((uint8_t)(uint64_t)v4 == 0) {
            return 0;
        }
    }
    return 1;
}
