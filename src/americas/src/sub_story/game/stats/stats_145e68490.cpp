#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145e68490.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/text/text_14184e760.h"
#include "americas/src/sub_story/game/weapons/weapons_14184e820.h"
#include "americas/src/sub_story/game/scene/scene_14423fb20.h"
#include "americas/src/sub_story/game/stats/stats_1445fec80.h"

struct class_146648870 *class_146650230::vf1()
{
    struct class_146648870 *v1;

    v1 = (struct class_146648870 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b9540 *)((struct class_1465b9540 *)v1))->ctor(((struct class_146647ba0 *)(this)));
        v1->vt = ((struct class_146648870_vtbl *)((void *)&g_146648870));
    }
    return v1;
}
