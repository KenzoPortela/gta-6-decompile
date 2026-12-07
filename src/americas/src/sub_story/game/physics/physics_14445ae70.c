#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14445ae70.h"
#include "americas/src/sub_story/game/task/ai_14012c410.h"
#include "americas/src/sub_story/game/network/network_1408661b0.h"

void sub_14445ae70(struct s_14445ae80_0 *a1)
{
    sub_14445ae80(a1); return;
}

void sub_14445ae80(struct s_14445ae80_0 *a1)
{
    struct s_14445af40_1 *v1;
    void *v2;
    struct s_14445ae80_32 *v3;
    uint64_t v4, v5, v6, v7;
    bool v8;

    v1 = (struct s_14445af40_1 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_14445af40(a1, v1);
    }
    v2 = (void *)a1->f0x8_64;
    if (v2 != NULL) {
        v3 = (struct s_14445ae80_32 *)a1->f0x20_64;
        v4 = v3->f0x0_64 + (uint32_t)((int64_t)((uint64_t)v2 - v3->f0x8_64) / v3->f0x18_32);
        *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfe;
        v5 = (uint32_t)((int64_t)((uint64_t)v2 - v3->f0x8_64) / v3->f0x18_32) & 0x1ffff;
        v6 = v3->f0x10_64;
        for (;;) {
            *(uint32_u *)v2 = (uint32_t)v6 & 0x1ffff;
            v7 = atomic_cas64((uint64_t)&v3->f0x10_64, v6, ((v6 & 0xfffffffc00000000) | 0x3fffe0000) + (((v6 + 0x3fffe0000) & 0x3fffe0000) | v5) + 0x20000);
            v8 = v6 == v7;
            if (v6 != v7) {
                v6 = v8 ? v6 : v7;
            } else {
                break;
            }
        }
    }
    a1->f0x8_64 = 0;
    a1->f0x14_32 = 0;
    return;
}

void sub_14445af40(struct s_14445af40_0 *a1, struct s_14445af40_1 *a2)
{
    struct s_14445af40_1 *v1;
    struct s_14445af40_32 *v2;
    uint64_t v3, v4, v5, v6;
    bool v7;

    if (a2->f0x38_64 != 0) {
        sub_14445af40(a1, a2->f0x30_64);
        sub_14445af40(a1, a2->f0x38_64);
    }
    if (a1->f0x0_64 == (uint64_t)a2) {
        a1->f0x0_64 = 0;
    }
    v1 = (struct s_14445af40_1 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = (struct s_14445af40_32 *)a1->f0x20_64;
        v3 = v2->f0x0_64 + (uint32_t)((int64_t)((uint64_t)v1 - v2->f0x8_64) / v2->f0x18_32);
        *(uint8_t *)v3 = *(uint8_t *)v3 & 0xfe;
        v4 = (uint32_t)((int64_t)((uint64_t)v1 - v2->f0x8_64) / v2->f0x18_32) & 0x1ffff;
        v5 = v2->f0x10_64;
        for (;;) {
            v1->f0x0_32 = (uint32_t)v5 & 0x1ffff;
            v6 = atomic_cas64((uint64_t)&v2->f0x10_64, v5, ((v5 & 0xfffffffc00000000) | 0x3fffe0000) + (((v5 + 0x3fffe0000) & 0x3fffe0000) | v4) + 0x20000);
            v7 = v5 == v6;
            if (v5 != v6) {
                v5 = v7 ? v5 : v6;
            } else {
                break;
            }
        }
    }
    a1->f0x8_64 = (uint64_t)a2;
    return;
}
