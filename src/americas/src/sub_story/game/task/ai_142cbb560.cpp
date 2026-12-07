#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cbb560.h"
#include "americas/src/sub_story/game/peds/peds_140bd3440.h"
#include "americas/src/sub_story/game/peds/peds_140bd3480.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd2250.h"

void sub_142cbb560(uint64_t a1, struct class_1463697d0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146351ce0 *)((struct class_146351ce0 *)a2))->ctor();
        a2->vt = ((struct class_1463697d0_vtbl *)((void *)&g_1463697d0));
        a2->f0x60_64 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 80) = 0;
    }
    return;
}
