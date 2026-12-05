#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141046e70.h"
#include "unsorted/1400682f0.h"

int8_t sub_141046e70(void *a1)
{
    struct s_141046e70_32 *v1;

    if (a1 != NULL) {
        v1 = *(ptr_u *)a1;
        if (v1 != NULL) {
            return v1->f0x30_16 == 0;
        }
    }
    return 0;
}
