#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d9fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ed790.h"
#include "americas/src/sub_story/game/audio/audio_1407ee900.h"
#include "americas/src/sub_story/game/audio/audio_1407efee0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"

int32_t sub_1456d9fd0(struct s_1456d9fd0_0 *a1, void *a2, struct s_1456da130_3 *a3)
{
    int32_t v1;
    struct s_1456da190_0 *v2;
    uint64_t v3, v5, v6, v7;
    uint32_t v4;
    void *v8;
    uint8_t local_44[12];

    v1 = *(uint32_u *)&g_1476b4fec;
    *(uint64_u *)local_44 = 0x1ffff;
    *(uint32_u *)&local_44[8] = 0;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = (struct s_1456da190_0 *)g_1476b4fbc;
    v3 = ((int64_t)v1 << 2) + ((int64_t)v1 << 3);
    for (;;) {
        if ((uint8_t)sub_1456da190(v2, local_44) != 0) break;
        v2 = (void *)v2 + 12;
        if (v3 == 12) break;
        v3 = v3 - 12;
    }
    if ((uint64_t)v2 != (int64_t)v1 * 12 + (uint64_t)g_1476b4fbc) {
        v4 = ((int64_t)((uint64_t)v2 + 0xfffffffeb894b044) >> 2) * -6148914691236517205;
        if (v4 != -1) {
            v5 = v4;
            v6 = v5 * 3392;
            v7 = v5 * 12;
            *(uint32_u *)(g_1476b4fc4 + v7) = a1->f0x8_32;
            v8 = (void *)g_1476b4ff0 + v6;
            *(uint64_u *)(g_1476b4fbc + v7) = a1->f0x0_64;
            *(uint8_t *)v8 = 0;
            *(uint32_u *)(g_1476b4ff4 + v6) = 0x7f7fffff;
            *(uint128_u *)(g_1476b4ff8 + v6) = 0;
            *(uint32_u *)(g_1476b5050 + v6) = 0x7fffffff;
            *(uint32_u *)(g_1476b5160 + v6) = 0;
            *(uint32_u *)(g_1476b5464 + v6) = 0;
            *(uint64_u *)(g_1476b5470 + v6) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(g_1476b5470 + v6 + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(g_1476b5480 + v6) = 0xff7fffffff7fffff;
            *(uint64_u *)(g_1476b5480 + v6 + 8) = 0xff7fffffff7fffff;
            *(uint32_u *)(g_1476b54a0 + v6) = 0;
            sub_1456da130(v8, a2, a1->f0x8_32, a3);
            return v4;
        }
    }
    return 0xffffffff;
}

void sub_1456da130(struct s_1456da130_0 *a1, void *a2, uint32_t a3, struct s_1456da130_3 *a4)
{
    sub_1407efee0((void *)a1 + 112, a4->f0x8_64, a4->f0x10_64, a4->f0x40_64);
    a1->f0x10_64 = 0;
    sub_144ec0a70(VCALL(a2, 21)(a2), a3, (void *)a1 + 32); return;
}

int8_t sub_1456da190(struct s_1456da190_0 *a1, struct s_1456da190_1 *a2)
{
    uint32_t v1, v3, v4, v6, v8, v9, v11;
    struct s_1456da190_33 *v2;
    uint64_t v5, v10;
    struct s_1456da190_32 *v7;
    uint8_t v12;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = *(ptr_u *)&g_14abbe8c8;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v5 = 0;
        } else if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v5 = 0;
        } else {
            v5 = v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    } else {
        v5 = 0;
    }
    v6 = a2->f0x0_32;
    if (v6 != 0x1ffff) {
        v7 = *(ptr_u *)&g_14abbe8c8;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
            v10 = v8 * v7->f0x8_32 + v7->f0x0_64;
            if (__builtin_expect(!!(v5 == v10 && a1->f0x4_32 == a2->f0x4_32), 0)) {
                v11 = a1->f0x8_32;
                v12 = v11 == a2->f0x8_32;
            } else {
                v12 = 0;
            }
            return v12;
        }
    }
    v10 = 0;
    if (v5 == v10 && a1->f0x4_32 == a2->f0x4_32) {
        v11 = a1->f0x8_32;
        v12 = v11 == a2->f0x8_32;
    } else {
        v12 = 0;
    }
    return v12;
}
