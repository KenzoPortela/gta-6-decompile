#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211a9b0.h"

int8_t sub_14211a9b0(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;
    uint8_t v3;
    uint32_t v4;

    v1 = a3 >> 16;
    v2 = *(ptr_u *)(a1 + ((uint64_t)*(uint16_u *)(a2 + (v1 << 3) + 4) << 3));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        v4 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, a2, v1)   - 5;
        v3 = v4 < 3;
    }
    return v3;
}
