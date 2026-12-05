#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d109e0.h"
#include "unsorted/140073c90.h"
#include "unsorted/14047cb10.h"
#include "unsorted/140d10a00.h"

int8_t sub_140d109e0(struct s_14047cb10_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_140d10a00(a1);
        v1 = (uint32_t)v2 != 0;
    }
    return v1;
}
