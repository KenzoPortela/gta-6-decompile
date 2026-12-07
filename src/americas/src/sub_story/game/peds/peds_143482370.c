#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143482370.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_1412248d0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

void sub_143482370(struct class_14640fce0 *a1)
{
    struct s_143482370_32 *v1;
    struct s_140437e10_0 *v2;

    v1 = (struct s_143482370_32 *)sub_141224cf0(a1);
    if (v1 != NULL) {
        v2 = (struct s_140437e10_0 *)sub_1452c44c0(a1->f0x10_64);
        if (v2 != NULL) {
            sub_140437e10(v2, v1->f0x34_32, 0); return;
        }
    }
    return;
}
