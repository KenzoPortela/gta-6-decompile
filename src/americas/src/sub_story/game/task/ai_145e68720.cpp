#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145e68720.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/text/text_14184e760.h"
#include "americas/src/sub_story/game/weapons/weapons_14184e820.h"
#include "americas/src/sub_story/game/weapons/weapons_14423f640.h"
#include "americas/src/sub_story/game/task/ai_1445ff080.h"

struct class_1466483d0 *class_1466501d0::vf1()
{
    struct class_1466483d0 *v1;

    v1 = (struct class_1466483d0 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b9540 *)((struct class_1465b9540 *)v1))->ctor(((struct class_146647ba0 *)(this)));
        v1->vt = ((struct class_1466483d0_vtbl *)((void *)&g_1466483d0));
    }
    return v1;
}
