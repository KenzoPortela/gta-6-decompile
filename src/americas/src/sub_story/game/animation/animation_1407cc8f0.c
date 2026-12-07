#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1407cc8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b7e10.h"

int8_t sub_1407cc8f0(uint64_t a1, uint8_t a2, uint64_t a3, uint8_t a4)
{
    uint8_t v1;
    uint64_t v2, v3;

    if (a2 != a4) {
        v1 = 0;
    } else {
        v2 = sub_1412b7e10(a1, a2);
        v3 = sub_1412b7e10(a3, a2);
        v1 = v2 == v3;
    }
    return v1;
}
