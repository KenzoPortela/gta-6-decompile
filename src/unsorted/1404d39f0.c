#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404d39f0.h"
#include "unsorted/140007980.h"
#include "unsorted/140037af0.h"
#include "unsorted/1400604a0.h"
#include "unsorted/144dee900.h"
#include "unsorted/1455311b0.h"

void *sub_1404d39f0(uint32_t a1, void *a2, uint64_t a3, uint8_t a4)
{
    void *v1, *v3, *v7, *v8;
    uint64_t v2, v5, v6;
    struct s_1404d39f0_32 *v4;
    uint32_t v9, v10, v11;

    if (a3 == 0) {
        return NULL;
    }
    if (a1 == 0) {
        return NULL;
    }
    v1 = a2;
    do {
        v2 = (uint64_t)*(uint32_u *)sub_140037af0(*(uint32_u *)v1) & 0x3ffff;
        if (v2 == 0) goto L_1404d3ac3;
        v3 = *(ptr_u *)&g_1498cc2d8;
        v4 = v3 + ((uint32_t)(v2 * 3) << 4) - 48;
        for (;;) {
            if (v4->f0x0_64 <= a3) {
                v5 = v4->f0x25_8;
                if (*(uint64_u *)((void *)v4 + (v5 << 3)) >= a3) {
                    v6 = 0;
                    for (;;) {
                        if (*(uint64_u *)((void *)v4 + (v6 << 3)) != a3) goto continue_1404d3a97;
                        v7 = (void *)v4 + (v6 << 1) + 38;
                        if (a4 == 0) {
                            if ((uint8_t)sub_1455311b0(v7) != 0) {
                                return NULL;
                            }
                        }
                        v8 = (void *)sub_144dee900(v7);
                        if (v8 == NULL) goto L_1404d3ac3;
                        return v8;
                    continue_1404d3a97:
                        v6 = v6 + 1;
                        if (v5 + 1 == v6) goto L_1404d3ac3;
                    }
                }
                v9 = (v4->f0x24_32 & 0xc) << 14;
                v10 = v4->f0x22_16;
            } else {
                v9 = ((uint32_t)v4->f0x24_8 & 3) << 16;
                v10 = v4->f0x20_16;
            }
            v11 = v9 | v10;
            if (v11 == 0) break;
            v4 = v3 - 48 + (uint64_t)v11 * 48;
        }
    L_1404d3ac3:
        v1 = v1 + 4;
    } while ((uint64_t)v1 != (uint64_t)a2 + ((uint64_t)a1 << 2));
    return NULL;
}
