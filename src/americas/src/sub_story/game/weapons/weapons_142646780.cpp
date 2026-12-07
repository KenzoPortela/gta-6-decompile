#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142646780.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/weapons/weapons_14085fee0.h"
#include "americas/src/sub_story/game/renderer/renderer_141987590.h"
#include "americas/src/sub_story/game/weapons/weapons_141d90fd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466597a0 *sub_142646780(void)
{
    struct class_1466597a0 *v1;

    v1 = (struct class_1466597a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(352, 16);
    if (v1 != NULL) {
        ((struct class_1466597d0 *)((struct class_1466597d0 *)v1))->ctor();
        v1->vt = ((struct class_1466597a0_vtbl *)((void *)&g_1466597a0));
    }
    return v1;
}
