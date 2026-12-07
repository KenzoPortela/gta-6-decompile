#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f05230.h"
#include "americas/src/sub_story/game/network/network_141a960c0.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"

struct s_145f05230_0 *sub_145f05230(struct s_145f05230_0 *a1, uint32_t a2, struct s_145f05230_2 *a3, struct s_145f05230_3 *a4)
{
    void *v1, *v4, *v7;
    bool v2, v5;
    struct s_145f05230_2 *v3;
    struct s_145f05230_3 *v6;

    v1 = (void *)a1 + 4;
    a1->f0x0_32 = a2;
    v2 = a3 != NULL;
    if (__builtin_expect(!!(v2), 0)) {
        if ((uint8_t)sub_1441d7340(a3->f0x24_32, a3->f0x28_16) == 0) {
            v3 = (struct s_145f05230_2 *)&g_149a54bf0;
        } else {
            v3 = a3;
        }
    } else {
        v3 = (struct s_145f05230_2 *)&g_149a54bf0;
    }
    a1->f0x24_32 = v3->f0x20_32;
    *(v256_u *)v1 = *(v256_u *)v3;
    v4 = (void *)a1 + 40;
    v5 = a4 != NULL;
    if (__builtin_expect(!!(v5), 0)) {
        if ((uint8_t)sub_1441d7340(a4->f0x24_32, a4->f0x28_16) == 0) {
            v6 = (struct s_145f05230_3 *)&g_149a54c1c;
        } else {
            v6 = a4;
        }
    } else {
        v6 = (struct s_145f05230_3 *)&g_149a54c1c;
    }
    a1->f0x48_32 = v6->f0x20_32;
    *(v256_u *)v4 = *(v256_u *)v6;
    a1->f0x4c_64 = 0;
    a1->f0x54_32 = 0;
    if (__builtin_expect(!!(v2), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1441d7340(a3->f0x24_32, a3->f0x28_16) == 0), 0)) {
            a3 = (struct s_145f05230_2 *)&g_149a54bf0;
        }
    } else {
        a3 = (struct s_145f05230_2 *)&g_149a54bf0;
    }
    a1->f0x58_8 = a3->f0x2b_8;
    if (__builtin_expect(!!(v5), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1441d7340(a4->f0x24_32, a4->f0x28_16) == 0), 1)) {
            v7 = (void *)&g_149a54c47;
        } else {
            v7 = (void *)a4 + 43;
        }
    } else {
        v7 = (void *)&g_149a54c47;
    }
    a1->f0x59_8 = *(uint8_t *)v7;
    return a1;
}
