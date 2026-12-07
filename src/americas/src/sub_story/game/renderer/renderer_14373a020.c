#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373a020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_142cf9190.h"
#include "americas/src/sub_story/game/renderer/renderer_143739fd0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"

int32_t class_146354ca0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14373a020_32 *v1;
    uint32_t v2;
    struct s_14373a020_33 *v3, *v4;

    v1 = (struct s_14373a020_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14373a020_33 *)sub_144f01400(v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = v3;
        } else {
            v4 = (struct s_14373a020_33 *)sub_142cf9190(v3->f0x500_32, (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x548_8);
        }
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | ((v3 != NULL) & (uint8_t)(uint64_t)v4);
    }
    return v2;
}
