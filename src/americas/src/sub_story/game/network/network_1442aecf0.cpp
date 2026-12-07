#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1442aecf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b60820.h"
#include "americas/src/sub_story/game/animation/animation_1420bcec0.h"
#include "americas/src/sub_story/game/network/network_1442aea70.h"
#include "americas/src/sub_story/game/network/network_1442aebf0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"

int8_t class_1465d0c60::vf5()
{
    uint32_t v1;
    uint8_t v2;

    v1 = this->f0x1c_32;
    v2 = 1;
    if (v1 != 0) {
        if ((int32_t)(*(uint32_u *)&g_14a943768 - v1) >= (int32_t)this->f0x18_32) {
            sub_1442aed30(this);
            v2 = 0;
        }
    }
    return v2;
}

void class_1465d0c60::vf6()
{
    sub_1442aed30(this); return;
}

void sub_1442aed30(struct class_1465d0c60 *a1)
{
    struct s_1442aed30_32 *v1;
    struct s_1442aed30_33 *v2;
    struct s_1442aed30_34 *v3;
    uint32_t v4;
    void *v5;
    uint64_t v6, v7, v10;
    struct s_1442aed30_35 *v8;
    struct s_1442aed30_36 *v9;

    if (a1->f0x18_32 == -1) {
        return;
    }
    v1 = (struct s_1442aed30_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442aed30_33 *)a1->f0x8_64;
    v3 = (struct s_1442aed30_34 *)v1->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b8;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_14020e2e0_33 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v8 == NULL) goto continue_b7;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x24e7293a)   == 0) goto continue_b7;
            v9 = (struct s_1442aed30_36 *)sub_144e6ea00(((struct s_14004dc20_0 *)(v8->f0x20_64)), v2->f0x10_32);
            if (v9 == NULL) {
                return;
            }
            v10 = ((uint64_t)(sub_144edb7b0(v9->f0x9c_32)));
            if (v10 == 0) {
                return;
            }
            sub_141b60820(((struct s_14081c390_0 *)(v10 + 7024)), (uint32_t)v2->f0x1d_8 ^ 1);
            a1->f0x18_64 = 0xffffffff;
            return;
        continue_b7:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b8:
        v3 = (struct s_1442aed30_34 *)v3->f0x28_64;
    } while (v3 != NULL);
    return;
}
