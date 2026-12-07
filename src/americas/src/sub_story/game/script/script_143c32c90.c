#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c32c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14271a250.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

void sub_143c32c90(struct s_143c32c90_0 *a1)
{
    struct s_143c32c90_32 *v1;
    void *v2, *v3, *v4, *v5;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_143c32c90_32 *)sub_144fdf400(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0xbf0_64;
    if (v2 != NULL) {
        sub_14271a250(v2);
    }
    v3 = (void *)v1->f0xbf8_64;
    if (v3 != NULL) {
        sub_14271a250(v3);
    }
    v4 = (void *)v1->f0xc00_64;
    if (v4 != NULL) {
        sub_14271a250(v4);
    }
    v5 = (void *)v1->f0xc08_64;
    if (v5 != NULL) {
        sub_14271a250(v5); return;
    }
    return;
}
