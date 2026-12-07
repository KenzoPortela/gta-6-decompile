#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144331f80.h"
#include "americas/src/sub_story/game/peds/peds_1414a7de0.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int32_t sub_144331f80(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_144331f80_32 *v3;

    v1 = sub_144da28f0(a1);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = (struct s_144331f80_32 *)sub_14520f7a0(a1);
        if (v3 != NULL) {
            return sub_142dae250(v3->f0x498_64, v3->f0x4a0_32, a2);
        }
        v2 = 0;
    }
    return v2;
}
