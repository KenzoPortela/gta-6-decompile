#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143720ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147dc0.h"

int32_t sub_143720ef0(struct s_143720ef0_0 *a1, struct s_143720ef0_1 *a2)
{
    struct s_143720ef0_32 *rsi;
    uint32_t v1, v2, v4, v7, v8;
    struct s_143720ef0_33 *v3;
    uint64_t v5, v9;
    struct s_143720ef0_34 *v6;

    if (a1->f0x0_32 != 0) {
        rsi = (struct s_143720ef0_32 *)a2->f0x18_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(rsi, 1))(rsi, 3)   != 0 && (v1 = rsi->f0xc8_32, (*(uint32_u *)((void *)a1 + ((uint64_t)(v1 >> 5) << 2)) >> (v1 & 0x1f)) & 1)) {
            return 0;
        }
    }
    v2 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x4_8 != 1) {
        return v2;
    }
    v3 = (struct s_143720ef0_33 *)VCALL(a2, 71)(a2);
    v4 = a1->f0x8_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        return v2;
    }
    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
    if (v6 == NULL) {
        return v2;
    }
    v7 = v6->f0x30_32;
    v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    v9 = (((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0;
    if (v3 == NULL || v9 == 0) {
        return v2;
    }
    if ((uint8_t)sub_141147dc0(*(uint32_u *)(v9 + 160), *(uint32_u *)(v9 + 164), v3->f0xa0_32, v3->f0xa4_32) != 0) {
        v2 = 0;
    }
    return v2;
}
