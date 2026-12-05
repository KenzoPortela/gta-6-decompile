#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403db380.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1404b8950.h"
#include "unsorted/144e6d7e0.h"

void sub_1403db380(struct s_1403db380_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2;
    struct s_1403db380_32 *v3;
    uint64_t v4;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x10_32;
    if (v2 != 0) {
        v3 = *(ptr_u *)v1;
        if (v3 != NULL) {
            v4 = sub_144e6ea40(v3->f0x9c_32);
            if (v4 != 0) {
                sub_1404b8950(sub_144e6e9f0(v4), (uint64_t)v2 | 0x500000000, a2, 0x8000);
                a1->f0x14_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
    return;
}
