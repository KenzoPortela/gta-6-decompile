#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1428408d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14012d160.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"

void sub_1428408d0(struct s_1428408d0_0 *a1, void *a2)
{
    struct s_1428408d0_33 *v1;
    struct s_1428408d0_34 *v2;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return;
    }
    v1 = (struct s_1428408d0_33 *)sub_1452f0240(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1616));
    if (v1 != NULL) {
        v2 = (struct s_1428408d0_34 *)v1->f0x128_64;
        if (v2 != NULL && (v2->f0xb0_8 & 0x20) != 0) {
            sub_1450718b0(a1, 1); return;
        }
    }
    return;
}
