#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420c0890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_1408b7e10.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1465d84c0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1420c0890_32 *v1;
    struct s_1420c0890_33 *v2;
    struct s_1420c0890_34 *v3;

    v1 = (struct s_1420c0890_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420c0890_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1420c0890_34 *)v2->f0x1eb0_64;
        if (v3 != NULL) {
            return (uint32_t)v3->f0x488_8;
        }
    }
    return 0;
}
