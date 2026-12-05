#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407c9200.h"
#include "unsorted/14018d860.h"
#include "unsorted/140253860.h"
#include "unsorted/1452b2e40.h"

int32_t sub_1407c9200(struct s_1407c9200_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;
    struct s_1407c9200_32 *v5;

    v1 = a1->f0x6c_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = (void *)a1->f0x70_64;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v3 + v4);
        if (v5 == NULL) break;
        if ((uint8_t)sub_1452b2e40(v5->f0x10_64, v5->f0x1c_32) == 0) break;
        v4 = v4 + 8;
        if ((uint64_t)v1 << 3 == v4) {
            return v2;
        }
    }
    return 0;
}
