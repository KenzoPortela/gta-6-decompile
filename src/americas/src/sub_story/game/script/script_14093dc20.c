#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14093dc20.h"

uint64_t sub_14093dc20(void *a1, int32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v4, *v6, *v7, *v10, *v17;
    struct s_14093dc20_32 *v3;
    uint16_t v5, v12;
    uint64_t v8, v14, v15;
    int64_t v9, v16;
    uint32_t v11, v13;
    uint64_t local_48;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = *(ptr_u *)(a1 + ((int64_t)a2 << 3) + 3120);
    v4 = (void *)v3->f0x50_64;
    v5 = v3->f0x58_16;
    if (a3 != 0) {
        if (v5 == 0) {
            v6 = v4;
            v7 = v4;
        } else {
            local_48 = (uint64_t)v4;
            v8 = v5;
            v6 = v4;
            v9 = v5;
            do {
                v8 = v8 >> 1;
                v10 = v6 + v8 * 52;
                if ((uint8_t)sub_14093dd50(*(uint16_u *)(v10 + 2), (uint16_t)a3) != 0) {
                    v8 = ~v8 + v9;
                    v6 = v10 + 52;
                }
                v9 = v8;
            } while (v9 > 0);
            v7 = v6;
        }
        v11 = (uint32_t)(((uint64_t)v6 - (uint64_t)v4) >> 2) * 0xc4ec4ec5;
    } else {
        v11 = 0;
        v7 = v4;
    }
    *(uint32_u *)v2 = v11;
    v12 = v3->f0x8_16;
    if (v12 == a4) {
        v13 = v5;
        v14 = v12;
        *(uint32_u *)v1 = v13;
        return v14;
    }
    v14 = (uint64_t)v5 * 52 + (uint64_t)v4 - (uint64_t)v7;
    if ((int64_t)v14 < 1) {
        v13 = (uint32_t)(((uint64_t)v7 - (uint64_t)v4) >> 2) * 0xc4ec4ec5;
        *(uint32_u *)v1 = v13;
        return v14;
    }
    v15 = (v14 >> 2) * 0x4ec4ec4ec4ec4ec5;
    v16 = v15;
    do {
        v15 = v15 >> 1;
        v17 = v7 + v15 * 52;
        v14 = sub_14093dd50((uint16_t)a4, *(uint16_u *)(v17 + 2));
        if ((uint8_t)v14 == 0) {
            v15 = ~v15 + v16;
            v7 = v17 + 52;
        }
        v16 = v15;
    } while (v16 > 0);
    v13 = (uint32_t)(((uint64_t)v7 - (uint64_t)v4) >> 2) * 0xc4ec4ec5;
    *(uint32_u *)v1 = v13;
    return v14;
}

int8_t sub_14093dd50(uint16_t a1, uint16_t a2)
{
    return a1 < a2;
}
