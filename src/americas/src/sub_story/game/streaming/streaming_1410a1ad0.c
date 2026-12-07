#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a1ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a00.h"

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
    uint32_t v3, v5, v6, v9, v12, v13, v14, v15;
    uint128_t v4, v8, v10;
    void *v7, *v11;
    uint128_t local_38;

    if (a1 == 0) {
        v1 = 0x3afff4417f;
        *(uint64_u *)a3 = v1;
        return;
    }
    local_38 = *(uint128_u *)a4;
    v2 = sub_144dd1900(&local_38, 16, 0);
    v3 = a1 - 1;
    v4 = (uint8_t)v2 & 0x7f;
    v5 = (uint32_t)v2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = a2 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = *(uint128_u *)a4;
            v11 = v7 + 16;
            v12 = (uint16_t)v9;
            do {
                v13 = ctz32(v12);
                if (v10 != *(uint128_u *)(v11 + (uint64_t)v13 * 24)) goto continue_1410a1bc5;
                v14 = (v6 << 4) | v13;
                if (v14 == -1) {
                    v1 = 0x3afff4417f;
                    *(uint64_u *)a3 = v1;
                    return;
                }
                v1 = *(uint64_u *)(a2 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24 + 32);
                *(uint64_u *)a3 = v1;
                return;
            continue_1410a1bc5:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v1 = 0x3afff4417f;
            break;
        }
        v5 = v6 + 1;
    }
    *(uint64_u *)a3 = v1;
    return;
}
