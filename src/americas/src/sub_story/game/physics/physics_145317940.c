#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145317940.h"

int32_t sub_145317940(void *a1, void *a2, uint64_t a3, uint16_t a4)
{
    uint64_t v1;
    uint16_t v2, v3;

    v1 = ((uint32_t)a4 << 5) + (uint64_t)a1;
    if (__builtin_expect(!!((uint16_t)a3 == 0xfffe || *(uint8_t *)(v1 + 24) == 0), 0)) {
        v2 = *(uint16_u *)(a2 + ((uint32_t)*(uint16_u *)(v1 + 20) << 6) + 28);
        if (v2 == 0xffff) {
            return 0;
        }
        v3 = v2;
    } else {
        v3 = (uint16_t)a3 + *(uint16_u *)(v1 + 20);
    }
    return *(uint8_t *)(a2 + ((uint32_t)v3 << 6) + 12);
}
