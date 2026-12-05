#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402ac110.h"

void *sub_1402ac110(struct s_1402ac110_0 *a1)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3, v5;
    bool v6;

    if (a1->f0x18_32 + a1->f0x1c_32 >= a1->f0x6_16) {
        return NULL;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x14_32;
    v3 = a1->f0x0_64;
    if ((~v3 & 0xffff00000000) == 0) {
        return NULL;
    }
    for (;;) {
        v4 = v1 + (uint16_t)(v3 >> 32) * v2;
        v5 = a1->f0x0_64;
        v6 = v3 == v5;
        a1->f0x0_64 = v6 ? (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v4 << 32) : v5;
        v3 = v6 ? v3 : v5;
        if (v6) break;
        if ((~v3 & 0xffff00000000) == 0) {
            return NULL;
        }
    }
    return v4;
}
