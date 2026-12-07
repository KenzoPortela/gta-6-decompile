#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142646700.h"
#include "americas/src/sub_story/game/weapons/weapons_14085fee0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1c110.h"
#include "americas/src/sub_story/game/weapons/weapons_141d90fd0.h"
#include "americas/src/sub_story/game/weapons/weapons_1426466c0.h"

void sub_142646700(uint64_t a1, struct class_146659800 *a2)
{
    if (a2 != NULL) {
        ((struct class_1466597d0 *)((struct class_1466597d0 *)a2))->ctor();
        a2->vt = ((struct class_146659800_vtbl *)((void *)&g_146659800));
    }
    return;
}
