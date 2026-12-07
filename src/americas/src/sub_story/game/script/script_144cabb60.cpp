#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144cabb60.h"
#include "americas/src/sub_story/game/frontend/frontend_141697fa0.h"
#include "americas/src/sub_story/game/script/script_14196bbf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671db00 *sub_144cabb60(void)
{
    struct class_14671db00 *v1;

    v1 = (struct class_14671db00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14671a400 *)((struct class_14671a400 *)v1))->ctor();
        v1->f0x10_32 = 0;
        v1->vt = ((struct class_14671db00_vtbl *)((void *)&g_14671db00));
    }
    return v1;
}
