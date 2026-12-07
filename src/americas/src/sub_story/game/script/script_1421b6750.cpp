#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1421b6750.h"
#include "americas/src/sub_story/game/system/system_14081b9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140976e40.h"

void class_146501850::vf4(struct class_146501850 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146501850_vtbl *)((void *)&g_146501850));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
    }
    return;
}
