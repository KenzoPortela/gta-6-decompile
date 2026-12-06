#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400c67d0.h"
#include "unsorted/140065f80.h"
#include "unsorted/1405e5c30.h"
#include "unsorted/144986900.h"
#include "unsorted/144ad8d90.h"
#include "unsorted/144ed1440.h"
#include "unsorted/144fd2f00.h"

struct s_1400c67d0_16 *class_1466d1590__vf7(uint64_t a1, struct s_144ad8d90_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    struct s_144fd2f00_2 *v1;
    uint128_t v2;
    struct s_1400c67d0_16 *v3;

    v1 = (struct s_144fd2f00_2 *)a5;
    v2 = a6;
    v3 = (struct s_1400c67d0_16 *)sub_144ed1510(*(uint32_u *)a3);
    if (v3 == NULL || v3->f0x88_64 == 0) {
        return v3;
    }
    return sub_144ad8d90(v3, a2, v1, v2);
}
