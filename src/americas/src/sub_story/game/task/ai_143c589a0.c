#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c589a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/peds/peds_141025770.h"
#include "americas/src/sub_story/game/frontend/frontend_14169b100.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

void *sub_143c589a0(uint32_t a1)
{
    struct s_143c589a0_32 *v1;
    uint64_t v2;
    struct s_143c589a0_33 *v3;
    struct s_143c589a0_34 *v4;
    uint32_t v5;
    void *v6;

    v1 = (struct s_143c589a0_32 *)sub_1410259a0(a1);
    v2 = v1->f0x28_64;
    if (v2 != 0) {
        return sub_144db6300(v1->f0x20_64, v2);
    }
    v3 = (struct s_143c589a0_33 *)sub_140cb9720(a1);
    if (v3 == NULL) {
        return sub_144db6300(v1->f0x20_64, v2);
    }
    v4 = (struct s_143c589a0_34 *)v3->f0x78_64;
    if (v4 != NULL) {
        v5 = v4->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)sub_14169b840(v5);
            if (v6 != NULL) {
                return v6;
            }
        }
    }
    return sub_144db6300(v1->f0x20_64, v2);
}
