#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1451c9310.h"
#include "americas/src/sub_story/game/animation/animation_140303030.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/animation/animation_1451c93b0.h"

void sub_1451c9310(void *a1, uint32_t a2, uint8_t a3)
{
    struct s_1403030f0_0 *v1;

    v1 = (struct s_1403030f0_0 *)sub_144ded1e0(a1);
    if (a3 != 0) {
        sub_1403030f0(v1, a2); return;
    }
    sub_1451c93b0(v1, a2); return;
}
