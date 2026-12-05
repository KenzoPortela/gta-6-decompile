#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d2e7c0.h"
#include "unsorted/140013790.h"
#include "unsorted/14002d460.h"
#include "unsorted/14010ab40.h"

uint64_t class_14633ce90::vf2()
{
    struct s_140d2e7c0_32 *v1;
    int32_t v2, v8;
    uint8_t v3;
    void *v4, *v6, *v9;
    struct s_140d2e7c0_33 *v5;
    uint32_t v7;

    v1 = (struct s_140d2e7c0_32 *)this->f0x710_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x18_32;
    v3 = v1->f0x15_8;
    if (v2 < 0) {
        v4 = (void *)&g_149fe64f0;
    } else {
        v4 = (void *)&g_149fe5f78;
    }
    v5 = (struct s_140d2e7c0_33 *)(((uint32_t)v2 & 0x7fffffff) + *(uint64_u *)v4);
    if (v3 == 0) {
        return v5->f0x28_64;
    }
    v6 = *(ptr_u *)&g_149fe5f78;
    v7 = v3;
    do {
        v8 = v5->f0x1c_32;
        if (__builtin_expect(!!(v8 < 0), 0)) {
            v9 = *(ptr_u *)&g_149fe64f0;
        } else {
            v9 = v6;
        }
        v5 = ((struct s_14036ec80_33 *)(((char *)(v9)) + ((uint32_t)v8 & 0x7fffffff)));
        v7 = v7 - 1;
    } while (v7 != 0);
    return v5->f0x28_64;
}
