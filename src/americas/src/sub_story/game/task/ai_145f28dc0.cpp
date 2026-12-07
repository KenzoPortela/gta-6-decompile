#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145f28dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/peds/peds_14050cc30.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/control/control_145282ed0.h"

int32_t class_146669180::vf32(uint64_t a2, struct s_1400189b0_35 *a3, void *a4)
{
    uint64_t rsi;
    uint32_t v1;
    uint8_t v2;
    int32_t v3;
    struct s_145282ed0_0 *v4;
    uint64_t v5;
    struct s_145f28dc0_33 *v6, *v7;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = (a3 == NULL) | ((uint32_t)a2 == 1);
    if (v2 != 0) {
        return v1;
    }
    v3 = a3->f0x10_32;
    if (v3 > 198) {
        if (v3 != 199 && v3 != 226) {
            if (v3 != 265) {
                return v1;
            }
            v4 = (struct s_145282ed0_0 *)this->f0x10_64;
            if (v4 == NULL) {
                return v1;
            }
            v5 = sub_145282ed0(v4, 0, 0, 0, 0);
            goto L_b16;
        }
    } else {
        if (v3 == 16) {
            *(uint32_u *)a4 = 1;
            return 0;
        }
        if (v3 == 148) {
            if (VCALL(a3, 58)(a3, v2)   == 0) {
                return v1;
            }
            v6 = (struct s_145f28dc0_33 *)VCALL(a3, 58)(a3);
            v5 = sub_144e72540(v6->f0x9c_32);
            goto L_b16;
        }
        if (v3 != 181) {
            return v1;
        }
    }
    if (VCALL(a3, 131)(a3, v2)   == 0) {
        return v1;
    }
    if (*(uint8_t *)(VCALL(a3, 131)(a3)   + 48) != 3) {
        return v1;
    }
    v7 = (struct s_145f28dc0_33 *)VCALL(a3, 131)(a3);
    v5 = sub_144e72540(v7->f0x9c_32);
L_b16:
    if ((uint8_t)v5 != 0) {
        *(uint32_u *)a4 = 1;
        v1 = 0;
    }
    return v1;
}
