#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c1e720.h"
#include "unsorted/140c1e750.h"
#include "unsorted/140c1e790.h"

uint64_t sub_140c1e720(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_140c1e750(a1, a2);
    if (v1 == 0) {
        return sub_140c1e790(a1, a2);
    }
    return v1;
}
