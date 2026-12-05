#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ba38e0.h"
#include "unsorted/140430870.h"
#include "unsorted/140ba38d0.h"

int32_t sub_140ba38e0(struct s_140ba38e0_0 *a1)
{
    uint8_t v1;
    bool v2;

    do {
        v1 = a1->f0x3a_8;
        v2 = v1 == 0;
        a1->f0x3a_8 = v2 ? 1 : v1;
    } while ((uint8_t)-v1 != 0);
    return v2 ? 0 : (uint64_t)v1;
}
