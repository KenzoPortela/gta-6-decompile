#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408661b0.h"
#include "unsorted/14012c410.h"
#include "unsorted/1450462a0.h"

uint64_t sub_1408661b0(struct s_1408661b0_0 *a1, struct s_1408661b0_1 *a2)
{
    uint64_t v1, v4, v5, v6, v7;
    struct s_1408661b0_1 *v2;
    struct s_1408661b0_32 *v3;
    bool v8;

    v1 = sub_1450462a0(a1, a2);
    v2 = (struct s_1408661b0_1 *)a1->f0x8_64;
    if (v2 != NULL) {
        v3 = (struct s_1408661b0_32 *)a1->f0x20_64;
        v4 = v3->f0x0_64 + (uint32_t)((int64_t)((uint64_t)v2 - v3->f0x8_64) / v3->f0x18_32);
        *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfe;
        v5 = (uint32_t)((int64_t)((uint64_t)v2 - v3->f0x8_64) / v3->f0x18_32) & 0x1ffff;
        v6 = v3->f0x10_64;
        for (;;) {
            v2->f0x0_32 = (uint32_t)v6 & 0x1ffff;
            v7 = v3->f0x10_64;
            v8 = v6 == v7;
            v3->f0x10_64 = v8 ? ((v6 & 0xfffffffc00000000) | 0x3fffe0000) + (((v6 + 0x3fffe0000) & 0x3fffe0000) | v5) + 0x20000 : v7;
            v1 = v8 ? v6 : v7;
            if (v6 != v7) {
                v6 = v1;
            } else {
                break;
            }
        }
    }
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_32 = a1->f0x10_32 - 1;
    return v1;
}
