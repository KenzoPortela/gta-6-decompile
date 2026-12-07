#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a05880.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/peds/peds_144618ce0.h"
#include "americas/src/sub_story/game/animation/animation_145a058b0.h"

void sub_145a05880(uint64_t a1, struct class_146648b70 *a2)
{
    if (a2 != NULL) {
        ((struct class_146640840 *)((struct class_146640840 *)a2))->ctor();
        a2->vt = ((struct class_146648b70_vtbl *)((void *)&g_146648b70));
    }
    return;
}
