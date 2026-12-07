#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142062500.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

int8_t sub_142062500(uint32_t a1)
{
    uint64_t v1, v2, v3;

    v1 = sub_144f3aef0(a1);
    if (v1 != 0) {
        v2 = sub_1450e52e0(v1 + 16, 54);
        if (__builtin_expect(!!((uint32_t)v2 != 0), 0)) {
            v3 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v2, 54);
            if ((uint32_t)v3 < 8000) {
                return 1;
            }
        }
    }
    return 0;
}
