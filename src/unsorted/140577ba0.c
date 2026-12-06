#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140577ba0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001a900.h"
#include "unsorted/14012d480.h"
#include "unsorted/14032a0c0.h"
#include "unsorted/140547ce0.h"
#include "unsorted/1407dddb0.h"
#include "unsorted/140dfeae0.h"
#include "unsorted/145088850.h"
#include "unsorted/145307e30.h"
#include "unsorted/14530afd0.h"

int32_t sub_140577ba0(struct s_140577ba0_0 *a1)
{
    uint32_t v1;
    struct s_140577ba0_33 *v2;
    struct s_140577ba0_34 *v3;
    struct s_140577ba0_35 *v4;
    struct s_140577ba0_36 *v5;
    void *v6;
    uint128_t local_28;

    if ((uint8_t)sub_14530afd0(a1) == 0) {
        v1 = a1->f0x200_32;
    } else {
        if ((uint8_t)sub_1450903f0(*(uint32_u *)(a1->f0x20_64 + 204)) != 0) {
            return 23;
        }
        if ((uint8_t)sub_14032a0c0(a1->f0x28_64) != 0) {
            return 6;
        }
        v2 = *(ptr_u *)(a1->f0x20_64 + 72);
        if (v2 != NULL) {
            if ((v2->f0x8_32 & 0xfffffffe) == 2) {
                return 27;
            }
        }
        if ((uint8_t)sub_1453092b0(a1) != 0) {
            v3 = *(ptr_u *)(a1->f0x20_64 + 64);
            if (sub_1407dddb0(v3) != 0 || v3->f0x8_32 - 3 < 3) {
                return 24;
            }
        }
        if ((uint8_t)sub_140e04dd0(a1) != 0) {
            return 25;
        }
        v4 = *(ptr_u *)&g_149276cf8;
        if (v4 != NULL) {
            v5 = (struct s_140577ba0_36 *)v4->f0x28_64;
            if (v5 != NULL) {
                v6 = (void *)v5->f0x18_64;
                if (v6 != NULL) {
                    local_28 = *(uint128_t *)((void *)a1 + 208);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 22))(v6, &local_28)   != 0) {
                        return 26;
                    }
                }
            }
        }
        v1 = 15;
    }
    return v1;
}
