#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436290a0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"

void sub_1436290a0(struct s_1436290a0_0 *a1)
{
    void *v1, *v6, *v7, *v8;
    uint64_t v2, v3, v4, v9, v10, v11;
    int64_t v5;

    sub_144e71130(a1->f0x168_32);
    a1->f0x16e_16 = 0;
    a1->f0x170_32 = 0;
    v1 = (void *)a1->f0x150_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0x16c_16 << 6);
        if (a1->f0x16c_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0x150_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x16c_16);
        }
    }
    a1->f0x178_32 = 0xffffffff;
    *(v256_u *)((void *)a1 + 384) = v256(0, 0, 0, 0);
    if ((int32_t)a1->f0x140_32 < 1) {
        return;
    }
    v5 = 0;
    do {
        v6 = (void *)a1 + v5 * 80;
        sub_144e71130(*(uint32_u *)(v6 + 24));
        *(uint16_u *)(v6 + 30) = 0;
        *(uint32_u *)(v6 + 32) = 0;
        v7 = *(ptr_u *)v6;
        if (v7 == NULL) goto continue_b10;
        v8 = v6 + 28;
        memset(v7, 0, (uint32_t)*(uint16_u *)v8 << 6);
        if (*(uint16_u *)v8 == 0) goto continue_b10;
        v9 = 0;
        v10 = 42;
        do {
            v9 = v9 + 1;
            v11 = *(uint64_u *)v6 + v10;
            *(uint64_u *)(v11 - 10) = 0xffffffff00000000;
            *(uint8_t *)v11 = 0;
            *(uint16_u *)(v11 - 2) = 0xffff;
            v10 = v10 + 64;
        } while (v9 < *(uint16_u *)v8);
    continue_b10:
        *(uint32_u *)(v6 + 40) = 0xffffffff;
        v5 = v5 + 1;
        *(v256_u *)(v6 + 48) = v256(0, 0, 0, 0);
    } while (v5 < (int32_t)a1->f0x140_32);
    return;
}

void sub_143629200(struct s_1436290a0_0 *a1)
{
    sub_1436290a0(a1);
    sub_1436290a0((void *)a1 + 416);
    sub_1436290a0((void *)a1 + 832); return;
}
