#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c32c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14271a250.h"
#include "americas/src/sub_story/game/script/script_143c32a40.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

void sub_143c32c50(struct s_143c32c50_0 *a1)
{
    struct s_143c32c50_32 *v1;
    void *v2;

    if (a1 != NULL) {
        v1 = (struct s_143c32c50_32 *)sub_144fdf400(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (void *)v1->f0xc08_64;
            if (v2 != NULL) {
                sub_14271a250(v2); return;
            }
        }
    }
    return;
}
