#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431b2530.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/physics/physics_1416b0c40.h"

void sub_1431b2530(struct s_1431b2530_0 *a1, struct s_141601bd0_0 *a2, uint8_t a3)
{
    struct s_141601bd0_0 *v1;
    bool v2;

    a1->f0x210_32 = 1;
    v1 = (struct s_141601bd0_0 *)a1->f0x228_64;
    v2 = a2 == NULL;
    if (((v1 != a2) | v2) != 1) {
        return;
    }
    if (v1 != NULL) {
        sub_1416b0c40(v1);
    }
    a1->f0x228_64 = (uint64_t)a2;
    if (!v2) {
        sub_141601bd0(a2);
    }
    a1->f0x230_8 = a3;
    return;
}
