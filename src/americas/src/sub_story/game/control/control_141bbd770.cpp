#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141bbd770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/camera/camera_14420f3e0.h"
#include "americas/src/sub_story/game/camera/camera_14420f460.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int32_t class_1463c0050::vf13()
{
    uint64_t v1;

    sub_141bbd7a0(this);
    v1 = this->f0x530_64;
    if ((int8_t)v1 < 0) {
        this->f0x530_64 = v1 & 0xffffffffffffff7f;
    }
    return 0;
}

uint64_t sub_141bbd7a0(struct class_1463c0050 *a1)
{
    struct s_141bbd7a0_32 *v1;
    uint64_t v2, v4, v5, v7, v8, v9, v10, v11;
    void *v3, *v6;

    v1 = (struct s_141bbd7a0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
        v2 = a1->f0x518_64;
        if ((v2 & 0x40000000000000) != 0) {
            if (*(uint64_u *)(((char *)(sub_145073c10())) + 2320) != 0) {
                v3 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x1f13c983)   != 0) {
                    v4 = v1->f0x28_64 + 2760;
                    *(uint16_u *)v4 = *(uint16_u *)v4 | 4;
                    v5 = a1->f0x530_64;
                    if (!((v5 >> 50) & 1)) {
                        a1->f0x530_64 = v5 | 0x4000000000000;
                    }
                    sub_14420f3e0(((struct s_14420f3e0_0 *)(sub_145073c10())), 0, 0);
                }
            }
        } else if ((v2 & 0x80000000000000) != 0) {
            if (*(uint64_u *)(((char *)(sub_145073c10())) + 2320) != 0) {
                v6 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0xa2e92989)   != 0) goto L_b11;
            }
            if ((int8_t)a1->f0x530_8 > -1) goto L_b1;
        L_b11:
            v7 = v1->f0x28_64 + 2760;
            *(uint16_u *)v7 = *(uint16_u *)v7 & 0xfffb;
            v8 = a1->f0x530_64;
            if ((v8 >> 50) & 1) {
                a1->f0x530_64 = v8 & 0xfffbffffffffffff;
            }
            sub_14420f460(((struct s_14420f3e0_0 *)(sub_145073c10())), 0, 0);
        }
    }
L_b1:
    v9 = a1->f0x518_64;
    v10 = v9 & 0x40000000000000;
    if (v10 != 0) {
        v9 = v9 & 0xffbfffffffffffff;
    }
    v11 = v9 & 0x80000000000000;
    if (v11 != 0) {
        v9 = v9 & 0xff7fffffffffffff;
    }
    if ((v10 | v11) != 0) {
        a1->f0x518_64 = v9;
    }
    return v9;
}
