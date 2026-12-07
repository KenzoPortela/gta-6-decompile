#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1422192b0.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"

int8_t sub_1422192b0(void *a1, void *a2, void *a3, int32_t a4, uint64_t a5)
{
    uint64_t v1, v3, v5;
    void *v2, *v4, *v8;
    int32_t v6, v7, v10;
    uint8_t v9, v11;
    uint32_t v12;
    uint8_t local_50[4];
    uint8_t local_4c[12];

    v1 = *(uint32_u *)a2;
    v2 = (void *)a5;
    *(uint32_u *)a2 = 0;
    v3 = (uint64_t)a1 + v1 - 1;
    *(uint32_u *)v2 = 0;
    if (((v3 > (uint64_t)a1) & (a4 > 0)) != 1) {
        v4 = a1;
    } else {
        v5 = (v1 & 0xffffffffffffff00) | 1;
        *(ptr_u *)&local_4c[4] = a2;
        v6 = a4 - 2;
        *(uint32_u *)local_50 = v5;
        v7 = 0;
        v4 = a1;
        do {
            v8 = a3 + v7;
            v9 = *(uint8_t *)v8;
            v5 = (v5 & 0xffffffffffffff00) | v9;
            if (((v7 < v6) & (v9 == 37)) != 1) {
                if (v9 == 43) {
                    *(uint8_t *)v4 = 32;
                    goto continue_b9;
                }
            } else {
                v5 = sub_1412da520(v8, "%%%02x", local_4c);
                if ((uint32_t)v5 != 1) {
                    *(uint32_u *)local_50 = 0;
                    goto continue_b9;
                }
                v5 = (v5 & 0xffffffffffffff00) | *(uint8_t *)local_4c;
                v7 = v7 + 2;
            }
            *(uint8_t *)v4 = v5;
        continue_b9:
            *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
            v10 = v7 + 1;
            v4 = v4 + 1;
            v7 = v10;
        } while (v7 < a4 && (uint64_t)v4 < v3);
        a2 = *(ptr_u *)&local_4c[4];
        if ((*(uint8_t *)local_50 & 1) == 0) {
            *(uint32_u *)a2 = 0;
            v11 = 0;
            *(uint8_t *)a1 = 0;
            return v11;
        }
    }
    v12 = (uint64_t)v4 - (uint64_t)a1;
    *(uint32_u *)a2 = v12;
    a1 = a1 + v12;
    v11 = 1;
    *(uint8_t *)a1 = 0;
    return v11;
}
