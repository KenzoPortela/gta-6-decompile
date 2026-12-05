#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14079e620.h"
#include "unsorted/14002c7f0.h"
#include "unsorted/140077680.h"
#include "unsorted/1403e3370.h"
#include "unsorted/140549630.h"
#include "unsorted/1406ca8f0.h"

void sub_14079e620(struct s_14079e620_0 *a1)
{
    struct s_14079e670_0 *v1;
    uint64_t v2;

    if (a1->f0xfc_32 != 0) {
        v1 = (void *)a1 + 256;
        v2 = 0;
        for (;;) {
            sub_14079e670(v1);
            v2 = v2 + 1;
            if (v2 >= a1->f0xfc_32) break;
            v1 = (void *)v1 + 16;
        }
    }
    return;
}

void sub_14079e670(struct s_14079e670_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0xc_32;
    if ((uint8_t)sub_1403e33e0(v1) != 0) {
        sub_140077970(*(uint64_u *)&g_14aad3cd0, v1, 0);
        a1->f0xc_32 = 0xffffffff;
    }
    return;
}
