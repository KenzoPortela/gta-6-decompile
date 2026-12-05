#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14031ed20.h"
#include "unsorted/1451d8c80.h"

void sub_14031ed20(struct s_14031ed20_0 *a1)
{
    if (*(uint8_t *)(a1->f0x248_64 + 44) == 1) {
        if ((uint8_t)sub_1451d8c80() != 0) {
            return;
        }
    }
    VCALL(a1, 22)(a1); return;
}
