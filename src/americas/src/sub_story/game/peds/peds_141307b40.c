#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141307b40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/control/control_140784170.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e8eb0.h"

void *sub_141307b40(struct s_141307b40_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_141307b40_32 *v1;
    struct s_141307b40_33 *v2, *v3;

    if (__builtin_expect(!!(a1->f0x40_64 > a2), 0)) {
        v1 = (struct s_141307b40_32 *)sub_141307c00((void *)a1 + 248, a2);
        if (v1 == NULL || v1->f0x40_64 != a2) {
            v2 = (struct s_141307b40_33 *)sub_140aa0b20((void *)a1 + 288, 112, a1->f0x120_8);
            if (v2 != NULL) {
                sub_140aa0940(v2, a1, a1->f0x60_32, a1->f0x64_32, a1->f0x68_32, a2);
            }
            v2->f0x0_64 = *(uint64_u *)v1->f0x8_64;
            v3 = (struct s_141307b40_33 *)v1->f0x8_64;
            v2->f0x8_64 = (uint64_t)v3;
            v3->f0x0_64 = (uint64_t)v2;
            v1->f0x8_64 = (uint64_t)v2;
            if (__builtin_expect(!!(a3 != 0), 0)) {
                sub_141307c20(a1, v2);
            }
        } else {
            v2 = (struct s_141307b40_33 *)v1;
        }
    } else {
        v2 = NULL;
    }
    return (void *)v2;
}

void *sub_141307c00(struct s_141307c00_0 *a1, uint64_t a2)
{
    struct s_141307c00_0 *v1;
    uint64_t v2;

    v1 = a1;
    for (;;) {
        v1 = (struct s_141307c00_0 *)v1->f0x8_64;
        if (v1 != a1) {
            v2 = v1->f0x40_64;
            if (v2 == a2) break;
            goto continue_141307c12;
        }
        return (void *)v1->f0x0_64;
    continue_141307c12:
        if (v2 > a2) {
            return (void *)v1->f0x0_64;
        }
    }
    return (void *)v1;
}

void sub_141307c20(struct s_141307c20_0 *a1, struct s_141307c20_1 *a2)
{
    uint64_t v1, v7, v8, v15;
    uint32_t v2, v3, v4, v5, v10, v12, v13;
    void *v6, *v9, *v11;
    struct s_141307c20_32 *v14;
    uint64_t local_60;
    uint8_t local_54[12];

    if (a2->f0x38_64 != 0) {
        return;
    }
    local_60 = a1->f0x58_64;
    v1 = a2->f0x40_64;
    v2 = a1->f0xf4_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        sub_140784570(local_54);
        sub_140bd43b0(&local_60, local_54);
        v5 = v3 + ((v1 < *(uint32_u *)&local_54[4]) & (v1 >= *(uint32_u *)local_54));
        v3 = v5;
        v4 = v4 - 1;
    } while (v4 != 0);
    if (v5 == 0) {
        return;
    }
    v6 = (void *)a1 + 288;
    v7 = (uint64_t)v5 << 3;
    v8 = sub_140aa0ac0(v6, v7, 8);
    v9 = (void *)sub_140aa0ac0(v6, v7, 8);
    a2->f0x38_64 = v8;
    a2->f0x20_32 = v5;
    sub_1445e8eb0(a2->f0x58_64, v9, v5);
    local_60 = a1->f0x58_64;
    v10 = a1->f0xf4_32;
    if (v10 == 0) {
        return;
    }
    v11 = (void *)a1 + 248;
    v12 = 0;
    v13 = v10;
    do {
        sub_140784570(local_54);
        sub_140bd43b0(&local_60, local_54);
        if (v1 < *(uint32_u *)local_54) goto continue_b11;
        if (v1 < *(uint32_u *)&local_54[4]) {
            v14 = (struct s_141307c20_32 *)sub_141307c00(v11, *(uint32_u *)&local_54[8]);
            v15 = (uint64_t)v12 << 3;
            *(ptr_u *)(v8 + v15) = v14;
            *(uint64_u *)(v9 + v15) = v14->f0x58_64;
            v12 = v12 + 1;
        }
    continue_b11:
        v13 = v13 - 1;
    } while (v13 != 0);
    return;
}
