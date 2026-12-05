#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14120a580.h"
#include "unsorted/1403b4de0.h"

int32_t sub_14120a580(void *a1, struct s_14120a580_1 *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = a2->f0x8_32;
    }
    *(uint32_u *)a1 = v1;
    return v1;
}
