#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140610410.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/1401989f0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1406104c0.h"
#include "unsorted/140610540.h"
#include "unsorted/144f02c90.h"
#include "unsorted/145478e80.h"

void sub_140610410(struct s_140610410_0 *a1, struct s_140610410_1 *a2)
{
    struct s_144f02e30_0 *v1;
    struct s_140610410_32 *v2;
    uint64_t v3, v4, v7;
    uint32_t v5, v8;
    struct s_145478e80_0 *v6;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140610410_32 *)sub_144f02e30(v1, 1);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_140610540(*(uint64_u *)(v2->f0x28_64 + 4688));
    v4 = a1->f0x200_32;
    v5 = 0;
    do {
        if ((uint32_t)v4 == 64) {
            return;
        }
        v6 = (struct s_145478e80_0 *)sub_1406104c0((void *)v2 + 32, v5, (uint8_t)v3);
        if (v6 != NULL) {
            v7 = sub_145478e80(v6, 0, 0);
            v8 = v4 + 1;
            a1->f0x200_32 = v8;
            *(uint64_u *)((void *)a1 + ((int64_t)(int32_t)v4 << 3)) = v7;
            v4 = v8;
        }
        v5 = v5 + 1;
    } while (v5 != 20);
    return;
}
