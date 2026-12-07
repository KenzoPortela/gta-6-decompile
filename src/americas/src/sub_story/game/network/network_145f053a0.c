#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f053a0.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/physics/physics_140772390.h"

void sub_145f053a0(uint8_t a1)
{
    *(uint8_t *)&g_149a624cc = a1;
    return;
}

void sub_145f053b0(struct s_145f053b0_0 *a1)
{
    uint64_t v1;
    struct s_145f053b0_0 *v2, *v3, *v4;

    v1 = a1->f0x8_64;
    v2 = (struct s_145f053b0_0 *)(v1 & 0xfffffffffffffffe);
    a1->f0x8_64 = ((uint32_t)v1 & 1) | v2->f0x10_64;
    v3 = (struct s_145f053b0_0 *)v2->f0x10_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v3->f0x18_64 = (uint64_t)a1;
    }
    v4 = (struct s_145f053b0_0 *)a1->f0x18_64;
    v2->f0x18_64 = (uint64_t)v4;
    if (__builtin_expect(!!(*(uint64_u *)&g_149a46d30 == (uint64_t)a1), 0)) {
        *(ptr_u *)&g_149a46d30 = v2;
    } else if (v4->f0x10_64 == (uint64_t)a1) {
        v4->f0x10_64 = (uint64_t)v2;
    } else {
        v4->f0x8_64 = ((uint32_t)v4->f0x8_64 & 1) | (uint64_t)v2;
    }
    v2->f0x10_64 = (uint64_t)a1;
    a1->f0x18_64 = (uint64_t)v2;
    return;
}

void sub_145f05420(struct s_145f05420_0 *a1)
{
    struct s_145f05420_32 *v1, *v3;
    uint64_t v2, v4;

    v1 = (struct s_145f05420_32 *)a1->f0x10_64;
    a1->f0x10_64 = v1->f0x8_64 & 0xfffffffffffffffe;
    v2 = v1->f0x8_64 & 0xfffffffffffffffe;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        *(ptr_u *)(v2 + 24) = a1;
    }
    v3 = (struct s_145f05420_32 *)a1->f0x18_64;
    v1->f0x18_64 = (uint64_t)v3;
    if (__builtin_expect(!!(*(uint64_u *)&g_149a46d30 == (uint64_t)a1), 0)) {
        *(ptr_u *)&g_149a46d30 = v1;
    } else {
        v4 = v3->f0x8_64;
        if (__builtin_expect(!!((v4 & 0xfffffffffffffffe) != (uint64_t)a1), 0)) {
            v3->f0x10_64 = (uint64_t)v1;
        } else {
            v3->f0x8_64 = ((uint32_t)v4 & 1) | (uint64_t)v1;
        }
    }
    v1->f0x8_64 = ((uint32_t)v1->f0x8_64 & 1) | (uint64_t)a1;
    a1->f0x18_64 = (uint64_t)v1;
    return;
}

int8_t sub_145f05490(void)
{
    return *(uint8_t *)&g_149a624cc;
}
