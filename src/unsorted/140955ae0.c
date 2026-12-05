#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140955ae0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140275110.h"

int32_t sub_140955ae0(struct s_140955ae0_0 *a1, void *a2)
{
    uint32_t v1, v5;
    uint64_t v2;
    struct s_140955ae0_32 *v3;
    int32_t v4;
    uint8_t local_58[32];

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)((void *)a1 + v2 + 24);
        if ((int32_t)v3->f0x54_32 < 0) goto continue_b4;
        *(v256_u *)local_58 = *(v256_u *)a2;
        v4 = (uint32_t)VCALL(v3, 8)(v3, local_58);
        if (v4 > -1) {
            v5 = v4;
            break;
        }
    continue_b4:
        v2 = v2 + 8;
        if ((uint64_t)v1 << 3 == v2) {
            v5 = 0xffffffff;
            break;
        }
    }
    return v5;
}
