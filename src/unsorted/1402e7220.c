#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402e7220.h"
#include "unsorted/140007980.h"
#include "unsorted/140037af0.h"
#include "unsorted/1400604a0.h"
#include "unsorted/144dee8c0.h"

uint64_t sub_1402e7220(uint32_t a1, uint64_t a2)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_1402e7220_32 *v3;
    uint32_t v6, v7, v8;

    v1 = (uint64_t)*(uint32_u *)sub_140037af0(a1) & 0x3ffff;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1498cc2d8;
    v3 = v2 + ((uint32_t)(v1 * 3) << 4) - 48;
    for (;;) {
        if (v3->f0x0_64 <= a2) {
            v4 = v3->f0x25_8;
            if (*(uint64_u *)((void *)v3 + (v4 << 3)) >= a2) {
                v5 = 0;
                while (*(uint64_u *)((void *)v3 + (v5 << 3)) != a2) {
                    v5 = v5 + 1;
                    if (v4 + 1 == v5) {
                        return 0;
                    }
                }
                return sub_144dee8c0((void *)v3 + (v5 << 1) + 38);
            }
            v6 = (v3->f0x24_32 & 0xc) << 14;
            v7 = v3->f0x22_16;
        } else {
            v6 = ((uint32_t)v3->f0x24_8 & 3) << 16;
            v7 = v3->f0x20_16;
        }
        v8 = v6 | v7;
        if (v8 == 0) break;
        v3 = v2 - 48 + (uint64_t)v8 * 48;
    }
    return 0;
}
