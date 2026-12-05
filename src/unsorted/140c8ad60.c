#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c8ad60.h"
#include "unsorted/140003ab0.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/14010ae60.h"
#include "unsorted/1406de7d0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144f62f30.h"

void class_1463d1380__vf4(uint64_t a1, struct s_140c8ad60_1 *a2, struct s_140c8ad60_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v6, v8, v10, v12, v14;
    struct s_140c8ad60_33 *v3;
    void *v4;
    uint8_t v5, v7, v9, v11, v13;

    v1 = *(uint32_u *)(sub_144f62f30(a2->f0x8_64) + 156);
    v2 = sub_144d9fa40(v1);
    v3 = (struct s_140c8ad60_33 *)a3->f0x28_64;
    v4 = (void *)(v2 + (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e88 << 1) * 3);
    v5 = *(uint8_t *)(v4 + 25);
    if (v5 != 30) {
        v6 = *(uint64_u *)(v2 + ((uint64_t)v5 << 3) + 160);
        if (v6 != 0 && v3->f0x38_64 == v6 + 56) {
            sub_1406de7d0(a2, a3, 0); return;
        }
    }
    v7 = *(uint8_t *)(v4 + 26);
    if (v7 != 30) {
        v8 = *(uint64_u *)(v2 + ((uint64_t)v7 << 3) + 160);
        if (v8 != 0 && v3->f0x38_64 == v8 + 56) {
            sub_1406de7d0(a2, a3, 1); return;
        }
    }
    v9 = *(uint8_t *)(v4 + 27);
    if (v9 != 30) {
        v10 = *(uint64_u *)(v2 + ((uint64_t)v9 << 3) + 160);
        if (v10 != 0 && v3->f0x38_64 == v10 + 56) {
            sub_1406de7d0(a2, a3, 2); return;
        }
    }
    v11 = *(uint8_t *)(v4 + 28);
    if (v11 != 30) {
        v12 = *(uint64_u *)(v2 + ((uint64_t)v11 << 3) + 160);
        if (v12 != 0 && v3->f0x38_64 == v12 + 56) {
            sub_1406de7d0(a2, a3, 3); return;
        }
    }
    v13 = *(uint8_t *)(v4 + 29);
    if (v13 != 30) {
        v14 = *(uint64_u *)(v2 + ((uint64_t)v13 << 3) + 160);
        if (v14 != 0) {
            if (v3->f0x38_64 == v14 + 56) {
                sub_1406de7d0(a2, a3, 4); return;
            }
        }
    }
    return;
}
