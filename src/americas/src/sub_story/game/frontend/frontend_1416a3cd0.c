#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a3cd0.h"
#include "americas/src/sub_story/game/script/script_1416a3d20.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

int8_t sub_1416a3cd0(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_1416a3d20(a2);
    v2 = 1;
    if ((uint32_t)v1 == 0x20cda4a9 || (uint32_t)v1 == 0x38db99ac) {
        return v2;
    }
    if (__builtin_expect(!!((uint32_t)v1 == 0x2e90c5d5), 0)) {
        return sub_144e2c670(0x58a37bc);
    }
    return 0;
}
