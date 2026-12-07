#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145e68500.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/text/text_14184e760.h"
#include "americas/src/sub_story/game/weapons/weapons_14184e820.h"
#include "americas/src/sub_story/game/scene/scene_14423fad0.h"
#include "americas/src/sub_story/game/stats/stats_1445fecc0.h"

struct class_1466487e0 *class_146650210::vf1()
{
    struct class_1466487e0 *v1;

    v1 = (struct class_1466487e0 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b9540 *)((struct class_1465b9540 *)v1))->ctor(((struct class_146647ba0 *)(this)));
        v1->vt = ((struct class_1466487e0_vtbl *)((void *)&g_1466487e0));
    }
    return v1;
}
