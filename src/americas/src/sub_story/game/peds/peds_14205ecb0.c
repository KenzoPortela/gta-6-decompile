#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14205ecb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/peds/peds_1458c5350.h"

void sub_14205ecb0(struct s_14205ecb0_0 *a1, struct s_14205ecb0_1 *a2)
{
    uint8_t v1;
    struct s_14205ecb0_1 *v2;
    struct s_14205ecb0_32 *v3;
    struct s_14205ecb0_33 *v4;
    uint32_t v5, v10;
    uint64_t v6, v7;
    struct s_14205ecb0_34 *v8;
    struct s_14205ecb0_35 *v9;

    if (__builtin_expect(!!(sub_144dd7540(a1->f0x9c_32) == 0), 1)) {
        return;
    }
    v1 = a2->f0x30_8;
    v2 = v1 == 2 ? a2 : NULL;
    if (v1 != 2) {
        return;
    }
    if ((uint8_t)(a2->f0xfa_8 - 9) >= 3) {
        return;
    }
    v3 = (struct s_14205ecb0_32 *)sub_144ec2d10(a2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14205ecb0_33 *)v3->f0xe0_64;
    if (v4 != NULL) {
        v5 = v4->f0xc_32;
        if (v5 != 0) {
            v6 = (uint64_t)v5 << 3;
            v7 = 0;
            do {
                v8 = *(ptr_u *)((void *)v4 + v7 + 16);
                if (v8 == NULL) goto continue_b10;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0xad173297)   == 0) goto continue_b10;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0xad173297)   == 0) break;
                if (v8->f0xf3_8 != 0) {
                    return;
                }
                break;
            continue_b10:
                v7 = v7 + 8;
            } while (v6 != v7);
        }
    }
    v9 = (struct s_14205ecb0_35 *)sub_144eb3780(v2->f0x9c_32);
    if (v9 != NULL) {
        v10 = (uint32_t)sub_1450e1d80((void *)v9 + 64, a1);
        if (v10 != -1 && v10 == (uint32_t)(int8_t)v9->f0x40_8) {
            sub_1458c53e0(v3); return;
        }
    }
    return;
}
