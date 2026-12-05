#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a05da0.h"
#include "unsorted/14026bba0.h"
#include "unsorted/1403930b0.h"
#include "unsorted/140428560.h"
#include "unsorted/140556360.h"
#include "unsorted/140faf780.h"
#include "unsorted/145267140.h"

void *sub_140a05da0(uint64_t a1, struct s_140a05e00_1 *a2, void *a3)
{
    struct s_140a05da0_32 *v1;
    uint8_t local_120[264];

    if (a2 != NULL) {
        memcpy(local_120, a3, 264);
        v1 = (struct s_140a05da0_32 *)sub_140a05e00(a1, a2, local_120);
        if (v1 != NULL) {
            return (v1->f0x32_8 & 0x7e) == 0 ? (void *)v1 : NULL;
        }
    }
    return NULL;
}

void *sub_140a05e00(void *a1, struct s_140a05e00_1 *a2, uint64_t a3)
{
    uint8_t v1;
    void *v2, *v4, *v10, *v11;
    uint64_t v3;
    uint32_t v5, v6, v7, v8;
    struct s_140a05e00_32 *v9;

    v1 = a2->f0x15d_8;
    if (v1 != 0) {
        v2 = (void *)a2->f0x140_64;
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            v5 = *(uint32_u *)v4;
            if (v5 != 0) {
                v6 = *(uint32_u *)(v4 + 4);
                if (v6 != 0) {
                    v7 = *(uint32_u *)(v4 + 8);
                    if (v7 != 0) {
                        v8 = *(uint32_u *)(v4 + 12);
                        if (v8 != 0) {
                            v9 = *(ptr_u *)&g_149dc5d28;
                            v10 = (void *)sub_145267140(v9, v5, v6);
                            v11 = (void *)sub_140faf780(v9->f0x10_64, v9->f0x88_8, v7, v8);
                            if (v11 != a1 && v10 != NULL && v11 != NULL) {
                                if ((uint8_t)VCALL(v10, 4)(v10, a3, __noarg, v8)   != 0) break;
                            }
                        }
                    }
                }
            }
            v3 = v3 + 16;
            if ((uint32_t)v1 << 4 == v3) {
                v11 = NULL;
                break;
            }
        }
    } else {
        v11 = NULL;
    }
    return v11;
}
