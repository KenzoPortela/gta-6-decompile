#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140591360.h"
#include "unsorted/140669c40.h"

void *sub_140591360(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_14066a3d0(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}
