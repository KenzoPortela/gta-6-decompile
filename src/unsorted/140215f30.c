#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140215f30.h"
#include "unsorted/144a4d500.h"
#include "unsorted/144d9a260.h"

void class_1466cad90__vf1_off256(struct s_140215f30_0 *a1, struct s_140215f30_1 *a2)
{
    struct s_140215f30_32 *v1;
    uint32_t v2, v3, v4, v7, v8;
    uint64_t v5, v9;
    void *v6;
    uint32_t local_1c;

    v1 = (struct s_140215f30_32 *)a1->f0x138_64;
    if (v1 != NULL) {
        v2 = v1->f0x3e8_32;
        if (v2 != 0) {
            a2->f0x5c_32 = v2;
            a2->f0x60_32 = *(uint32_u *)(a1->f0x138_64 + 1004);
        }
    }
    if (((uint8_t)~a1->f0x124_32 & 3) != 0) {
        return;
    }
    a2->f0x8_8 = 1;
    v3 = a1->f0x124_32;
    sub_144a4d5b0((uint8_t)v3, a1->f0x138_64, &local_1c);
    a2->f0x1b4_32 = local_1c;
    v4 = a2->f0x1e4_32;
    if (v4 != a2->f0x1e0_32) {
        v5 = v4;
        v6 = (void *)a2->f0x1e8_64;
    } else {
        v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v6 = (void *)sub_144d9c140(4, (uint64_t)v7 << 3);
        v8 = a2->f0x1e4_32;
        if (v8 != 0) {
            memcpy(v6, a2->f0x1e8_64, (uint64_t)v8 << 3);
        }
        v9 = a2->f0x1e8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a2->f0x1e8_64 = (uint64_t)v6;
        a2->f0x1e0_32 = v7;
        v5 = a2->f0x1e4_32;
    }
    a2->f0x1e4_32 = v5 + 1;
    *(uint64_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = 0x1b6d8a7bb;
    a2->f0x1b0_32 = 0;
    return;
}
