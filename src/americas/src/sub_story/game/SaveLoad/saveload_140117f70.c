#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f70.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"

int32_t sub_140117f70(void *a1, uint64_t a2, uint8_t a3)
{
    void *v1, *v4, *v9, *v12;
    uint32_t v2, v3, v5, v7, v8, v11, v13, v14, v15, v16;
    uint128_t v6, v10;
    uint8_t local_24[12];

    sub_1400e8f70(local_24, 0);
    v1 = a1 + ((uint32_t)(a3 ^ 1) << 4);
    v2 = *(uint32_u *)v1;
    if (v2 == 0) {
        v3 = 0;
        sub_1400e8c30(local_24);
        return v3;
    }
    v4 = *(ptr_u *)(v1 + 8);
    v5 = v2 - 1;
    v6 = (uint8_t)a2 & 0x7f;
    v7 = (uint32_t)a2 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = v4 + (uint64_t)v8 * 528;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)(v12 + (v14 << 5)) != a2) goto continue_140117ff6;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    v3 = 0;
                    sub_1400e8c30(local_24);
                    return v3;
                }
                if (*(uint8_t *)(v4 + (uint64_t)(v15 >> 4) * 528 + ((v14 & 0xf) << 5) + 47) != 0) {
                    v3 = (a2 & 0xffffffffffffff00) | 1;
                    sub_1400e8c30(local_24);
                    return v3;
                }
                v3 = 0;
                sub_1400e8c30(local_24);
                return v3;
            continue_140117ff6:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    v3 = 0;
    sub_1400e8c30(local_24);
    return v3;
}
