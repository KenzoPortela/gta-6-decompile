#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402344e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/frontend/frontend_144ecb080.h"

int8_t sub_1402344e0(struct s_144ecb080_0 *a1)
{
    return sub_1402344f0(a1);
}

int8_t sub_1402344f0(struct s_144ecb080_0 *a1)
{
    struct s_1402344f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1402344f0_32 *)sub_144ecb080(a1);
    if (v1 != NULL && (v1->f0x91_8 & 8) != 0) {
        v2 = 3;
    } else {
        v2 = 2;
    }
    return v2;
}
