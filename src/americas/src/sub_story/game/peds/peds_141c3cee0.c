#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c3cee0.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"

int8_t sub_141c3cee0(uint32_t a1, uint8_t a2)
{
    struct s_144fb8950_0 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_144fb8950_0 *)sub_144fab120(a1);
    if (v1 != NULL) {
        v2 = sub_144eadaa0(v1);
        v3 = ~(uint8_t)v2 & a2;
    } else {
        v3 = 0;
    }
    return v3;
}
