#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140613720.h"

uint64_t sub_140613720(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    if (a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 3)(a1, a2, a3, a4);
}
