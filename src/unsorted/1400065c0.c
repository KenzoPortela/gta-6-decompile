#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400065c0.h"
#include "unsorted/1428c8700.h"

uint64_t sub_1400065c0(void)
{
    uint8_t v1;
    struct s_1400065c0_32 *v2;
    void *v3;

    for (;;) {
        v1 = *(uint8_t *)&g_149c3e0be;
        if (v1 == 255) break;
        v2 = *(ptr_u *)(*(uint64_u *)&g_149c3e088 + ((uint64_t)v1 << 3));
        v3 = (void *)v2->f0x10_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 76))(v3, v2)   == 0) break;
        sub_1428c8c90();
    }
    return *(uint64_u *)&g_149c3e0a0;
}
