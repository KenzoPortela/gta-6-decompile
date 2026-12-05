#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14087acf0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140609a20.h"
#include "unsorted/145401320.h"

void *sub_14087acf0(uint32_t a1)
{
    struct s_14087acf0_32 *v1;
    uint32_t v2, v9, v10, v11, v12, v13;
    struct s_14087acf0_34 *v3;
    uint64_t v4;
    struct s_14087acf0_33 *v5;
    int32_t v6;
    void *v7, *v8;

    v1 = *(ptr_u *)&g_1478b0db8;
    v2 = v1->f0xac_32;
    if (v2 != 0) {
        v3 = (struct s_14087acf0_34 *)v1->f0xb0_64;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        for (;;) {
            if (v3->f0x0_32 != 0) {
                if ((uint8_t)sub_145401320(v3->f0x8_64, v3->f0x10_16, a1) != 0) {
                    return (void *)v3;
                }
            }
            if (v4 == 24) break;
            v3 = (void *)v3 + 24;
            v4 = v4 - 24;
        }
    }
    v5 = *(ptr_u *)&g_1478b0db0;
    v6 = v5->f0xc_32;
    if (v6 < 1) {
        return NULL;
    }
    v7 = (void *)v5->f0x0_64;
    if (v7 == NULL) {
        return NULL;
    }
    v8 = (void *)v5->f0x28_64;
    v9 = v5->f0x30_32;
    v10 = v5->f0x8_32;
    v11 = 0;
    do {
        v12 = v11 & 0xffffff;
        if ((~*(uint32_u *)(v8 + ((uint64_t)v12 << 2)) & v9) != 0) goto continue_14087ad6c;
        v3 = v7 + v12 * v10;
        if (v3->f0x0_32 != 0) {
            if ((uint8_t)sub_145401320(v3->f0x8_64, v3->f0x10_16, a1) != 0) {
                return (void *)v3;
            }
        }
    continue_14087ad6c:
        v13 = v11 + 1;
        v11 = v13;
    } while ((uint32_t)v6 != v11);
    return NULL;
}
