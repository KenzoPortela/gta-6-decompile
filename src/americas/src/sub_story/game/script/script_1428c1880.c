#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428c1880.h"

void sub_1428c1880(struct s_1428c1880_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint64_t v4;
    uint32_t v5;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    *(uint32_u *)a3 = 0;
    *(uint8_t *)a4 = 0;
    *(uint8_t *)v1 = 0;
    *(uint8_t *)v2 = 0;
    *(uint8_t *)v3 = 0;
    if (a1->f0x10_16 <= a2 || a1->f0x20_16 <= a2) {
        return;
    }
    v4 = (uint64_t)a2 << 2;
    *(uint32_u *)a3 = *(uint32_u *)(a1->f0x8_64 + v4);
    v5 = *(uint32_u *)(a1->f0x18_64 + v4);
    if ((a1->f0x28_32 & v5) != 0) {
        *(uint8_t *)a4 = 1;
    }
    if ((a1->f0x2c_32 & v5) != 0) {
        *(uint8_t *)v1 = 1;
    }
    if ((a1->f0x30_32 & v5) != 0) {
        *(uint8_t *)v2 = 1;
    }
    if ((a1->f0x34_32 & v5) != 0) {
        *(uint8_t *)v3 = 1;
    }
    return;
}
