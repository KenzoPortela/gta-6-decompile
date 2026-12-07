#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142376a90.h"
#include "americas/src/sub_story/game/peds/peds_145470560.h"

void sub_142376a90(void *a1, int64_t a2, uint64_t a3, uint64_t a4)
{
    int64_t v1, v2, v3, v5, v6, v14;
    uint64_t v4, v8, v12, v16;
    void *v7, *v13, *v15;
    uint32_t v9, v10, v11, v17, v18, v19;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[48];

    v1 = a3 - 1;
    *(uint64_u *)&local_70[40] = a4;
    *(uint64_u *)&local_70[32] = a3;
    local_88 = a2;
    *(uint64_u *)&local_70[24] = v1;
    v2 = v1 >> 1;
    if (v2 > a2) {
        v3 = local_88;
        do {
            v4 = v3 << 1;
            v5 = v4 + 2;
            v6 = v4 + 1;
            v7 = a1 + (v3 << 4);
            v8 = *(uint64_u *)(v7 + 16);
            local_78 = *(uint64_u *)(v7 + 8);
            local_80 = v8;
            sub_145472600(local_70, &local_80);
            v9 = *(uint32_u *)&local_70[12];
            v10 = *(uint32_u *)((uint64_t)(v9 & 0xf) * 536 + ((uint64_t)(v9 >> 4) * 8592 + *(uint64_u *)local_70) + 548);
            sub_145472600(local_70, &local_78);
            v11 = *(uint32_u *)&local_70[12];
            a2 = v10 >= *(uint32_u *)((uint64_t)(v11 & 0xf) * 536 + ((uint64_t)(v11 >> 4) * 8592 + *(uint64_u *)local_70) + 548) ? v5 : v6;
            *(uint64_u *)(a1 + (v3 << 3)) = *(uint64_u *)(a1 + (a2 << 3));
            v3 = a2;
        } while (v3 < v2);
    }
    v12 = *(uint64_u *)&local_70[32];
    if (((uint8_t)v12 & 1) == 0 && a2 == v2) {
        a2 = *(uint64_u *)&local_70[24];
        *(uint64_u *)(a1 + (v2 << 3)) = *(uint64_u *)(a1 + (v12 << 3) - 8);
    }
    v13 = *(ptr_u *)&local_70[40];
    if (a2 <= (int64_t)local_88) {
        v14 = a2;
        *(uint64_u *)(a1 + (v14 << 3)) = *(uint64_u *)v13;
        return;
    }
    do {
        v14 = (a2 - 1) >> 1;
        v15 = a1 + (v14 << 3);
        v16 = *(uint64_u *)v15;
        local_78 = *(uint64_u *)v13;
        local_80 = v16;
        sub_145472600(local_70, &local_80);
        v17 = *(uint32_u *)&local_70[12];
        v18 = *(uint32_u *)((uint64_t)(v17 & 0xf) * 536 + ((uint64_t)(v17 >> 4) * 8592 + *(uint64_u *)local_70) + 548);
        sub_145472600(local_70, &local_78);
        v19 = *(uint32_u *)&local_70[12];
        if (v18 >= *(uint32_u *)((uint64_t)(v19 & 0xf) * 536 + ((uint64_t)(v19 >> 4) * 8592 + *(uint64_u *)local_70) + 548)) {
            v14 = a2;
            *(uint64_u *)(a1 + (v14 << 3)) = *(uint64_u *)v13;
            return;
        }
        *(uint64_u *)(a1 + (a2 << 3)) = *(uint64_u *)v15;
        a2 = v14;
    } while (a2 > (int64_t)local_88);
    *(uint64_u *)(a1 + (v14 << 3)) = *(uint64_u *)v13;
    return;
}
