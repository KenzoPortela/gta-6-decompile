#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"

void sub_140007980(struct s_140007980_0 *a1)
{
    int32_t v1, v5, v9, v12, v16, v20;
    uint64_t v2, v3, v6, v8, v10, v13, v14, v17, v19, v21;
    struct s_140007980_32 *v4;
    uint8_t v7, v18;
    bool v11, v22;
    struct s_140007980_33 *v15;

    v1 = (((uint32_t)a1->f0x24_8 & 3) << 16) | a1->f0x20_16;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_1498cc2d8;
        if (v2 != 0) {
            v3 = v2 + (uint64_t)v1 * 48 - 48;
            sub_140007980(v3);
            v4 = *(ptr_u *)&g_1498cc210;
            v5 = (v3 - v4->f0x0_64) / v4->f0x8_32;
            v6 = v4->f0x28_64 + (v5 >> 3);
            v7 = atomic_and8(v6, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v5 & 7)));
            v8 = v4->f0x20_64;
            v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
            for (;;) {
                *(uint32_u *)(v4->f0x0_64 + v4->f0x8_32 * v5) = v8;
                v10 = atomic_cas64((uint64_t)&v4->f0x20_64, v8, ((v8 & 0xffffffff00000000) + 0x100000000) | v5);
                v11 = v8 == v10;
                if (v8 != v10) {
                    v8 = v11 ? v8 : v10;
                } else {
                    break;
                }
            }
            if (v4->f0x18_64 != 0) {
                sub_140189080(v4, v3);
            }
        }
    }
    v12 = ((a1->f0x24_32 & 0xc) << 14) | a1->f0x22_16;
    if (v12 == 0) {
        return;
    }
    v13 = *(uint64_u *)&g_1498cc2d8;
    if (v13 == 0) {
        return;
    }
    v14 = v13 + (uint64_t)v12 * 48 - 48;
    sub_140007980(v14);
    v15 = *(ptr_u *)&g_1498cc210;
    v16 = (v14 - v15->f0x0_64) / v15->f0x8_32;
    v17 = v15->f0x28_64 + (v16 >> 3);
    v18 = atomic_and8(v17, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v16 & 7)));
    v19 = v15->f0x20_64;
    v20 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
    for (;;) {
        *(uint32_u *)(v15->f0x0_64 + v15->f0x8_32 * v16) = v19;
        v21 = atomic_cas64((uint64_t)&v15->f0x20_64, v19, ((v19 & 0xffffffff00000000) + 0x100000000) | v16);
        v22 = v19 == v21;
        if (v19 != v21) {
            v19 = v22 ? v19 : v21;
        } else {
            break;
        }
    }
    if (v15->f0x18_64 != 0) {
        sub_140189080(v15, v14); return;
    }
    return;
}
