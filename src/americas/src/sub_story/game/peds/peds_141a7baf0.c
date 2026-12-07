#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a7baf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/streaming/streaming_1418d6930.h"
#include "americas/src/sub_story/game/peds/peds_141a7bd10.h"
#include "americas/src/sub_story/game/peds/WpnThrow.h"
#include "americas/src/sub_story/game/streaming/streaming_1433253f0.h"
#include "americas/src/sub_story/game/peds/peds_1433284e0.h"
#include "americas/src/sub_story/game/scene/scene_145458010.h"

uint64_t sub_141a7baf0(uint64_t a1, struct s_141a7baf0_1 *a2)
{
    uint32_t v1, v4, v7, v10, v11;
    uint64_t v2, v15;
    int64_t v3;
    struct s_143325b20_2 *v5, *v13;
    bool v6;
    struct s_141a7baf0_33 *v8;
    uint8_t v9;
    void *v12, *v14;
    uint32_t local_3c;

    v1 = a2->f0x20_32;
    v2 = a2->f0x10_64;
    v3 = sub_141a7bcc0(v1, v2 >> 63);
    if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
        return v3;
    }
    v4 = a2->f0x18_32;
    if (v4 != a2->f0x1c_32) {
        return v4;
    }
    v5 = *(ptr_u *)(a2->f0x8_64 + 56);
    v6 = v5 == NULL;
    v7 = *(uint32_u *)(v6 ? (uint64_t)&g_14671a1d0 : (uint64_t)v5 + 8);
    if (__builtin_expect(!!(v7 == 0xd29e0e2b), 0)) {
        sub_143328500(v2);
    } else if (v7 == 0x44ad684a && (int64_t)v2 >= 1) {
        sub_1433284e0(v2);
    } else if (!v6 && (v1 == 0x58d61c1 || v1 == 0xc2bb4afa)) {
        v8 = (struct s_141a7baf0_33 *)sub_140203e00();
        v9 = *(uint8_t *)(a2->f0x8_64 + 68) & 1;
        if (v9 != 0) {
            sub_1418d6d50(v8->f0x1a0_64, v8->f0x1a8_16, &local_3c, v5, 0);
            v10 = local_3c;
            if (v10 != 0) {
                sub_143328520(v10, 1);
            }
        }
        sub_1418d6d50(v8->f0x1b0_64, v8->f0x1b8_16, &local_3c, v5, 0);
        if (local_3c != 0) {
            sub_143328550(v9);
            sub_142638ec0(v9);
        }
    }
    v11 = a2->f0x20_32;
    if (v11 == 0xc53cd33b || v11 == 0x694cf143 || v11 == 0x44d32db8) {
        sub_143328570(*(uint64_u *)(a2->f0x8_64 + 56), a2->f0x10_64);
    }
    v3 = a2->f0x10_64;
    if (v3 > 0) {
        v12 = *(ptr_u *)&g_1492e0470;
        if (v12 != NULL) {
            v13 = *(ptr_u *)(a2->f0x8_64 + 56);
            v14 = v12 + 320;
            v15 = (uint64_t)(uint32_t)v3 | 0x100000000;
            sub_141a7bd10(&local_3c, *(uint32_u *)(v13 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v13 + 8));
            v3 = sub_145458010(v14, &local_3c, 2, v15);
        }
    }
    return v3;
}

int32_t sub_141a7bcc0(int32_t a1, uint64_t a2)
{
    if (__builtin_expect(!!(a1 > 393356871), 0)) {
        if (a1 == 393356872 || a1 == 1499046785 || a1 == 2015263281) {
            return 0;
        }
    } else {
        if (a1 == -1651436979 || a1 == -1016286025) {
            return 0;
        }
        if (a1 == 391984250) {
            return (a2 & 0xffffffffffffff00) | ((uint8_t)a2 ^ 1);
        }
    }
    return 1;
}
