#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401da430.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140770990.h"
#include "unsorted/1421bac40.h"

void sub_1401da430(void)
{
    struct s_1401da430_32 *v1;
    struct s_1401da430_33 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6, v9;
    void *v8;
    struct s_1401da430_34 *v10;
    uint32_t v11;

    v1 = *(ptr_u *)&g_1499fecd8;
    if (v1 == NULL) {
        v2 = *(ptr_u *)&g_14712b5f0;
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0xfffffe) {
                *(uint64_u *)&g_1499fecd8 = 0;
                break;
            }
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = v2->f0x20_64;
            v6 = v3 == v5;
            v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000) : v5;
            if (v3 == v5) {
                v2->f0x10_32 = v2->f0x10_32 + 1;
                v7 = v2->f0x28_64 + v4;
                *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
                v8 = (void *)v2->f0x0_64;
                v1 = v8 + v2->f0x8_32 * (uint32_t)v3;
                v9 = v8 == NULL;
                if (v9 || v2->f0x18_64 == 0) {
                    if (v9) {
                        *(ptr_u *)&g_1499fecd8 = v1;
                        break;
                    }
                } else {
                    sub_14004c030(v2, v1);
                }
                memset(v1, 0, 3152);
                sub_1421bf5e0(v1);
                v10 = *(ptr_u *)&g_14712b5f0;
                *(ptr_u *)&g_1499fecd8 = v1;
                v11 = ((uint64_t)v1 - v10->f0x0_64) / v10->f0x8_32;
                *(uint64_u *)((void *)v1 + 3096) = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0x7f000000) | v11;
                goto L_b9;
            }
            v3 = v6 ? v3 : v5;
        }
        sub_140770990(0); return;
    }
L_b9:
    v1->f0x4c_8 = 3;
    v1->f0x20_32 = *(uint32_u *)&g_14684984c;
    sub_140770990(v1); return;
}
