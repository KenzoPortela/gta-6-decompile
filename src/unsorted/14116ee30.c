#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14116ee30.h"
#include "unsorted/140001000.h"
#include "unsorted/14006a130.h"
#include "unsorted/1402769a0.h"
#include "unsorted/1402ee070.h"
#include "unsorted/1405c6480.h"
#include "unsorted/140adf130.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/141169360.h"
#include "unsorted/14116efe0.h"
#include "unsorted/1411dc040.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/1452340d0.h"
#include "unsorted/1454bf6c0.h"

int32_t sub_14116ee30(struct s_141169360_0 *a1, struct s_14116ee30_1 *a2)
{
    uint32_t v1, v10, v15;
    struct s_14116ee30_32 *v2;
    uint64_t v3, v6, v7, v8, v9, v11, v12;
    struct s_14116ee30_33 *v4;
    int32_t v5;
    struct s_14116ee30_34 *v13;
    struct s_14116ee30_35 *v14;
    uint128_t local_38;

    v1 = a2->f0x9c_32;
    v2 = (struct s_14116ee30_32 *)sub_144dd7540(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_145234ca0(v2, 0) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1454bf6c0(v2->f0x8_64, 0) != 0) {
            return 0;
        }
        v3 = a2->f0x9c_32;
    } else {
        v3 = v1;
    }
    v4 = (struct s_14116ee30_33 *)sub_144da10f0((uint32_t)v3);
    if (v4 != NULL && (v4->f0x3c0_8 & 4) != 0) {
        v5 = v4->f0x3b8_32;
        if (v5 >= 1) {
            v6 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)((void *)v4 + (v6 << 2) + 850) << 16 == 0x20000) break;
                v6 = v6 + 1;
                if ((uint64_t)v5 == v6) goto L_b3;
            }
            if (sub_144f3ea40(v4->f0x650_64, 2) != 0) {
                return 0;
            }
        }
    }
L_b3:
    v7 = sub_144f3aef0((uint32_t)v3);
    if (v7 != 0) {
        v3 = v7 + 16;
        v8 = sub_1450e52e0(v3, 54);
        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v8, 54)   < 2500) {
            return 0;
        }
        v9 = sub_1450e52e0(v3, 65);
        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v9, 65)   < 2500) {
            return 0;
        }
    }
    if ((uint8_t)sub_141169360(a1) != 0) {
        v10 = a2->f0x9c_32;
        local_38 = *(uint128_t *)((void *)a2 + 112);
        if ((uint8_t)sub_1411dc040(a1, &local_38, v10) != 0) {
            return 0;
        }
    }
    v11 = sub_14116efe0(a2);
    v12 = (v3 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v11 != 0) {
        return v12;
    }
    v13 = (struct s_14116ee30_34 *)sub_144da10f0(a2->f0x9c_32);
    if (v13 == NULL) {
        return v12;
    }
    v14 = (struct s_14116ee30_35 *)sub_1405c7460(v13->f0x668_64);
    if (v14 != NULL) {
        v15 = v14->f0xd0_32;
        if ((v15 & 0x7ff) == 61 || (uint32_t)(((int32_t)(v15 << 21) >> 21) - 437) < 2) {
            return 0;
        }
        v12 = 0;
    }
    return (v12 & 0xffffffffffffff00) | 1;
}
