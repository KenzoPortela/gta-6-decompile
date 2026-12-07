#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1437cd390.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1437cd390(void *a1, void *a2, float a3, struct s_1437cd390_3 *a4)
{
    float v1;
    int16_t v2;
    void *v3, *v6;
    uint128_t v4;
    uint64_t v5;
    uint32_t v7;

    a4->f0x8_16 = 0;
    if (!(a3 > 0.0f)) {
        return;
    }
    v1 = 0.0f;
    do {
        v2 = a4->f0x8_16;
        v3 = (void *)a4->f0x0_64;
        v4 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), *(uint128_t *)a2, *(uint128_u *)a1);
        if (v2 != a4->f0xa_16) {
            v5 = v2;
            v6 = v3;
        } else {
            v7 = (uint64_t)v2 + 16;
            v6 = (void *)sub_144d9c140(16, v7 << 4);
            if (__builtin_expect(!!(v2 != 0), 0)) {
                memcpy(v6, v3, (uint32_t)v2 << 4);
            }
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                sub_144d9c130(v3);
            }
            a4->f0xa_16 = v7;
            a4->f0x0_64 = (uint64_t)v6;
            v5 = a4->f0x8_16;
        }
        v1 = 0.5f + v1;
        a4->f0x8_16 = v5 + 1;
        *(uint128_t *)(v6 + ((uint32_t)(uint16_t)v5 << 4)) = v4;
    } while (a3 > v1);
    return;
}
