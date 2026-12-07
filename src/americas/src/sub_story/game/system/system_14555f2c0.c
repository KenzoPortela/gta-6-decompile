#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555f2c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

int32_t sub_14555f2c0(struct s_14555f2c0_0 *a1)
{
    uint64_t rax;
    uint64_t v1;
    struct s_14555f2c0_32 *v2;
    struct s_14555f2c0_33 *v3;
    struct s_14555f2c0_34 *v4;
    uint8_t v5;
    struct s_14555f2c0_35 *v6;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    if ((a1->f0xf9_8 & 0x20) == 0) {
        return v1;
    }
    v2 = (struct s_14555f2c0_32 *)a1->f0x48_64;
    if (((v2 == NULL) | ((a1->f0x154_8 & 1) == 0)) != 0) {
        return v1;
    }
    v3 = (struct s_14555f2c0_33 *)sub_1450ed6c0(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_14555f2c0_34 *)v3->f0x10_64;
        v1 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        if (v4 == NULL) {
            return v1;
        }
        for (;;) {
            v5 = v4->f0x30_8;
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v5 != 3);
            if (v5 == 3) break;
            v6 = (struct s_14555f2c0_35 *)sub_1450ed6c0(v4->f0x9c_32);
            if (v6 == NULL) {
                v1 = (uint32_t)v1;
                break;
            }
            v4 = (struct s_14555f2c0_34 *)v6->f0x10_64;
            v1 = (uint32_t)v1;
            if (v4 == NULL) break;
        }
    } else {
        v1 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    return v1;
}
