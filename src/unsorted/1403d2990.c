#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403d2990.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140062fc0.h"
#include "unsorted/140299220.h"

struct s_1403d2990_0 *sub_1403d2990(struct s_1403d2990_0 *a1, struct s_1403d2990_1 *a2)
{
    struct s_1403d2990_1 *v1;
    uint32_t v2;

    v1 = (struct s_1403d2990_1 *)a1->f0x50_64;
    if (__builtin_expect(!!(v1 == a2), 1)) {
        return a1;
    }
    if (a2 != NULL) {
        a2->f0x8_32 = a2->f0x8_32 + 1;
        v1 = (struct s_1403d2990_1 *)a1->f0x50_64;
    }
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    a1->f0x50_64 = (uint64_t)a2;
    return VCALL(a1, 13)(a1);
}
