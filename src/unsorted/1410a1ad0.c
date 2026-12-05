#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410a1ad0.h"
#include "unsorted/144dd1900.h"
#include "unsorted/145206a00.h"

int8_t sub_1410a1ad0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1;
    uint8_t v2;
    uint64_t local_20;
    uint64_t local_18;

    sub_1410a1b20(a1, a2, &local_18, a3);
    v1 = local_18;
    if (v1 == 0 || v1 == 0x3afff4417f) {
        v2 = 0;
    } else {
        sub_145206a00(&local_20, 0);
        v2 = v1 <= local_20;
    }
    return v2;
}

void sub_1410a1b20(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2;
    uint128_t v3, v7, v9;
    uint32_t v4, v5, v8, v10, v11, v12, v13;
    void *v6;
    uint128_t local_38;

    if (a1 == 0) {
        v1 = 0x3afff4417f;
        *(uint64_u *)a3 = v1;
        return;
    }
    local_38 = *(uint128_u *)a4;
    v2 = sub_144dd1900(&local_38, 16, 0);
    v3 = (uint8_t)v2 & 0x7f;
    v4 = (uint32_t)v2 >> 7;
    for (;;) {
        v5 = v4 & (a1 - 1);
        v6 = a2 + (uint64_t)v5 * 400;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = *(uint128_u *)a4;
            v10 = (uint16_t)v8;
            do {
                v11 = ctz32(v10);
                if (v9 != *(uint128_u *)(v6 + 16 + (uint64_t)v11 * 24)) goto continue_1410a1bc5;
                v12 = (v5 << 4) | v11;
                if (v12 == -1) {
                    v1 = 0x3afff4417f;
                    *(uint64_u *)a3 = v1;
                    return;
                }
                v1 = *(uint64_u *)(a2 + (uint64_t)(v12 >> 4) * 400 + (uint64_t)(v11 & 0xf) * 24 + 32);
                *(uint64_u *)a3 = v1;
                return;
            continue_1410a1bc5:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            v1 = 0x3afff4417f;
            break;
        }
        v4 = v5 + 1;
    }
    *(uint64_u *)a3 = v1;
    return;
}
