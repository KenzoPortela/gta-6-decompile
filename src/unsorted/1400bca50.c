#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400bca50.h"
#include "unsorted/140007980.h"
#include "unsorted/140037af0.h"
#include "unsorted/1400604a0.h"
#include "unsorted/144dee8c0.h"
#include "unsorted/1455311b0.h"

uint64_t sub_1400bca50(uint64_t a1, uint32_t a2, void *a3)
{
    void *v1, *v3, *v7;
    uint64_t v2, v5, v6;
    struct s_1400bca50_32 *v4;
    uint32_t v8, v9, v10;

    if (a2 == 0) {
        return 0;
    }
    v1 = a3;
    do {
        v2 = (uint64_t)*(uint32_u *)sub_140037af0(*(uint32_u *)v1) & 0x3ffff;
        if (v2 == 0) goto L_1400bcae6;
        v3 = *(ptr_u *)&g_1498cc2d8;
        v4 = v3 + ((uint32_t)(v2 * 3) << 4) - 48;
        for (;;) {
            if (v4->f0x0_64 <= a1) {
                v5 = v4->f0x25_8;
                if (*(uint64_u *)((void *)v4 + (v5 << 3)) >= a1) {
                    v6 = 0;
                    for (;;) {
                        if (*(uint64_u *)((void *)v4 + (v6 << 3)) != a1) goto continue_1400bcade;
                        v7 = (void *)v4 + (v6 << 1) + 38;
                        if ((uint8_t)sub_1455311b0(v7) == 0) {
                            return sub_144dee8c0(v7);
                        }
                        return 0;
                    continue_1400bcade:
                        v6 = v6 + 1;
                        if (v5 + 1 == v6) goto L_1400bcae6;
                    }
                }
                v8 = (v4->f0x24_32 & 0xc) << 14;
                v9 = v4->f0x22_16;
            } else {
                v8 = ((uint32_t)v4->f0x24_8 & 3) << 16;
                v9 = v4->f0x20_16;
            }
            v10 = v8 | v9;
            if (v10 == 0) break;
            v4 = v3 - 48 + (uint64_t)v10 * 48;
        }
    L_1400bcae6:
        v1 = v1 + 4;
    } while ((uint64_t)v1 != (uint64_t)a3 + ((uint64_t)a2 << 2));
    return 0;
}
