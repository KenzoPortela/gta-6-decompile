#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140188050.h"
#include "unsorted/140003340.h"
#include "unsorted/14001cc30.h"
#include "unsorted/144fb5500.h"

int32_t sub_140188050(struct s_144fb5500_0 *a1, uint32_t a2)
{
    struct s_140188050_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)sub_144fb5500(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x10_32 - 1;
    }
    return v2;
}
