#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96570.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/system/system_140325270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f966a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_144f96570(struct s_144f96570_0 *a1, struct s_144f96570_1 *a2)
{
    void *v1, *v3, *v4, *v8, *v12, *v17;
    uint64_t v2, v6, v7, v9, v10, v11, v15;
    uint8_t v5, v13, v14, v18;
    int64_t v16;

    v1 = (void *)a1->f0x0_64;
    a2->f0x0_64 = (uint64_t)v1;
    v2 = a1->f0x3a_16;
    v3 = *(ptr_u *)v1;
    v4 = (void *)sub_144f97130(v2);
    memcpy(v4, a1->f0x8_64, v2);
    a2->f0x8_64 = (uint64_t)v4;
    v5 = *(uint8_t *)v3;
    if (v5 != 0) {
        v6 = 0;
        do {
            v7 = a1->f0x8_64;
            v8 = (void *)a2->f0x8_64;
            v9 = v6 << 3;
            *(ptr_u *)(v8 + v9) = v8 + (*(uint64_u *)(v7 + v9) - v7);
            v6 = v6 + 1;
        } while (v5 != v6);
    }
    v10 = a1->f0x10_64;
    if (v10 == 0) {
        a2->f0x10_64 = 0;
    } else {
        v11 = v10 - a1->f0x8_64 + a2->f0x8_64;
        a2->f0x10_64 = v11;
        v12 = v3 + 1;
        v13 = *(uint8_t *)v12;
        v14 = v13;
        if (v13 != 0) {
            v15 = 0;
            do {
                v16 = *(uint64_u *)(a2->f0x10_64 + (v15 << 3));
                if (v16 > -1) goto continue_b9;
                v17 = (void *)((uint64_t)v16 & 0x7fffffffffffffff);
                if (v17 != NULL) {
                    sub_1400e9be0(v17, 32);
                    v14 = *(uint8_t *)v12;
                }
            continue_b9:
                v15 = v15 + 1;
            } while (v15 < v14);
            v2 = a1->f0x3a_16;
        }
    }
    a2->f0x18_64 = 0;
    a2->f0x3a_16 = v2;
    a2->f0x38_8 = a1->f0x38_8;
    v18 = a1->f0x39_8 & 0x7f;
    a2->f0x39_8 = (a2->f0x39_8 & 0x80) | v18;
    a2->f0x39_8 = (a1->f0x39_8 & 0x80) | v18;
    a2->f0x3c_32 = a1->f0x3c_32;
    *(uint128_u *)((void *)a2 + 40) = 0;
    sub_144f966a0(a2); return;
}
