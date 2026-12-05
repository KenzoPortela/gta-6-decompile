#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14053b7f0.h"
#include "unsorted/140013640.h"
#include "unsorted/140072420.h"

int32_t sub_14053b7f0(struct s_14053b7f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    v1 = a1->f0x8_64;
    v2 = a2;
    v3 = (uint64_t)a1->f0x4_32 & 0x7fffffff;
    if (v3 != 0) {
        v4 = 0;
        do {
            v2 = sub_140013640(*(uint32_u *)((v1 != 1 ? v1 + (uint64_t)a1 + 8 : 0) + v4), (uint32_t)v2);
            v4 = v4 + 4;
        } while (v3 << 2 != v4);
    }
    return v2;
}
