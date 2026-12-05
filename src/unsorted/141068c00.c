#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141068c00.h"
#include "unsorted/140001000.h"
#include "unsorted/14095c7d0.h"
#include "unsorted/140d61750.h"
#include "unsorted/1451fb400.h"

void *sub_141068c00(struct s_141068c00_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v5, *v7, *v12;
    uint64_t v2, v9, v11;
    int32_t v3;
    struct s_141068c00_32 *v4;
    uint32_t v6, v8;
    uint16_t v10;

    v1 = (void *)a6;
    v2 = a5;
    v3 = a1->f0x340_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = *(ptr_u *)&g_149dbbd78;
    v5 = (void *)v4->f0x28_64;
    v6 = v4->f0x30_32;
    v7 = (void *)v4->f0x0_64;
    v8 = v4->f0x8_32;
    v9 = 0;
    do {
        v10 = *(uint16_u *)((void *)a1 + v9 + 232);
        v11 = v8 * v10 + (uint64_t)v7;
        v12 = (void *)((~*(uint32_u *)(v5 + ((uint64_t)v10 << 2)) & v6) == 0 ? v11 : 0);
        if (*(uint8_t *)(v12 + 684) != 0) goto continue_141068caf;
        if ((uint8_t)sub_141068ce0(v12, a2, a3, a4, v2, 1) != 0) {
            *(uint16_u *)v1 = v10;
            return (void *)v11;
        }
    continue_141068caf:
        v9 = v9 + 2;
    } while ((uint64_t)((int64_t)v3 << 1) != v9);
    return NULL;
}

int8_t sub_141068ce0(struct s_141068ce0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = a5;
    v2 = a6;
    v3 = a1->f0x40_64;
    if ((uint8_t)sub_1451fb400(v3, a1->f0x140_64, a2, a3) == 0) {
        return 0;
    }
    if (v3 != a2) {
        if (v2 == 0) {
            if (a1->f0x28_64 != v1) {
                return 0;
            }
        } else {
            if ((a1->f0x5c_8 & 1) == 0 && a1->f0x28_64 != v1) {
                return 0;
            }
            if ((a1->f0x15c_8 & 1) != 0) {
                return 1;
            }
        }
        if (a1->f0x128_64 != a4) {
            return 0;
        }
    } else {
        if (v2 == 0) {
            if (a1->f0x28_64 != a4) {
                return 0;
            }
        } else {
            if ((a1->f0x5c_8 & 1) == 0 && a1->f0x28_64 != a4) {
                return 0;
            }
            if ((a1->f0x15c_8 & 1) != 0) {
                return 1;
            }
        }
        if (a1->f0x128_64 != v1) {
            return 0;
        }
    }
    return 1;
}
