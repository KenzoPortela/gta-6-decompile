#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dd0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4540.h"
#include "americas/src/sub_story/game/physics/physics_144fd5f20.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5f50.h"
#include "americas/src/sub_story/game/physics/physics_144fd5f60.h"

int32_t sub_1404dd0a0(void *a1)
{
    uint64_t rsi;
    uint64_t v1, v2, v4, v5, v6;
    uint32_t v3;

    v1 = VCALL(a1, 1)(a1);
    v2 = sub_144fd5f20((uint32_t)v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 == 0) {
        return v3;
    }
    v4 = VCALL(a1, 1)(a1);
    if ((uint8_t)sub_144fd5f60((uint32_t)v4) != 0) {
        return v3;
    }
    v5 = VCALL(a1, 1)(a1);
    if ((uint8_t)sub_144fd5f50((uint32_t)v5) != 0) {
        v6 = VCALL(a1, 1)(a1);
        if ((uint8_t)sub_1413f4ab0((uint32_t)v6) != 0) {
            return v3;
        }
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   == 0xc0000001) {
            return v3;
        }
        VCALL(a1, 1)(a1);
    }
    return 0;
}
