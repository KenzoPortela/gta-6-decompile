#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14115b1e0.h"
#include "unsorted/1405e7fe0.h"
#include "unsorted/140759c40.h"
#include "unsorted/141d6edc0.h"
#include "unsorted/142789f80.h"

void sub_14115b1e0(struct s_1427946f0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    if ((uint32_t)a3 == 0) {
        v1 = sub_141d6fce0(a2, 0);
        if (v1 == 0) {
            a3 = 0;
        } else {
            a3 = *(uint32_u *)v1;
        }
    }
    sub_1427946f0(a1, a2, a3); return;
}
