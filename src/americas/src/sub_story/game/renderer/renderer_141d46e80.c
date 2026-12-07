#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141d46e80.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

int8_t sub_141d46e80(uint32_t a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_144da10f0(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = sub_144e92640(v1 + 848, 409);
        v2 = (uint32_t)v3 != -1;
    }
    return v2;
}
