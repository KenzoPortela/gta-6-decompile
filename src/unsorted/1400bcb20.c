#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400bcb20.h"
#include "unsorted/140071dc0.h"
#include "unsorted/143b669f0.h"
#include "unsorted/144e37090.h"
#include "unsorted/144ed4d10.h"
#include "unsorted/144f4c7a0.h"
#include "unsorted/144f4cd00.h"

void sub_1400bcb20(struct s_1400bcb20_0 *a1)
{
    uint32_t v1, v2, v3, v6, v9, v11;
    void *v4, *v7, *v10;
    uint64_t v5, v8, v12;

    v1 = *(uint32_u *)&g_14a94378c;
    v2 = a1->f0x68_32;
    a1->f0x68_32 = v1;
    if (v2 == v1) {
        return;
    }
    v3 = a1->f0x44_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x48_64;
        v5 = 0;
        do {
            sub_144f4c870(*(uint64_u *)(v4 + v5));
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
        v6 = a1->f0x44_32;
        if (v6 != 0) {
            v7 = (void *)a1->f0x48_64;
            v8 = 0;
            do {
                sub_144f4cd00(*(uint64_u *)(v7 + v8));
                v8 = v8 + 8;
            } while ((uint64_t)v6 << 3 != v8);
        }
    }
    if ((uint8_t)sub_143b669f0(a1) == 0) {
        v9 = a1->f0x44_32;
        v10 = (void *)a1->f0x48_64;
    } else {
        v11 = a1->f0x44_32;
        v10 = (void *)a1->f0x48_64;
        if ((uint8_t)sub_144e37090(v11, v10) == 0) {
            v9 = v11;
        } else {
            sub_144ed4d10(a1);
            v9 = a1->f0x44_32;
            v10 = (void *)a1->f0x48_64;
        }
    }
    if (v9 != 0) {
        v12 = 0;
        do {
            sub_144f4c940(*(uint64_u *)(v10 + v12));
            v12 = v12 + 8;
        } while ((uint64_t)v9 << 3 != v12);
    }
    return;
}
