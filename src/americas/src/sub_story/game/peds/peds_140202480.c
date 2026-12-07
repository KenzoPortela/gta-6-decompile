#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140202480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/frontend/frontend_144ecb080.h"

int8_t sub_140202480(struct s_144ecb080_0 *a1)
{
    return sub_140202490(a1);
}

int8_t sub_140202490(struct s_144ecb080_0 *a1)
{
    struct s_140202490_32 *v1;
    uint8_t v2;

    v1 = (struct s_140202490_32 *)sub_144ecb080(a1);
    if (v1 != NULL && v1->f0x74_32 != 0) {
        v2 = 3;
    } else {
        v2 = 1;
    }
    return v2;
}
