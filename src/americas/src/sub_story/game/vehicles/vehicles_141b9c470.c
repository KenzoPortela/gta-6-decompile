#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141b9c470.h"
#include "americas/src/sub_story/game/script/script_14068b2e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/control/control_141a1b4e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fe6e50.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int32_t sub_141b9c470(struct s_141b9c470_0 *a1, struct s_141b9c490_2 *a2)
{
    struct s_141b9c490_1 *v1;

    v1 = (struct s_141b9c490_1 *)a1->f0x78_64;
    if (v1 != NULL) {
        return sub_141b9c490(a1, v1, a2);
    }
    return 0;
}

int32_t sub_141b9c490(struct s_141b9c490_0 *a1, struct s_141b9c490_1 *a2, struct s_141b9c490_2 *a3)
{
    struct s_141b9c490_32 *v1;
    struct s_141b9c490_33 *v2;
    uint32_t v3;
    uint64_t v4;
    struct s_141b9c490_36 *v5;
    struct s_141b9c490_37 *v6;
    struct s_141b9c490_38 *v7;
    uint8_t local_50[48];

    if (a3->f0x1c_8 == 1) {
        if ((uint8_t)sub_14068b2e0(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x44_8) != 0) {
            return 0;
        }
    }
    if (a3->f0x1a_8 == 1) {
        v1 = (struct s_141b9c490_32 *)a1->f0x78_64;
        if (v1 != NULL) {
            v2 = (struct s_141b9c490_33 *)v1->f0x28_64;
            if (v2 != NULL && *(int32_u *)(v2->f0x10_64 + 56) < 0) {
                return 0;
            }
        }
    }
    v3 = *(uint32_u *)(a3->f0x0_64 + 156);
    if (sub_1450ab0d0(v3) == 0) {
        return 0;
    }
    if (a3->f0x19_8 == 1) {
        v4 = sub_1450ab0d0(v3);
        v5 = (struct s_141b9c490_36 *)a2->f0x28_64;
        if (v5->f0x118_16 != 0) {
            v6 = *(ptr_u *)v5->f0x110_64;
            if (v6 != NULL && v4 != 0) {
                v7 = (struct s_141b9c490_38 *)v6->f0x28_64;
                if (v7 != NULL) {
                    if ((*(uint8_t *)(v7->f0x10_64 + 32) & 1) == 0) {
                        if ((uint8_t)sub_141fe6e50(v4 + 400, v5) != 0) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    if (a3->f0x18_8 == 1) {
        *(uint64_u *)local_50 = 0x300000002;
        *(uint8_t *)&local_50[12] = 0;
        *(uint32_u *)&local_50[8] = 0;
        *(uint16_u *)&local_50[13] = 257;
        *(uint32_u *)&local_50[15] = 0;
        *(uint16_u *)&local_50[19] = 0;
        *(uint128_u *)&local_50[24] = 0;
        *(uint64_u *)&local_50[40] = 0;
        if ((uint8_t)sub_141138760(a3->f0x0_64, (void *)a1 + 32, a3->f0x10_32, local_50) == 0) {
            return 0;
        }
    }
    return sub_141a1b4e0(a2, a3);
}
