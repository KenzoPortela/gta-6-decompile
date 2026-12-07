#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1406efe50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1406efeb0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"

void sub_1406efe50(struct s_1406efe50_0 *a1)
{
    struct s_1406efe50_32 *v1;
    void *v2, *v3;

    v1 = (struct s_1406efe50_32 *)sub_1406efeb0(a1->f0x8_64);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e52860(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = (void *)a1->f0x70_64;
    if (v2 != NULL) {
        VCALL(v2, 13)(v2, v1);
    }
    v3 = (void *)a1->f0x78_64;
    if (v3 != NULL) {
        VCALL(v3, 13)(v3, v1); return;
    }
    return;
}
