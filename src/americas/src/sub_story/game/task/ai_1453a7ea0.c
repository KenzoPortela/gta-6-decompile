#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453a7ea0.h"

void sub_1453a7ea0(struct s_1453a7ea0_0 *a1, void *a2)
{
    uint8_t v1;
    void *v2, *v4, *v5, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15;
    uint32_t v3;
    int32_t v6;

    v1 = a1->f0x8_64;
    if ((v1 & 1) == 0) {
        *(uint8_t *)a2 = *(uint8_t *)a2 | 2;
        v1 = a1->f0x8_64;
    }
    if ((v1 & 4) == 0) {
        v2 = a2 + 13;
        *(uint8_t *)v2 = *(uint8_t *)v2 | 0x40;
        v1 = a1->f0x8_64;
    }
    if ((v1 & 2) == 0) {
        *(uint8_t *)a2 = *(uint8_t *)a2 | 4;
        v1 = a1->f0x8_64;
    }
    if ((v1 & 8) == 0) {
        *(uint8_t *)a2 = *(uint8_t *)a2 | 0x10;
    }
    v3 = a1->f0x24_32;
    if (v3 == 0) {
        *(uint8_t *)a2 = *(uint8_t *)a2 | 0x80;
        v4 = a2 + 11;
        *(uint8_t *)v4 = *(uint8_t *)v4 | 1;
        v5 = a2 + 4;
        *(uint8_t *)v5 = *(uint8_t *)v5 & 0xfd;
        v6 = a1->f0x24_32;
    } else {
        v6 = v3;
    }
    if (v6 < 3) {
        v7 = a2 + 6;
        *(uint8_t *)v7 = *(uint8_t *)v7 | 0x10;
        v8 = a2 + 5;
        *(uint8_t *)v8 = *(uint8_t *)v8 & 0xf7;
        v6 = a1->f0x24_32;
    }
    if (v6 < 4) {
        v9 = a2 + 8;
        *(uint8_t *)v9 = *(uint8_t *)v9 | 1;
    }
    if ((int32_t)a1->f0x28_32 > 0) {
        v10 = a2 + 4;
        *(uint8_t *)v10 = *(uint8_t *)v10 | 2;
        v11 = a2 + 11;
        *(uint8_t *)v11 = *(uint8_t *)v11 & 0xfe;
        *(uint8_t *)a2 = *(uint8_t *)a2 & 0x7f;
        if ((int32_t)a1->f0x28_32 >= 3) {
            v12 = a2 + 5;
            *(uint8_t *)v12 = *(uint8_t *)v12 | 8;
            v13 = a2 + 6;
            *(uint8_t *)v13 = *(uint8_t *)v13 & 0xef;
        }
    }
    if ((a1->f0x8_8 & 0x40) != 0) {
        v14 = a2 + 5;
        *(uint8_t *)v14 = *(uint8_t *)v14 | 0x10;
    }
    if (__builtin_expect(!!(a1->f0x2c_32 == 0), 1)) {
        v15 = a2 + 9;
        *(uint8_t *)v15 = *(uint8_t *)v15 | 8;
    }
    return;
}
