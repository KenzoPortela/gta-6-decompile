#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b8160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_1455b8160(struct s_1455b8160_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3, v5, v6;
    int32_t v2;
    uint128_t v4;
    uint32_t v7;
    void *v8;

    v1 = a1->f0x4_32;
    v2 = v1 + a3;
    if (v2 > 249) {
        return v2 < 250;
    }
    v3 = 0;
    do {
        v4 = *(uint128_t *)(a2 + (v3 << 4));
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 3) != 0) break;
        v5 = (uint64_t)(uint32_t)v1 << 5;
        if ((uint32_t)v1 != 0) {
            v6 = 0;
            do {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, *(uint128_u *)((void *)a1 + v6 + 16))) & 3) == 0) goto continue_b8;
                v6 = v6 + 32;
            } while (v5 != v6);
        }
        v7 = (uint32_t)v1 + 1;
        a1->f0x4_32 = v7;
        v8 = (void *)a1 + (v5 | 0x10);
        *(uint128_t *)v8 = v4;
        *(uint8_t *)(v8 + 16) = 0;
        v1 = v7;
    continue_b8:
        v3 = v3 + 1;
    } while (v3 != (uint32_t)a3);
    return v2 < 250;
}
