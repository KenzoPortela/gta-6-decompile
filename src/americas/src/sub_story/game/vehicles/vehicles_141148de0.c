#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148de0.h"
#include "americas/src/sub_story/game/network/network_1404e0da0.h"
#include "americas/src/sub_story/game/network/network_1404e0f50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148f70.h"
#include "americas/src/sub_story/game/network/network_141952820.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

uint64_t sub_141148de0(struct s_141148de0_0 *a1, void *a2, uint32_t a3)
{
    int64_t v1;
    uint64_t v2, v3, v4;
    uint32_t local_1040;
    uint32_t local_103c;
    uint8_t local_1038[4104];

    __chkstk();
    v1 = a3;
    v2 = sub_141148f00(a2, a3);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        return sub_141952820(a1, a2, v1);
    }
    if (__builtin_expect(!!((a1->f0x1f89_8 & 0x10) == 0), 0)) {
        return sub_141952820(a1, a2, v1);
    }
    if (__builtin_expect(!!(a1->f0x0_64 == 0), 0)) {
        sub_1457d1ec0(&g_146cb4798, 1, 3851, 0x5a53b5ee);
        v3 = 0;
    } else {
        if (a3 != 0) {
            v4 = v1 + (uint64_t)a2;
            for (;;) {
                local_1040 = 4096;
                sub_141148f70(local_1038, &local_1040, a2, (uint32_t)v4 - (uint32_t)(uint64_t)a2, &local_103c, 0, (a1->f0x1f89_8 & 8) >> 3);
                v3 = sub_141952820(a1, local_1038, local_1040);
                a2 = a2 + local_103c;
                if (__builtin_expect(!!((((uint64_t)a2 < v4) & (uint8_t)v3) == 0), 1)) {
                    return v3;
                }
            }
        }
        v3 = (v2 & 0xffffffffffffff00) | 1;
    }
    return v3;
}

int8_t sub_141148f00(void *a1, int32_t a2)
{
    uint8_t v1;
    uint64_t v2, v3;
    uint8_t v4;

    if (a2 < 1) {
        v1 = 0;
    } else {
        v2 = (uint32_t)a2;
        v3 = 1;
        v1 = 1;
        for (;;) {
            v4 = *(uint8_t *)(a1 + v3 - 1);
            if ((uint32_t)((int32_t)v4 - 48) < 10 || ((uint32_t)v4 & 0xffffffdf) - 65 <= 25) goto continue_141148f3d;
            if (v4 != 95 && (uint32_t)((uint64_t)(uint8_t)v4 - 45) >= 2 && v4 != 126) {
                return v1 & 1;
            }
        continue_141148f3d:
            v1 = v3 < v2;
            if (v3 != v2) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    return v1 & 1;
}
