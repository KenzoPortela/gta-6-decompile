#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400c4090.h"
#include "unsorted/140062fc0.h"
#include "unsorted/1400c3ad0.h"
#include "unsorted/1400c3e00.h"

void sub_1400c4090(struct s_1400c4090_0 *a1, struct s_1400c4090_1 *a2, uint32_t a3, uint64_t a4)
{
    void *v1, *v6;
    uint64_t v2, v3;
    struct s_1400c4090_32 *v4;
    bool v5;
    struct s_1400c4090_33 *v7;
    uint32_t v8, v9;

    v1 = (void *)a1->f0x38_64;
    v2 = a3;
    v3 = v2 << 3;
    v4 = *(ptr_u *)(v1 + v3);
    v5 = v4 == NULL;
    if (!v5) {
        v4->f0x18_32 = v4->f0x18_32 + 1;
        v1 = (void *)a1->f0x38_64;
        if (__builtin_expect(!!(*(uint64_u *)(v1 + v3) == (uint64_t)a2), 0)) {
            *(uint8_t *)(a1->f0x88_64 + v2) = a4;
            goto L_b5;
        }
    }
    a2->f0x18_32 = a2->f0x18_32 + 1;
    v6 = v1 + v3;
    v7 = *(ptr_u *)v6;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            VCALL(v7, 0)(v7, 1);
            a4 = (uint32_t)a4;
        }
    }
    *(ptr_u *)v6 = a2;
    *(uint8_t *)(a1->f0x88_64 + v2) = a4;
    if (__builtin_expect(!!(v5), 1)) {
        return;
    }
L_b5:
    v9 = v4->f0x18_32;
    v4->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        VCALL(v4, 0)(v4, 1); return;
    }
    return;
}
