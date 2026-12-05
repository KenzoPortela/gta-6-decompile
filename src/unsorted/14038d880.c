#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14038d880.h"
#include "unsorted/140004810.h"

int8_t sub_14038d880(void *a1, uint8_t a2)
{
    uint32_t v1;

    if (a2 != 0) {
        if ((uint8_t)sub_140004810() != 0) {
            return 0;
        }
    }
    v1 = *(uint32_u *)(VCALL(a1, 1)(a1)   + 104);
    return v1 != *(uint32_u *)(*(uint64_u *)&g_146c65000 + 104);
}
