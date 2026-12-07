#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140da3ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_140da3bf0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

int32_t sub_140da3ba0(struct s_140da3ba0_0 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_144da10f0(a1->f0x9c_32);
    if (v1 != 0) {
        if (__builtin_expect(!!((uint32_t)sub_144e92640(v1 + 288, 338) != -1), 0)) {
            return sub_140da3bf0(a1, a2, 1);
        }
    }
    return 0;
}
