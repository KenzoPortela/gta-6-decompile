#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411c3a00.h"
#include "unsorted/140073030.h"

void sub_1411c3a00(struct s_1411c3a00_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;
    float v5;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v3);
        v5 = as_f32((uint32_t)VCALL(v4, 4)(v4));
        if (v5 != -1.0f) {
            return;
        }
        v3 = v3 + 8;
    } while ((uint32_t)v1 << 3 != v3);
    return;
}
