#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429cc140.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/script/script_141fbace0.h"

void class_1463ae580::vf4(struct class_1463ae580 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463ae580_vtbl *)((void *)&g_1463ae580));
        *(v256_u *)(((char *)((void *)a2)) + 8) = *(v256_u *)(((char *)((void *)this)) + 8);
        a2->f0x28_64 = this->f0x28_64;
    }
    return;
}
