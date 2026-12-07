#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14205dbe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14157b710.h"

void sub_14205dbe0(struct s_14157b710_0 *a1, uint8_t a2)
{
    struct s_1403dd960_0 *v1;

    v1 = (struct s_1403dd960_0 *)sub_14157b710(a1);
    sub_1403dd960(v1, 4, a2 ^ 1);
    sub_1403dd960(v1, 0, a2);
    sub_1403dd960(v1, 2, a2);
    sub_1403dd960(v1, 3, a2);
    sub_1403dd960(v1, 9, a2);
    sub_1403dd960(v1, 8, a2); return;
}
