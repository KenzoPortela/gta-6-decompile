#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14019bd10.h"
#include "unsorted/140007980.h"
#include "unsorted/14019bd30.h"
#include "unsorted/144eb7510.h"

int8_t sub_14019bd10(struct s_14019bd30_0 *a1, uint64_t a2)
{
    uint64_t v1;

    if ((uint32_t)a2 != -1) {
        v1 = sub_144eb7510(a1, a2);
    } else {
        v1 = sub_14019bd30(a1);
    }
    return v1 != 0;
}
