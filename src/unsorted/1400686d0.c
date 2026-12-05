#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400686d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140067d10.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140bdfc70.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f39a00.h"

void sub_1400686d0(struct s_1400686d0_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_140068730(a1->f0x2a070_64);
    if (v1 == 0) {
        sub_140bdfe00((void *)a1 + 0x2a020, a2, 1); return;
    }
    local_28 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_28, a2);
    return;
}

void *sub_140068730(struct s_140068730_0 *a1)
{
    int32_t v1;
    struct s_140068730_32 *v2;
    uint64_t v3;
    uint32_t v4, v5, v6;
    void *v7, *v8;
    struct s_144f02e30_0 *v9;
    struct s_140068730_33 *v10;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x1c98_32;
    if (v1 < 1) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = 0;
    do {
        v4 = *(uint32_u *)((void *)a1 + v3 + 5336);
        if (v4 == 0x1ffff) goto continue_1400687bf;
        v5 = v4 & 0x1ffff;
        v6 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v2->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_1400687bf;
        v7 = (void *)v2->f0x0_64;
        if (v7 == NULL) goto continue_1400687bf;
        v8 = v7 + v5 * v2->f0x8_32;
        v9 = (struct s_144f02e30_0 *)sub_144f02de0(*(uint32_u *)(v8 + 156));
        if (v9 == NULL) goto continue_1400687bf;
        v10 = (struct s_140068730_33 *)sub_144f02e30(v9, 0);
        if (v10 != NULL) {
            if (sub_144f3a220(v10->f0xe80_32) == (uint64_t)v8) {
                return v8;
            }
        }
    continue_1400687bf:
        v3 = v3 + 40;
    } while ((uint64_t)(((int64_t)v1 << 3) + ((int64_t)v1 << 5)) != v3);
    return NULL;
}
