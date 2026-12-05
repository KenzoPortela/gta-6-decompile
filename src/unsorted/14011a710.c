#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14011a710.h"
#include "unsorted/14011a080.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/144fefc30.h"

void sub_14011a710(struct s_14011a710_0 *a1)
{
    struct s_14011a080_0 *v1, *v3;
    uint32_t v2;
    uint64_t local_20;

    v1 = (struct s_14011a080_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            sub_14011a080(v3);
            sub_144fefc30((void *)v3 + 4);
            v3 = (void *)v3 + 40;
        } while ((uint64_t)v3 != (uint64_t)v1 + (uint64_t)v2 * 40);
        v1 = (struct s_14011a080_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_144fc9930(&local_20, 0);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x8_64 = 0;
    return;
}
