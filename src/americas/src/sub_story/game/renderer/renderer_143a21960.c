#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a21960.h"

void *sub_143a21960(void *a1, void *a2, void *a3)
{
    void *v1;
    uint128_t local_28;
    uint128_t local_18;

    local_28 = *(uint128_t *)a3;
    v1 = *(ptr_u *)(*(uint64_u *)a2 + 24);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 13))(v1, &local_28, &local_18)   != 0) {
            *(uint128_t *)a1 = local_18;
            return a1;
        }
    }
    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(a1 + 8) = 0x7f7fffff7f7fffff;
    return a1;
}
