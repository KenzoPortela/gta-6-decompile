#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14121d8e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400aea70.h"
#include "unsorted/1409f3640.h"
#include "unsorted/14121d370.h"
#include "unsorted/14121da50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f514d0.h"

void sub_14121d8e0(uint32_t a1, struct s_14121d8e0_1 *a2)
{
    void *v1, *v6, *v11, *v15;
    uint64_t v2, v4, v12, v13;
    struct s_14121d8e0_32 *v3;
    int32_t v5, v14;
    uint32_t v7;
    int64_t v8, v9, v10;
    uint128_t v16;
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_150[16];
    uint8_t local_140[256];

    v1 = (void *)sub_144f516d0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = 0;
    do {
        if ((uint8_t)sub_14121da50(v1, (uint32_t)v2) == 0) goto continue_b3;
        v3 = *(ptr_u *)&g_14ab7ee48;
        *(ptr_u *)&local_150[8] = local_140;
        *(uint64_u *)local_150 = 32;
        v4 = (uint64_t)v1 + 96 + v2 * 112;
        sub_1409f3ac0(v3->f0x0_32, v3->f0x8_64, *(uint32_u *)(v4 + 36), *(uint32_u *)(v4 + 40), local_150);
        v5 = a2->f0x4000_32;
        v6 = *(ptr_u *)&local_150[8];
        if (v5 >= 1) {
            v7 = *(uint32_u *)&local_150[4];
            if (v7 != 0) {
                v8 = (uint32_t)(v5 - 1);
                v9 = (uint32_t)v5;
                v10 = (uint32_t)v5;
                v11 = (void *)a2 + ((uint64_t)(uint32_t)v5 << 4);
                for (;;) {
                    v9 = v9 - 1;
                    v12 = *(uint64_u *)((void *)a2 + (v8 << 4));
                    v13 = 0;
                    do {
                        if (*(uint64_u *)(v6 + (v13 << 3)) != v12) goto continue_b12;
                        v14 = (uint32_t)v10 - 1;
                        local_160 = v9;
                        local_158 = v14;
                        if (v8 >= (int64_t)local_158) {
                            v10 = (uint32_t)v14;
                        } else {
                            v15 = v11;
                            do {
                                v16 = *(uint128_u *)v15;
                                local_160 = local_160 + 1;
                                *(uint128_u *)(v15 - 16) = v16;
                                v10 = (int64_t)(int32_t)a2->f0x4000_32 - 1;
                                v15 = v15 + 16;
                            } while ((int64_t)local_160 < v10);
                        }
                        a2->f0x4000_32 = v10;
                    continue_b12:
                        v13 = v13 + 1;
                    } while (v13 != v7);
                    if (v8 > 0) {
                        v8 = v8 - 1;
                        v11 = v11 - 16;
                    } else {
                        break;
                    }
                }
            }
        }
        *(uint32_u *)&local_150[4] = 0;
        if ((void *)local_140 != v6 && v6 != NULL) {
            sub_144d9c130(v6);
        }
    continue_b3:
        v2 = v2 + 1;
    } while (v2 != 8);
    return;
}
