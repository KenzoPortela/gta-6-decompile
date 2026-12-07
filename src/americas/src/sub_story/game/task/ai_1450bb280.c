#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450bb280.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1401f6130.h"
#include "americas/src/sub_story/game/system/system_1401f6330.h"
#include "americas/src/sub_story/game/system/system_1443c2af0.h"
#include "americas/src/sub_story/game/system/system_1443c2fd0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144deb5a0.h"

void sub_1450bb280(struct s_1450bb280_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v7;
    uint8_t v3;
    uint64_t v5, v6, v8, v10;
    void *v9;
    struct s_1450bb3f0_0 *v11;
    uint8_t local_50[16];

    v1 = a1->f0x503c_32;
    v2 = a1->f0x5038_32;
    v3 = a1->f0x8_8;
    v4 = ((uint32_t)(v1 < v2) << 8) + (v1 - v2);
    if (v4 != 0) {
        if (a1->f0x5048_8 != 1) {
            v5 = a1->f0x0_64;
            *(uint128_u *)local_50 = 0;
            sub_1401f6330(v5, v3, (void *)a1 + 56, 256, v2, v4, (void *)a1 + 0x5040, *(uint64_u *)local_50, *(uint64_u *)&local_50[8], 0);
            a1->f0x5038_32 = v1;
            v6 = a1->f0x20_64;
        } else {
            a1->f0x5048_8 = 0;
            v6 = a1->f0x30_64;
            sub_1401f6330(a1->f0x0_64, v3, (void *)a1 + 56, 256, v2, v4, (void *)a1 + 0x5040, a1->f0x10_64, (void *)a1 + 40, v6);
            a1->f0x20_64 = v6;
            a1->f0x30_64 = (v6 + 1) & 0xffffffffffffff;
            a1->f0x5038_32 = v1;
        }
    } else {
        v6 = a1->f0x20_64;
    }
    *(uint64_u *)a2 = (v6 & 0xffffffffffffff) | ((uint64_t)v3 << 56);
    v7 = a1->f0x504c_32;
    if (v7 == 0) {
        return;
    }
    v8 = 0;
    do {
        v9 = (void *)a1 + (v8 << 3);
        v10 = *(uint64_u *)(v9 + 0x5050);
        v11 = *(ptr_u *)(v9 + 0x5850);
        if (v10 != (uint64_t)sub_1450bb3f0) {
            ((fn_t)v10)(v11);
        } else {
            sub_1450bb3f0(v11);
        }
        v8 = v8 + 1;
    } while (v7 != v8);
    a1->f0x504c_32 = 0;
    return;
}

uint64_t sub_1450bb3f0(struct s_1450bb3f0_0 *a1)
{
    uint64_t v1, v4;
    uint32_t v2, v3;
    void *v5;
    uint32_t local_1c;

    sub_140004b40(&g_149c3d7b0);
    v1 = *(uint32_u *)&g_149c3d7e0;
    v2 = (a1->f0x28_32 >> 8) & 0xff;
    local_1c = v2;
    if (v2 == 0) {
        v3 = v2;
        *(uint32_u *)&g_149c3d7d4 = *(uint32_u *)&g_149c3d7d4 + v3;
        return sub_144d9dab0(&g_149c3d7b0);
    }
    v4 = v1 * 48 + (uint64_t)g_149c3be60;
    if ((uint64_t)a1 + 48 >= v4) {
        v3 = v2;
        *(uint32_u *)&g_149c3d7d4 = *(uint32_u *)&g_149c3d7d4 + v3;
        return sub_144d9dab0(&g_149c3d7b0);
    }
    v5 = (void *)a1 + 96;
    v3 = v2;
    for (;;) {
        if (*(uint8_t *)(v5 - 16) == 0) {
            sub_144deb640(v5 - 48, &local_1c);
            v3 = local_1c;
        }
        if (v3 == 0) {
            *(uint32_u *)&g_149c3d7d4 = *(uint32_u *)&g_149c3d7d4 + v3;
            return sub_144d9dab0(&g_149c3d7b0);
        }
        if ((uint64_t)v5 < v4) {
            v5 = v5 + 48;
        } else {
            break;
        }
    }
    *(uint32_u *)&g_149c3d7d4 = *(uint32_u *)&g_149c3d7d4 + v3;
    return sub_144d9dab0(&g_149c3d7b0);
}
