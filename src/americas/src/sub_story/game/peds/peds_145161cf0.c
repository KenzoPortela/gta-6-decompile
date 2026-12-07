#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145161cf0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"

struct s_145161cf0_16 *sub_145161cf0(struct s_145161cf0_0 *a1, struct s_145161cf0_1 *a2)
{
    struct s_145161cf0_16 *v1;
    struct s_145161cf0_1 *v2;
    uint64_t v3, v6;
    void *v4, *v5, *v7, *v8, *v9, *v10, *v11, *v12;

    v1 = (struct s_145161cf0_16 *)a1->f0x8_64;
    v2 = (struct s_145161cf0_1 *)v1->f0x10_64;
    if (v2 == a2) {
        return v1;
    }
    if (a2 == NULL || v2 == NULL) {
        v3 = 0x700002f0ff;
    } else {
        v4 = (void *)v2->f0xe8_64;
        v5 = (void *)a2->f0xe8_64;
        if (((v5 == NULL) | (v4 == NULL)) == 0 && *(uint64_u *)v4 == *(uint64_u *)v5 && a2->f0x108_8 == v2->f0x108_8) {
            v6 = 0;
        } else {
            v6 = 4113;
        }
        v7 = (void *)v2->f0xf0_64;
        v8 = (void *)a2->f0xf0_64;
        if (((v8 == NULL) | (v7 == NULL)) != 0 || *(uint64_u *)v7 != *(uint64_u *)v8 || a2->f0x109_8 != v2->f0x109_8) {
            v6 = v6 | 0x2022;
        }
        v9 = (void *)v2->f0xf8_64;
        v10 = (void *)a2->f0xf8_64;
        if (((v10 == NULL) | (v9 == NULL)) != 0 || *(uint64_u *)v9 != *(uint64_u *)v10 || a2->f0x10a_8 != v2->f0x10a_8) {
            v6 = v6 | 0x4044;
        }
        v11 = (void *)v2->f0x100_64;
        v12 = (void *)a2->f0x100_64;
        if (((v12 == NULL) | (v11 == NULL)) != 0 || *(uint64_u *)v11 != *(uint64_u *)v12 || a2->f0x10b_8 != v2->f0x10b_8) {
            v6 = v6 | 0x8088;
        }
        v3 = v6 | 0x20000;
    }
    v1->f0x10_64 = (uint64_t)a2;
    v1->f0x20_64 = v1->f0x20_64 | v3;
    return v1;
}
