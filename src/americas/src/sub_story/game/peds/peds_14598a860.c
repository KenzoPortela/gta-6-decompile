#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14598a860.h"
#include "americas/src/sub_story/game/peds/peds_142a23ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_14598a8a0.h"

struct class_14631ca70 *sub_14598a860(void)
{
    struct class_14631ca70 *v1;

    v1 = (struct class_14631ca70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14631ca70;
        sub_14598a8a0((void *)v1 + 8);
    }
    return v1;
}
