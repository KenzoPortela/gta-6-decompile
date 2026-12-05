#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408b1620.h"
#include "unsorted/14002cd70.h"
#include "unsorted/145285440.h"

void sub_1408b1620(struct s_1408b1620_0 *a1, struct s_1408b1620_1 *a2)
{
    v256_t v1, v2;
    void *v3;

    sub_1452858d0(a1);
    v1 = *(v256_u *)a2;
    v2 = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)((void *)a1 + 32) = v2;
    *(v256_u *)a1 = v1;
    v3 = (void *)a2->f0x40_64;
    if (v3 != NULL) {
        a1->f0x40_64 = VCALL(v3, 2)(v3, trunc128_256(v2));
    }
    return;
}
