#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ce1e0.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"

void sub_1401ce1e0(void *a1, void *a2, struct class_1465a1bc0 *a3, uint32_t a4)
{
    void *v1;
    struct s_1401ce1e0_32 *v2;
    uint128_t v3;

    v1 = a2 + ((uint64_t)(a4 >> 16) << 3);
    v2 = *(ptr_u *)(a1 + ((uint64_t)*(uint16_u *)(v1 + 4) << 3));
    if (v2 == NULL) {
        v3 = 0;
    } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   != 0) {
        v3 = 0;
    } else {
        v3 = *(uint128_t *)(v2->f0x50_64 + ((uint32_t)*(uint16_u *)(v1 + 2) << 4));
    }
    *(uint128_t *)a3 = v3;
    return;
}
