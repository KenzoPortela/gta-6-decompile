#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14093e0d0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/140dcdec0.h"

uint64_t sub_14093e0d0(void *a1, struct s_14093e0d0_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v7;
    struct s_14093e0d0_32 *v2;
    uint32_t v3, v4, v5, v6, v8, v9, v10;

    v1 = a5;
    v2 = (struct s_14093e0d0_32 *)sub_140dd0260(a2->f0x1e8_64, a2->f0x1f0_16);
    if (v2 == NULL) {
        if (a3 != 0) {
            v3 = a2->f0x1fc_32;
            if (((v3 == 0) & a4) == 0) {
                v4 = a2->f0x204_32;
                v5 = v1 == 0 ? v3 : (v4 == 0 ? v3 : v4);
                v2 = (struct s_14093e0d0_32 *)(uint64_t)v3;
                *(uint32_u *)a1 = v5;
                return (uint64_t)v2;
            }
            v2 = (struct s_14093e0d0_32 *)(uint64_t)v3;
        }
        v6 = a2->f0x200_32;
        v7 = v6 != 0;
        v2 = (struct s_14093e0d0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | v7);
        if ((v1 & v7) != 0) {
            v5 = v6;
        } else {
            v5 = a2->f0x1f8_32;
        }
    } else {
        if (a3 != 0) {
            v8 = v2->f0x4_32;
            if (((v8 == 0) & a4) == 0) {
                if (v1 != 0) {
                    v9 = v2->f0xc_32;
                    if (v9 != 0) {
                        v5 = v9;
                        *(uint32_u *)a1 = v5;
                        return (uint64_t)v2;
                    }
                }
                v5 = v8;
                *(uint32_u *)a1 = v5;
                return (uint64_t)v2;
            }
        }
        if (v1 != 0) {
            v10 = v2->f0x8_32;
            if (v10 != 0) {
                v5 = v10;
                *(uint32_u *)a1 = v5;
                return (uint64_t)v2;
            }
        }
        v5 = v2->f0x0_32;
    }
    *(uint32_u *)a1 = v5;
    return (uint64_t)v2;
}
