#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int8_t sub_145430e70(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_144dd7540(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)(v1 + ((uint64_t)(a2 >> 5) << 2) + 1372);
        v2 = (v3 >> (a2 & 0x1f)) & 1;
    }
    return v2;
}
