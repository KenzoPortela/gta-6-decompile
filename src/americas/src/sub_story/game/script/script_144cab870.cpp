#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144cab870.h"
#include "americas/src/sub_story/game/script/script_14196bbf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671db90 *sub_144cab870(void)
{
    struct class_14671db90 *v1;

    v1 = (struct class_14671db90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14671a400 *)((struct class_14671a400 *)v1))->ctor();
        v1->vt = ((struct class_14671db90_vtbl *)((void *)&g_14671db90));
    }
    return v1;
}
