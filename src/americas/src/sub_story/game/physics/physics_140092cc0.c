#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140092cc0.h"
#include "americas/src/sub_story/game/network/network_140266500.h"

int8_t sub_140092cc0(void *a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2, v3;

    if (a2 == 0xde7ecd51) {
        v1 = 1;
    } else {
        v2 = VCALL(a1, 8)(a1);
        if (a2 == 0 || v2 == 0) {
            v1 = 0;
        } else {
            v3 = sub_140266500(VCALL(a1, 8)(a1), a2);
            v1 = v3 != 0;
        }
    }
    return v1;
}
