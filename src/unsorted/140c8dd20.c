#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c8dd20.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140014c20.h"
#include "unsorted/140c8de70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/14546c4e0.h"

void sub_140c8dd20(struct s_140c8dd20_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2, *v7;
    uint64_t v3, v4, v5, v8;
    uint8_t v6;
    uint32_t v9;
    struct s_140c8dd20_32 *v10;
    struct s_140c8dd20_33 *v11;

    v1 = *(uint16_u *)&g_149e42210;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)sub_140c8de20(v1);
    v3 = *(uint64_u *)&g_149e42208;
    v4 = (uint64_t)((uint32_t)v1 << 5) * 5;
    v5 = 0;
    do {
        memcpy(v2 + v5, v3 + v5, 160);
        v5 = v5 + 160;
    } while (v4 != v5);
    if (a1 == NULL) {
        if (v2 == NULL) {
            return;
        }
    } else {
        v6 = a1->f0x30_8;
        v7 = v2;
        v8 = v1;
        for (;;) {
            if (v6 == 2 && *(uint32_u *)v7 != a1->f0xfa_8) goto continue_140c8ddd1;
            v9 = *(uint32_u *)(v7 + 4);
            if (v9 == 0) break;
            v10 = (struct s_140c8dd20_32 *)sub_144eb3780(a1->f0x9c_32);
            if (v10 == NULL) break;
            v11 = (struct s_140c8dd20_33 *)sub_14546c4e0(v10->f0x8_64);
            if (v11 == NULL || v11->f0x8_32 == v9) break;
        continue_140c8ddd1:
            if (v8 == 1) {
                sub_144d9c130(v2); return;
            }
            v7 = v7 + 160;
            v8 = v8 - 1;
        }
        memcpy(a2, v7, 160);
    }
    sub_144d9c130(v2); return;
}

void *sub_140c8de20(uint32_t a1)
{
    uint64_t v1, v2, v4;
    void *v3, *v5;

    v1 = a1;
    v2 = (v1 << 5) + (v1 << 7);
    v3 = (void *)sub_144d9c140(16, v2);
    v4 = 0;
    do {
        v5 = v3 + v4;
        if (v5 != NULL) {
            sub_140c8de70(v5);
        }
        v4 = v4 + 160;
    } while (v2 != v4);
    return v3;
}
