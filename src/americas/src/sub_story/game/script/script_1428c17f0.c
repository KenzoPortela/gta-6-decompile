#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428c17f0.h"

void sub_1428c17f0(struct s_1428c17f0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint16_t v3, v4;
    void *v5, *v12;
    uint32_t v6, v7, v8, v9, v10, v11;

    v1 = a6;
    v2 = a5;
    v3 = a1->f0x10_16;
    if (v3 >= a1->f0x12_16) {
        return;
    }
    v4 = a1->f0x20_16;
    if (v4 >= a1->f0x22_16) {
        return;
    }
    v5 = (void *)a1->f0x8_64;
    a1->f0x10_16 = v3 + 1;
    *(uint32_u *)(v5 + ((uint64_t)v3 << 2)) = a2;
    if (a3 == 0) {
        v6 = 0;
    } else {
        v6 = a1->f0x28_32;
    }
    if (a4 == 0) {
        v7 = 0;
    } else {
        v7 = a1->f0x2c_32;
    }
    v8 = v7 | v6;
    if (v2 == 0) {
        v9 = 0;
    } else {
        v9 = a1->f0x30_32;
    }
    v10 = v8 | v9;
    if (v1 == 0) {
        v11 = 0;
    } else {
        v11 = a1->f0x34_32;
    }
    v12 = (void *)a1->f0x18_64;
    a1->f0x20_16 = v4 + 1;
    *(uint32_u *)(v12 + ((uint64_t)v4 << 2)) = v10 | v11;
    return;
}
