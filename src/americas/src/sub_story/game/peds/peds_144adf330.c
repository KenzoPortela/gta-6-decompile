#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144adf330.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"

void sub_144adf330(void *a1, int64_t a2, uint64_t a3, void *a4, uint8_t a5)
{
    uint64_t v1, v5, v9, v10, v13, v17, v18;
    int64_t v2, v3, v4, v6, v15;
    void *v7, *v16;
    uint32_t v8, v14;
    float v11, v12, v19, v20;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a5;
    v2 = a3 - 1;
    local_70 = (uint64_t)a4;
    local_60 = a3;
    local_68 = v2;
    v3 = v2 >> 1;
    local_78 = v1;
    if (v3 <= a2) {
        v4 = a2;
    } else {
        v5 = v1 * 480;
        v6 = a2;
        do {
            v7 = a1 + (v6 << 3);
            v8 = *(uint32_u *)(v7 + 4);
            v9 = sub_144e40400(*(uint32_u *)(v7 + 8));
            v10 = sub_144e40400(v8);
            if (v9 == 0) {
                v11 = 3.4028235e38f;
            } else {
                v11 = *(float_u *)(v9 + v5 + 3616);
            }
            if (v10 == 0) {
                v12 = 3.4028235e38f;
            } else {
                v12 = *(float_u *)(v10 + v5 + 3616);
            }
            if (v12 > v11) {
                v4 = (v6 << 1) + 1;
            } else {
                v4 = (v6 << 1) + 2;
            }
            *(uint32_u *)(a1 + (v6 << 2)) = *(uint32_u *)(a1 + (v4 << 2));
            v6 = v4;
        } while (v6 < v3);
    }
    if (((uint8_t)a3 & 1) == 0 && v4 == v3) {
        *(uint32_u *)(a1 + (v3 << 2)) = *(uint32_u *)(a1 + (a3 << 2) - 4);
        v4 = v2;
    }
    if (v4 > a2) {
        v13 = v1 * 480;
        do {
            v14 = *(uint32_u *)a4;
            v15 = (v4 - 1) >> 1;
            v16 = a1 + (v15 << 2);
            v17 = sub_144e40400(*(uint32_u *)v16);
            v18 = sub_144e40400(v14);
            if (v17 == 0) {
                v19 = 3.4028235e38f;
            } else {
                v19 = *(float_u *)(v17 + v13 + 3616);
            }
            if (v18 == 0) {
                v20 = 3.4028235e38f;
            } else {
                v20 = *(float_u *)(v18 + v13 + 3616);
            }
            if (!(v20 > v19)) {
                v15 = v4;
                *(uint32_u *)(a1 + (v15 << 2)) = *(uint32_u *)a4;
                return;
            }
            *(uint32_u *)(a1 + (v4 << 2)) = *(uint32_u *)v16;
            v4 = v15;
        } while (v4 > a2);
        *(uint32_u *)(a1 + (v15 << 2)) = *(uint32_u *)a4;
        return;
    }
    v15 = v4;
    *(uint32_u *)(a1 + (v15 << 2)) = *(uint32_u *)a4;
    return;
}
