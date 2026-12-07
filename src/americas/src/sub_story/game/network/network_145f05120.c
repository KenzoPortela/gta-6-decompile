#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f05120.h"
#include "americas/src/sub_story/game/network/network_141897770.h"

void sub_145f05120(struct s_145f05120_0 *a1)
{
    uint64_t v1;
    struct s_145f05120_0 *v2, *v3, *v4;

    v1 = a1->f0x28_64;
    v2 = (struct s_145f05120_0 *)(v1 & 0xfffffffffffffffe);
    a1->f0x28_64 = ((uint32_t)v1 & 1) | v2->f0x30_64;
    v3 = (struct s_145f05120_0 *)v2->f0x30_64;
    if (v3 != NULL) {
        v3->f0x38_64 = (uint64_t)a1;
    }
    v4 = (struct s_145f05120_0 *)a1->f0x38_64;
    v2->f0x38_64 = (uint64_t)v4;
    if (__builtin_expect(!!(*(uint64_u *)&g_149a46d48 == (uint64_t)a1), 0)) {
        *(ptr_u *)&g_149a46d48 = v2;
    } else if (v4->f0x30_64 != (uint64_t)a1) {
        v4->f0x28_64 = ((uint32_t)v4->f0x28_64 & 1) | (uint64_t)v2;
    } else {
        v4->f0x30_64 = (uint64_t)v2;
    }
    v2->f0x30_64 = (uint64_t)a1;
    a1->f0x38_64 = (uint64_t)v2;
    return;
}
