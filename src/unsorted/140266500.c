#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140266500.h"
#include "unsorted/140007d30.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140047dc0.h"

void *sub_140266500(struct s_140266500_0 *a1, uint32_t a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v5, v6;
    struct s_140266500_32 *v4;
    uint32_t local_3c;

    v1 = a1->f0x14_32;
    if (v1 < 1) {
        v2 = NULL;
    } else {
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)((void *)a1 + (v3 << 3) + 24);
            v5 = sub_140047dc0(v4, a2, &local_3c);
            v6 = v4->f0x28_64;
            if (((v6 != 0) & (uint8_t)v5) == 1) break;
            v3 = v3 + 1;
            if ((uint64_t)v1 == v3) {
                return NULL;
            }
        }
        v2 = (void *)(v6 + (int64_t)(int32_t)local_3c * 80);
    }
    return v2;
}
