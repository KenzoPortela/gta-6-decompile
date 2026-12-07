#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/network/network_14006a9c0.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"

void sub_1401808c0(void *a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v10, v11;
    uint64_t v2, v6, v8;
    struct s_1401808c0_32 *v3;
    uint16_t v4;
    struct s_1401808c0_33 *v5, *v7;
    void *v9;

    if ((uint32_t)sub_14006a9c0(a4) == 2) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = a3;
    for (;;) {
        v3 = (struct s_1401808c0_32 *)sub_143e479a0(a2, v2);
        if (v3 == NULL) {
            v1 = 0;
            break;
        }
        v4 = v3->f0x18_16;
        if (__builtin_expect(!!(v4 != 0), 1)) {
            v5 = (struct s_1401808c0_33 *)v3->f0x10_64;
            v6 = v4;
            v7 = v5;
            do {
                v8 = v6 >> 1;
                v9 = (void *)v7 + ((v8 + (v6 & 0xfffffffffffffffe)) << 3);
                v10 = *(uint32_u *)v9;
                v6 = v10 >= a4 ? v8 : ~v8 + v6;
                v7 = (struct s_1401808c0_33 *)(v10 < a4 ? (uint64_t)v9 + 24 : (uint64_t)v7);
            } while ((int64_t)v6 > 0);
            if ((uint64_t)v7 != (uint64_t)v5 + (uint64_t)v4 * 24 && v7->f0x0_32 == a4 && v7->f0xc_32 != 0) {
                v1 = *(uint32_u *)v7->f0x10_64;
                break;
            }
        }
        v11 = v3->f0x4_32;
        if (v11 == 0) {
            v1 = 0;
            break;
        }
        v2 = v11;
    }
    *(uint32_u *)a1 = v1;
    return;
}
