#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400f7c20.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140004b40.h"
#include "unsorted/142083f10.h"
#include "unsorted/14221b0f0.h"
#include "unsorted/144d9dab0.h"

void sub_1400f7c20(struct s_14221bad0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;

    sub_140004b40(&g_1471bfad8);
    v1 = *(uint64_u *)&g_149e1dac0;
    if (v1 > a3 || a4 + a3 > v1 + *(uint64_u *)&g_149e1dac8) {
        __trap("bp");
    }
    sub_14221bad0(a1, a2, a3, a4);
    sub_144d9dab0(&g_1471bfad8); return;
}
