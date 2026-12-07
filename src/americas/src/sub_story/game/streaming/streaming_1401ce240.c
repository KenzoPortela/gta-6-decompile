#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ce240.h"

void sub_1401ce240(void *a1, void *a2, void *a3, uint32_t a4)
{
    void *v1;
    struct s_1401ce240_32 *v2;
    uint128_t v3;

    v1 = a2 + ((uint64_t)(a4 >> 16) << 3);
    v2 = *(ptr_u *)(a1 + ((uint64_t)*(uint16_u *)(v1 + 4) << 3));
    if (v2 == NULL) {
        v3 = 0;
    } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   != 0) {
        v3 = 0;
    } else {
        VCALL(v2, 2)(v2);
        v3 = *(uint128_t *)(v2->f0x30_64 + ((uint32_t)*(uint16_u *)(v1 + 2) << 4));
    }
    *(uint128_t *)a3 = v3;
    return;
}
