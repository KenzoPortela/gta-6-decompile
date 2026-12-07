#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14283fd30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_14523a4c0.h"

void sub_14283fd30(struct s_14283fd30_0 *a1)
{
    struct s_14283fd30_32 *v1;
    struct s_14283fd30_33 *v2;
    struct s_14283fd30_34 *v3;

    v1 = (struct s_14283fd30_32 *)a1->f0x268_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14523a4d0(v1) == 0) {
        return;
    }
    v2 = (struct s_14283fd30_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14283fd30_34 *)v2->f0xed0_64;
        if (v3 != NULL && v3->f0x48_64 != 0) {
            a1->f0x3d1_8 = 0;
        }
    }
    return;
}
