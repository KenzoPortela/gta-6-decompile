#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f05190.h"
#include "americas/src/sub_story/game/network/network_141897770.h"

void sub_145f05190(struct s_145f05190_0 *a1)
{
    struct s_145f05190_32 *v1, *v3;
    uint64_t v2, v4;

    v1 = (struct s_145f05190_32 *)a1->f0x30_64;
    a1->f0x30_64 = v1->f0x28_64 & 0xfffffffffffffffe;
    v2 = v1->f0x28_64 & 0xfffffffffffffffe;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        *(ptr_u *)(v2 + 56) = a1;
    }
    v3 = (struct s_145f05190_32 *)a1->f0x38_64;
    v1->f0x38_64 = (uint64_t)v3;
    if (*(uint64_u *)&g_149a46d48 == (uint64_t)a1) {
        *(ptr_u *)&g_149a46d48 = v1;
    } else {
        v4 = v3->f0x28_64;
        if ((v4 & 0xfffffffffffffffe) != (uint64_t)a1) {
            v3->f0x30_64 = (uint64_t)v1;
        } else {
            v3->f0x28_64 = ((uint32_t)v4 & 1) | (uint64_t)v1;
        }
    }
    v1->f0x28_64 = ((uint32_t)v1->f0x28_64 & 1) | (uint64_t)a1;
    a1->f0x38_64 = (uint64_t)v1;
    return;
}
