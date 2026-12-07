#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e0a110.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/physics/physics_142589b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141e0a110(struct s_141e0a110_0 *a1)
{
    uint16_t v1, v11, v14;
    uint128_t v2, v8, v12, v17;
    int32_t v3;
    uint64_t v4, v7, v9, v10, v13, v16, v18, v19;
    void *v5, *v6, *v15;

    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_142589b30)(*(uint16_u *)&g_14a9e8c8a + (uint32_t)v1, *(uint16_u *)&g_14a9e8c88,   &v2);
        v3 = *(uint16_u *)&g_14a9e8c88;
        v4 = 0;
        v5 = *(ptr_u *)&g_14a9e8c80;
        do {
            v6 = (void *)a1->f0x0_64;
            v7 = (uint16_t)v3;
            if (__builtin_expect(!!((uint16_t)v3 != 0), 0)) {
                v8 = *(uint64_u *)(v6 + (v4 << 3));
                v9 = v7 << 3;
                v10 = 0;
                do {
                    if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)*(uint64_u *)(v5 + v10), v8)) & v_eq32x4(v2, v2) & u128(0x8000000000000000, 0x8000000000000000)) == 0) goto continue_b17;
                    v10 = v10 + 8;
                } while (v9 != v10);
            }
            *(uint16_u *)&g_14a9e8c88 = v3 + 1;
            *(uint64_u *)(v5 + (v7 << 3)) = *(uint64_u *)(v6 + (v4 << 3));
            v3 = *(uint16_u *)&g_14a9e8c88;
            v5 = *(ptr_u *)&g_14a9e8c80;
        continue_b17:
            v4 = v4 + 1;
        } while (v4 != v1);
    }
    v11 = a1->f0x18_16;
    if (v11 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_141e0a290)(*(uint16_u *)&g_14a9e8c9a + (uint32_t)v11, *(uint16_u *)&g_14a9e8c98,   &v12);
    v13 = 0;
    v14 = *(uint16_u *)&g_14a9e8c98;
    v15 = *(ptr_u *)&g_14a9e8c90;
    do {
        v16 = (v13 << 4) + a1->f0x10_64;
        if (__builtin_expect(!!(v14 != 0), 0)) {
            v17 = *(uint64_u *)v16;
            v18 = (uint32_t)v14 << 4;
            v19 = 0;
            do {
                if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)*(uint64_u *)(v15 + v19), v17)) & v_eq32x4(v12, v12) & u128(0x8000000000000000, 0x8000000000000000)) == 0) goto continue_b9;
                v19 = v19 + 16;
            } while (v18 != v19);
        }
        *(uint16_u *)&g_14a9e8c98 = v14 + 1;
        *(uint128_u *)(v15 + ((uint32_t)v14 << 4)) = *(uint128_u *)v16;
        v14 = *(uint16_u *)&g_14a9e8c98;
        v15 = *(ptr_u *)&g_14a9e8c90;
    continue_b9:
        v13 = v13 + 1;
    } while (v13 != v11);
    return;
}

void sub_141e0a290(uint32_t a1, uint32_t a2)
{
    void *v1, *v3, *v5;
    int64_t v2, v4, v6;

    v1 = *(ptr_u *)&g_14a9e8c90;
    v2 = (uint64_t)a1 << 4;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = (uint64_t)a2 << 4;
    memcpy(v3, v1, v4);
    if (a2 != a1) {
        v5 = v3 + v4;
        v6 = v2 - v4;
        do {
            if (v5 != NULL) {
                *(uint64_u *)v5 = 0;
            }
            v5 = v5 + 16;
            v6 = v6 - 16;
        } while (v6 != 0);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_14a9e8c9a = a1;
    *(ptr_u *)&g_14a9e8c90 = v3;
    return;
}
