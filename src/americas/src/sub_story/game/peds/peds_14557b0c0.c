#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14557b0c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"

void *sub_14557b0c0(uint64_t a1, struct s_14557b0c0_1 *a2, struct s_14557b0c0_2 *a3, uint64_t a4)
{
    void *v1, *v3, *v7, *v10, *v12;
    uint16_t v2, v8;
    uint64_t v4, v6, v9, v13, v14, v15;
    uint32_t v5, v11, v16, v17, v18, v19;
    int32_t v20;

    v1 = (void *)sub_144e333d0((uint32_t)(a4 << 2), 4, 1, 1);
    v2 = a3->f0x8_16;
    if (v2 == 0) {
        return v1;
    }
    v3 = (void *)a3->f0x0_64;
    v4 = 0;
    for (;;) {
        v5 = *(uint32_u *)(v3 + (v4 << 2));
        if (v5 != 0) break;
        v4 = v4 + 1;
        if (v2 == v4) {
            return v1;
        }
    }
    v6 = ((uint32_t)(uint16_t)v4 << 5) | ctz32(v5);
    v7 = v1;
    v8 = v2;
    do {
        v9 = a2->f0x8_64 + (uint64_t)(uint32_t)v6 * 112;
        v10 = (void *)(v9 + 52);
        v11 = *(uint32_u *)v10;
        if (v11 != 0) {
            memcpy(v7, *(uint64_u *)(v9 + 56), (uint64_t)v11 << 2);
            v12 = v7 + ((uint64_t)*(uint32_u *)v10 << 2);
            v13 = (int32_t)v6;
            v14 = a1 + (v13 * 9 + v13 * 18 + v13);
            *(uint32_u *)(v14 + 16) = *(uint32_u *)(v9 + 44);
            *(uint32_u *)(v14 + 20) = (uint32_t)(((uint64_t)v7 - (uint64_t)v1) >> 2);
            v3 = (void *)a3->f0x0_64;
            v8 = a3->f0x8_16;
            v7 = v12;
        }
        v15 = (uint32_t)((int32_t)((int32_t)v6 > -1 ? (uint32_t)v6 : (uint32_t)(v6 + 31)) >> 5);
        v16 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v6 & 0x1f) + 1)) & *(uint32_u *)(v3 + (v15 << 2));
        if (v16 != 0) {
            v17 = v16;
            goto continue_b9;
        }
        v18 = (uint32_t)v8 - 1;
        for (;;) {
            if (v18 == (uint32_t)v15) {
                return v1;
            }
            v15 = (uint32_t)v15 + 1;
            v19 = *(uint32_u *)(v3 + (v15 << 2));
            if (v19 != 0) {
                v17 = v19;
                break;
            }
        }
    continue_b9:
        v20 = ((uint32_t)v15 << 5) | ctz32(v17);
        v6 = (uint32_t)v20;
    } while (v20 < a3->f0xa_16 && v20 != -1);
    return v1;
}
