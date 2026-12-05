#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400c3f20.h"
#include "unsorted/140062fc0.h"
#include "unsorted/1400c3ad0.h"
#include "unsorted/1448b6a20.h"
#include "unsorted/1448b6ad0.h"

void sub_1400c3f20(struct s_1400c3f20_0 *a1, struct s_1400c3f20_1 *a2, uint64_t a3)
{
    uint32_t v1, v2, v5, v6, v7;
    uint64_t v3, v8;
    void *v4, *v9;

    a2->f0x18_32 = a2->f0x18_32 + 1;
    v1 = a1->f0x34_32;
    if (v1 == a1->f0x30_32) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        sub_1448b6a20((void *)a1 + 48, v2);
        v3 = a1->f0x34_32;
        a3 = (uint32_t)a3;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x38_64;
    v5 = v3 + 1;
    a1->f0x34_32 = v5;
    if (v4 == NULL) {
        v6 = a2->f0x18_32;
        a2->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(a2, 0)(a2, 1, a3, v5);
            a3 = (uint32_t)a3;
        }
    } else {
        *(ptr_u *)(v4 + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    }
    v7 = a1->f0x84_32;
    if (v7 == a1->f0x80_32) {
        sub_1448b6ad0((void *)a1 + 128, (v7 > 1 ? v7 >> 1 : 1) + v7);
        v8 = a1->f0x84_32;
        a3 = (uint32_t)a3;
    } else {
        v8 = v7;
    }
    v9 = (void *)a1->f0x88_64;
    a1->f0x84_32 = v8 + 1;
    *(uint8_t *)(v9 + (uint32_t)v8) = a3;
    return;
}
