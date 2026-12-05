#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14043ac70.h"
#include "unsorted/14043ad70.h"
#include "unsorted/14111ba00.h"
#include "unsorted/1416a9910.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145270a40.h"

struct s_14043ac70_0 *sub_14043ac70(struct s_14043ac70_0 *a1, struct s_14043ac70_1 *a2)
{
    uint32_t v1, v4;
    struct s_1416a9910_0 *v2, *v6;
    uint64_t v3, v7;
    struct s_145270a40_1 *v5;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_1416a9910_0 *)a1->f0x8_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        for (;;) {
            sub_1416a9910(v2);
            if (v3 == 80) break;
            v2 = (void *)v2 + 80;
            v3 = v3 - 80;
        }
    }
    a1->f0x4_32 = 0;
    v4 = a2->f0x4_32;
    if (v4 == 0) {
        return a1;
    }
    v5 = (struct s_145270a40_1 *)a2->f0x8_64;
    v6 = (struct s_1416a9910_0 *)a1->f0x8_64;
    if (a1->f0x0_32 < v4) {
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v6 = (struct s_1416a9910_0 *)sub_144d9c140(16, ((uint64_t)v4 << 4) + ((uint64_t)v4 << 6));
        a1->f0x8_64 = (uint64_t)v6;
        if (v6 == NULL) {
            __trap("bp");
        }
        a1->f0x0_32 = v4;
    }
    v7 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 6);
    do {
        if (v6 != NULL) {
            sub_14043ad70(v6, v5);
        }
        v6 = (void *)v6 + 80;
        v5 = (void *)v5 + 80;
        v7 = v7 - 80;
    } while (v7 != 0);
    a1->f0x4_32 = v4;
    return a1;
}
