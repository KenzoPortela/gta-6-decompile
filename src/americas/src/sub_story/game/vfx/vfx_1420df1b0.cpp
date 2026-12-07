#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1420df1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_14501bb20.h"

uint64_t class_14661c9f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420df1b0_32 *v1;
    uint32_t v2;
    struct s_1420df1b0_33 *v3;
    struct s_14501bb20_0 *v4;

    v1 = (struct s_1420df1b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e52860(v2) != 0) {
        v3 = (struct s_1420df1b0_33 *)sub_144da6540(v2);
        if (v3 != NULL) {
            v4 = (struct s_14501bb20_0 *)v3->f0x10e8_64;
            if (v4 != NULL) {
                return sub_14501bb20(v4, this->f0x14_8, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            }
        }
    }
    return 0;
}
