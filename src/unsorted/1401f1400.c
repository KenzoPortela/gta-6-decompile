#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401f1400.h"

void sub_1401f1400(void *a1, struct s_1401f1400_1 *a2)
{
    uint8_t v1;

    VCALL(a1, 8)(a1);
    if (a2 != NULL) {
        v1 = a2->f0x14a_8;
        a2->f0x14a_8 = v1 + (uint32_t)(v1 == 0);
    }
    return;
}
