#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140350100.h"
#include "unsorted/140007b80.h"
#include "unsorted/140051d40.h"
#include "unsorted/140350170.h"
#include "unsorted/1403501b0.h"

void sub_140350100(void *a1, struct s_140350100_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_140350210_0 *v3;
    uint8_t local_20[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_140350210_0 *)sub_140350170(local_20);
    }
    sub_140350150(a1, v3, a3); return;
}

uint128_t sub_140350150(void *a1, struct s_140350210_0 *a2, uint8_t a3)
{
    *(uint128_t *)a1 = 0;
    if (a2 == NULL) {
        return 0;
    }
    return sub_1403501b0(a2, a1, a3);
}
