#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142dec090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"

int8_t sub_142dec090(void *a1, struct s_142dec090_1 *a2)
{
    uint64_t v1, v3, v5;
    void *v2;
    uint32_t v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_144f3aef0(a2->f0x9c_32);
    if (v1 != 0) {
        v2 = (void *)(v1 + 1232);
        v3 = sub_14525b1e0(v2, 13);
        if (v3 != 0) {
            v4 = 13;
        } else {
            v3 = sub_14525b1e0(v2, 27);
            if (v3 == 0) {
                return 0;
            }
            v4 = 27;
        }
        v5 = sub_14068e100(v2, v4);
        return ((uint32_t)v5 != 0) & (v3 == (uint64_t)a1);
    }
    return 0;
}
