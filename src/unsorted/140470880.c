#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140470880.h"
#include "unsorted/14002fb50.h"

int8_t sub_140470880(struct s_140470880_0 *a1)
{
    int32_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = a1->f0x2ff0_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)((void *)a1 + v2 + 0x2bb0);
        if (v3 == NULL) goto continue_b4;
        v4 = VCALL(v3, 1)(v3, 0xa47eab50);
        if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
            return 1;
        }
    continue_b4:
        v2 = v2 + 184;
    } while ((uint64_t)((int64_t)v1 * 184) != v2);
    return 0;
}
