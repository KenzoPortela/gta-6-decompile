#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410a3c70.h"
#include "unsorted/140007980.h"
#include "unsorted/14000cce0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140037af0.h"
#include "unsorted/1400604a0.h"
#include "unsorted/1400e9be0.h"
#include "unsorted/14209f6d0.h"
#include "unsorted/144dee900.h"
#include "unsorted/144e3ee00.h"

uint64_t sub_1410a3c70(struct s_1410a3c70_0 *a1, uint64_t a2)
{
    void *v1, *v4, *v8;
    uint32_t v2, v11, v13, v14, v15;
    uint64_t v3, v6, v7, v10;
    struct s_1410a3c70_32 *v5;
    struct s_1410a3c70_33 *v9;
    uint8_t v12;

    if (a2 == 0) {
        return 0;
    }
    v1 = (void *)a1->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)v1;
    if ((v2 & 0x1fffffff) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e3ee00(v2) == 0) {
        return 0;
    }
    v3 = (uint64_t)*(uint32_u *)sub_140037af0(*(uint32_u *)a1->f0x20_64) & 0x3ffff;
    if (v3 == 0) {
        return 0;
    }
    v4 = *(ptr_u *)&g_1498cc2d8;
    v5 = v4 + ((uint32_t)(v3 * 3) << 4) - 48;
    for (;;) {
        if (v5->f0x0_64 <= a2) {
            v6 = v5->f0x25_8;
            if (*(uint64_u *)((void *)v5 + (v6 << 3)) >= a2) {
                v7 = 0;
                while (*(uint64_u *)((void *)v5 + (v7 << 3)) != a2) {
                    v7 = v7 + 1;
                    if (v6 + 1 == v7) {
                        return 0;
                    }
                }
                v8 = (void *)v5 + (v7 << 1) + 38;
                if (sub_144dee900(v8) == 0) break;
                if ((uint8_t)sub_14209f6d0(v8) == 4) break;
                v9 = (struct s_1410a3c70_33 *)sub_144dee900(v8);
                v10 = *(uint64_u *)&g_149c3e108 + ((uint32_t)v9->f0x6_16 << 4);
                v11 = *(uint32_u *)(v10 + 12);
                v12 = *(uint8_t *)(v10 + 14);
                if ((uint8_t)(v12 < (uint8_t)v11 ? (uint32_t)v12 : v11) == 0) break;
                return *(uint64_u *)v10;
            }
            v13 = (v5->f0x24_32 & 0xc) << 14;
            v14 = v5->f0x22_16;
        } else {
            v13 = ((uint32_t)v5->f0x24_8 & 3) << 16;
            v14 = v5->f0x20_16;
        }
        v15 = v13 | v14;
        if (v15 == 0) {
            return 0;
        }
        v5 = v4 - 48 + (uint64_t)v15 * 48;
    }
    return 0;
}
