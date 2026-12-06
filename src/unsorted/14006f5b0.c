#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14006f5b0.h"
#include "unsorted/140065f80.h"
#include "unsorted/144986900.h"
#include "unsorted/144adad50.h"
#include "unsorted/144ed1440.h"

struct s_14006f5b0_16 *class_1466d1590__vf5(uint64_t a1, struct s_144adad50_1 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint128_t v1;
    struct s_14006f5b0_16 *v2;

    v1 = a5;
    v2 = (struct s_14006f5b0_16 *)sub_144ed1510(*(uint32_u *)a3);
    if (v2 == NULL || v2->f0x88_64 == 0) {
        return v2;
    }
    return sub_144adad50(v2, a2, a4, v1);
}
