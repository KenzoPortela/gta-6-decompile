#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d87a10.h"
#include "unsorted/140001000.h"
#include "unsorted/140321c30.h"
#include "unsorted/14099ada0.h"
#include "unsorted/142a8ffe0.h"

void sub_140d87a10(struct s_140d87a10_0 *a1, uint32_t a2)
{
    if (a2 == 0) {
        sub_142a90c70((void *)a1 + 176);
        sub_1409a11b0(a1, 2); return;
    }
    a1->f0x260_32 = a2 + *(uint32_u *)&g_14abbef40;
    return;
}
