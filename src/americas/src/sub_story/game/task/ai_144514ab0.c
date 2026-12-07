#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144514ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

void sub_144514ab0(uint8_t a1, uint8_t a2)
{
    struct s_144514ab0_32 *v1;
    struct s_144514ab0_33 *v2;

    v1 = (struct s_144514ab0_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v2 = (struct s_144514ab0_33 *)sub_144fdf400(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x5f24_8 = a2;
        }
    }
    return;
}
