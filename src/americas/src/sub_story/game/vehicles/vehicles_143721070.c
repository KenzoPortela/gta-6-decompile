#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143721070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143720ef0.h"

int32_t sub_143721070(struct s_143721070_0 *a1, struct s_143721070_1 *a2)
{
    struct s_143721070_0 *v1;
    struct s_143721070_32 *v2;
    uint32_t v3, v4, v6, v9, v10;
    struct s_143721070_33 *v5;
    uint64_t v7, v11;
    struct s_143721070_34 *v8;

    if (a1->f0x0_32 == 0) {
        v1 = a1;
    } else {
        v2 = (struct s_143721070_32 *)a2->f0x18_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 3)   == 0) {
            v1 = (struct s_143721070_0 *)__clobbered_rcx;
        } else {
            v3 = v2->f0xc8_32;
            v4 = *(uint32_u *)((void *)a1 + ((uint64_t)(v3 >> 5) << 2));
            if ((v4 >> (v3 & 0x1f)) & 1) {
                return 0;
            }
            v1 = (struct s_143721070_0 *)(uint64_t)v4;
        }
    }
    if (a1->f0x4_8 != 1) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v5 = (struct s_143721070_33 *)VCALL(a2, 71)(a2);
    v6 = a1->f0x8_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        return 0;
    }
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
    if (v8 == NULL) {
        return 0;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
    v10 = v8->f0x30_32;
    v11 = (((v6 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v10) ^ v10)) != 0 ? 0 : v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64;
    if (v5 == NULL || v11 == 0) {
        return 0;
    }
    if ((uint8_t)sub_141147dc0(*(uint32_u *)(v11 + 160), *(uint32_u *)(v11 + 164), v5->f0xa0_32, v5->f0xa4_32) != 0) {
        return 0;
    }
    v1 = (struct s_143721070_0 *)__clobbered_rcx;
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}
