#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140604e10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140604e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140604ec0.h"
#include "americas/src/sub_story/game/physics/physics_144fd5f10.h"

int8_t sub_140604e10(struct s_140604ec0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_144fd5f10(a2);
    if ((uint8_t)v1 == 0) {
        v2 = 1;
    } else {
        v3 = sub_140604e50(a1, a2);
        v2 = v3 != 0;
    }
    return v2;
}
