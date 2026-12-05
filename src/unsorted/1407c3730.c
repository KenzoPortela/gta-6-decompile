#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407c3730.h"
#include "unsorted/144dd9c70.h"

uint64_t sub_1407c3730(void *a1)
{
    void *v1;

    if (a1 != NULL) {
        v1 = (void *)VCALL(a1, 44)(a1);
        if (v1 != NULL) {
            return sub_144dd9c70(VCALL(v1, 44)(v1), 0x461e92af);
        }
    }
    return 0;
}
