#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14054ef30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1412bdf40.h"

void sub_14054ef30(uint32_t a1)
{
    struct s_1412bdf40_0 *v1;

    v1 = (struct s_1412bdf40_0 *)sub_14054ef50(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14054efa0(v1); return;
    }
    return;
}

void *sub_14054ef50(uint32_t a1)
{
    struct s_14054ef50_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    if (__builtin_expect(!!(a1 == 0x1ffff), 1)) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_147f0df28;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        v5 = NULL;
    } else {
        v5 = (void *)(v2 * v1->f0x8_32 + v1->f0x0_64);
    }
    return v5;
}

void sub_14054efa0(struct s_1412bdf40_0 *a1)
{
    sub_1412bdf40(a1); return;
}
