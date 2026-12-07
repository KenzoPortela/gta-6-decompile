#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145e683e0.h"
#include "americas/src/sub_story/game/weapons/weapons_14030a740.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/text/text_14184e760.h"
#include "americas/src/sub_story/game/weapons/weapons_14184e820.h"
#include "americas/src/sub_story/game/network/network_1445fec20.h"

struct class_146648630 *class_146647fa0::vf1()
{
    struct class_146648630 *v1;

    v1 = (struct class_146648630 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b9540 *)((struct class_1465b9540 *)v1))->ctor(((struct class_146647ba0 *)(this)));
        v1->vt = ((struct class_146648630_vtbl *)((void *)&g_146648630));
    }
    return v1;
}
