#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193e4d0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"

int8_t sub_14193e4d0(struct s_14193e4d0_0 *a1, struct s_14193e4d0_1 *a2)
{
    uint32_t v1, v12;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v13, v14, v15, v16, v17, v18, v19, v20;
    void *v9, *v10, *v11;

    if (a1->f0x44_32 != 0) {
        v1 = 0;
        for (;;) {
            v2 = a2->f0x0_64;
            v3 = (uint64_t)v1 << 3;
            v4 = *(uint64_u *)(a1->f0x48_64 + v3);
            v5 = a2->f0x8_64;
            if (v2 == 0) {
                v6 = ((fn_t)v5)(v4);
            } else {
                v6 = ((fn_t)v5)(v2, v4);
            }
            if ((uint8_t)v6 != 0) {
                v7 = VCALL(a1, 16)(a1);
                if (v7 == *(uint64_u *)(a1->f0x48_64 + v3)) {
                    a1->f0xd0_32 = 0xffffffff;
                    a1->f0xe8_64 = 0;
                }
                v8 = VCALL(a1, 18)(a1);
                v9 = (void *)a1->f0x48_64;
                v10 = v9 + v3;
                if (v8 == *(uint64_u *)v10) {
                    a1->f0xd8_32 = 0xffffffff;
                }
                v11 = v10 + 8;
                memmove(v10, v11, v9 + ((uint64_t)a1->f0x44_32 << 3) - (uint64_t)v11);
                a1->f0x44_32 = a1->f0x44_32 - 1;
                v1 = v1 - 1;
            }
            v12 = v1 + 1;
            if (v12 >= a1->f0x44_32) break;
            v1 = v12;
        }
    }
    if (VCALL(a1, 16)(a1)   != 0) {
        v13 = VCALL(a1, 16)(a1);
        v14 = a2->f0x0_64;
        v15 = a2->f0x8_64;
        if (v14 == 0) {
            v16 = ((fn_t)v15)(v13);
        } else {
            v16 = ((fn_t)v15)(v14, v13);
        }
        if ((uint8_t)v16 != 0) {
            a1->f0xd0_32 = 0xffffffff;
            a1->f0xe8_64 = 0;
        }
    }
    if (VCALL(a1, 18)(a1)   == 0) {
        return 1;
    }
    v17 = VCALL(a1, 18)(a1);
    v18 = a2->f0x0_64;
    v19 = a2->f0x8_64;
    if (v18 == 0) {
        v20 = ((fn_t)v19)(v17);
    } else {
        v20 = ((fn_t)v19)(v18, v17);
    }
    if ((uint8_t)v20 != 0) {
        a1->f0xd8_32 = 0xffffffff;
    }
    return 1;
}
