#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1406e0950.h"

void sub_1406e0950(struct s_1406e0950_0 *a1)
{
    v256_t v1;
    uint64_t v2, v4, v6, v8, v13, v14;
    void *v3, *v7, *v9, *v10, *v12, *v15, *v16;
    uint32_t v5, v11;
    uint64_t local_80;
    uint8_t local_78[48];

    if (a1->f0x4dc_8 != 1 || a1->f0x498_8 != 1) {
        return;
    }
    a1->f0x4dc_16 = 256;
    v1 = *(v256_u *)((void *)a1 + 1180);
    *(v256_u *)&local_78[16] = *(v256_u *)((void *)a1 + 1196);
    *(v256_u *)local_78 = v1;
    v2 = 0;
    do {
        if (*(uint64_u *)(a1->f0x8_64 + (v2 << 3)) == 0) goto continue_b8;
        v3 = (void *)a1->f0x190_64;
        v4 = v2 << 4;
        v5 = *(uint32_u *)(v3 + v4 + 4);
        local_80 = (uint64_t)v3;
        if (v5 != 0) {
            v6 = (uint64_t)v5 << 4;
            v7 = *(ptr_u *)(local_80 + v4 + 8);
            v8 = 0;
            do {
                v9 = v7 + v8;
                a1->f0x4d8_32 = *(uint32_u *)(v9 + 8);
                *(uint8_t *)&local_78[9] = (*(uint8_t *)&local_78[9] & 0xe0) | ((uint8_t)((uint32_t)1 << (*(uint8_t *)(v9 + 12) & 0x1f)) & 0x1f);
                v10 = *(ptr_u *)v9;
                VCALL(v10, 6)(v10, local_78);
                v8 = v8 + 16;
            } while (v6 != v8);
        }
        *(uint32_u *)(local_80 + v4 + 4) = 0;
    continue_b8:
        v2 = v2 + 1;
    } while (v2 != 47);
    a1->f0x4dd_16 = 256;
    v11 = a1->f0x48c_32;
    if (v11 != 0) {
        v12 = (void *)a1->f0x490_64;
        v13 = (uint64_t)v11 << 4;
        v14 = 0;
        do {
            v15 = v12 + v14;
            *(uint8_t *)&local_78[9] = (*(uint8_t *)&local_78[9] & 0xe0) | ((uint8_t)((uint32_t)1 << (*(uint8_t *)(v15 + 12) & 0x1f)) & 0x1f);
            v16 = *(ptr_u *)v15;
            VCALL(v16, 6)(v16, local_78);
            v14 = v14 + 16;
        } while (v13 != v14);
    }
    a1->f0x48c_32 = 0;
    a1->f0x4de_8 = 0;
    a1->f0x4dc_8 = 1;
    return;
}
