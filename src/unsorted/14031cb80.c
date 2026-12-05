#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14031cb80.h"
#include "unsorted/140051d40.h"
#include "unsorted/144fbbe70.h"

int8_t sub_14031cb80(void *a1)
{
    struct s_14031cb80_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = *(ptr_u *)a1;
    v2 = sub_144fbbe70(v1->f0x9c_32);
    if (v2 != 0) {
        v3 = 0;
    } else {
        v3 = v1->f0x30_8 == 2;
    }
    return v3;
}
