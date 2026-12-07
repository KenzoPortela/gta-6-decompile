#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f00b00.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/script/script_1419cd410.h"

void sub_145f00b00(struct s_145f00b00_0 *a1, struct s_145f00b00_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v9, v10, v11;
    void *v3, *v4, *v5, *v7, *v8;
    int32_t v6;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_1419cd660(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    v4 = v3 + (uint64_t)(uint32_t)v2 * 192;
    *(v256_u *)v4 = *(v256_u *)a2;
    *(v256_u *)(v4 + 128) = v256(0, 0, 0, 0);
    v5 = v4 + 32;
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    *(v256_u *)(v4 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(v4 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(v4 + 148) = v256(0, 0, 0, 0);
    if (v4 == a2) {
        *(uint64_u *)(v4 + 184) = a2->f0xb8_64;
        return;
    }
    v6 = a2->f0xb0_32;
    v7 = v4 + 48;
    v8 = v4 + 176;
    *(uint32_u *)v8 = v6;
    if (v6 != 0) {
        v9 = (int64_t)v6 << 2;
        v10 = 0;
        do {
            *(uint32_u *)(v7 + v10) = *(uint32_u *)((void *)a2 + v10 + 48);
            v10 = v10 + 4;
        } while (v9 != v10);
        v11 = *(int32_u *)v8;
    } else {
        v11 = 0;
    }
    *(ptr_u *)v5 = v7;
    *(uint64_u *)(v4 + 40) = v11;
    *(uint64_u *)(v4 + 184) = a2->f0xb8_64;
    return;
}
