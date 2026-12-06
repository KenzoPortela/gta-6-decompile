#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401da3f0.h"
#include "unsorted/140104070.h"
#include "unsorted/1401da390.h"
#include "unsorted/144d9a260.h"

void *sub_1401da3f0(uint64_t a1)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_14712b5f8;
    if (v1 != NULL) {
        v2 = (void *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v1, a1, 8);
        if (v2 != NULL) {
            return v2;
        }
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(a1, 8);
}
