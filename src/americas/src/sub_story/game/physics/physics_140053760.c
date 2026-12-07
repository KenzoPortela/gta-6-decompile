#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140053760.h"
#include "americas/src/sub_story/game/renderer/renderer_140134770.h"

void sub_140053760(struct s_140053760_0 *a1)
{
    struct s_140053760_32 *v1;
    void *v2, *v4;
    struct s_140053760_33 *v3;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_140053760_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_140134770(v1->f0x0_64, 0);
        sub_140134770(v1->f0x8_64, 0);
        sub_140134770(v1->f0x10_64, 0);
        sub_140134770(v1->f0x18_64, 0);
        sub_140134770(v1->f0x20_64, 0);
        sub_140134770(v1->f0x28_64, 0);
    }
    v2 = (void *)a1->f0x10_64;
    if (v2 != NULL) {
        sub_140134770(*(uint64_u *)v2, 0);
    }
    v3 = (struct s_140053760_33 *)a1->f0x20_64;
    if (v3 != NULL) {
        sub_140134770(v3->f0x0_64, 0);
        sub_140134770(v3->f0x8_64, 0);
    }
    v4 = (void *)a1->f0x18_64;
    if (v4 != NULL) {
        sub_140134770(*(uint64_u *)v4, 0); return;
    }
    return;
}
