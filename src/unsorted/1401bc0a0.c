#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401bc0a0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14507ad00.h"

void *sub_1401bc0a0(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_14abcc310;
    v2 = (void *)VCALL(v1, 14)(v1, a1, ((a3 + a4) << 4) | 4, 0);
    if (v2 != NULL) {
        *(uint32_u *)v2 = 1;
        sub_14507ad00(v2 + 4, a2, a3);
    }
    return v2;
}
