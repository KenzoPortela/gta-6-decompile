#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b6f1c0.h"
#include "americas/src/sub_story/game/peds/peds_141d88e80.h"
#include "americas/src/sub_story/game/peds/peds_143a572d0.h"

struct class_146525eb0 *sub_145b6f1c0(void)
{
    struct class_146525eb0 *v1;

    v1 = (struct class_146525eb0 *)sub_141d88e80();
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->vt = (void *)&g_146525eb0;
    }
    return v1;
}
