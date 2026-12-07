#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145a637a0.h"

int8_t sub_145a637a0(void *a1, uint16_t a2, uint32_t a3)
{
    bool v1;

    v1 = (uint32_t)sub_145a637c0(a1, a2, a3) != -1;
    return v1;
}

int32_t sub_145a637c0(void *a1, uint16_t a2, uint32_t a3)
{
    void *v1;
    uint64_t v2, v4;
    uint32_t v3;

    v1 = a1 + (uint64_t)a2 * 24;
    v2 = *(uint16_u *)(v1 - 8);
    for (;;) {
        if (v2 <= 0) {
            v3 = 0xffffffff;
            break;
        }
        v4 = v2 - 1;
        if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v1 - 16) + (v2 << 3) - 8) + 8) == a3) {
            v3 = v4;
            break;
        }
        v2 = v4;
    }
    return v3;
}
