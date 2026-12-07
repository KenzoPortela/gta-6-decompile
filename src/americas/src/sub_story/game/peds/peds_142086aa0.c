#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142086aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"

void sub_142086aa0(struct s_142086aa0_0 *a1, struct s_1404b2810_1 *a2)
{
    struct class_14633aab0 *v1;

    v1 = (struct class_14633aab0 *)a1->f0x50_64;
    if (v1 != NULL && (v1->f0x22c_8 & 0xc) == 0) {
        return;
    }
    sub_1402104d0(a1, a2, &g_14653d618, 0); return;
}
