#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141182cc0.h"
#include "unsorted/141182d00.h"
#include "unsorted/144d9a260.h"

void *sub_141182cc0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
        sub_141182d00(v1 + 16);
    }
    return v1;
}
