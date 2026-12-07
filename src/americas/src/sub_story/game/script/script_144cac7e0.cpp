#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144cac7e0.h"
#include "americas/src/sub_story/game/script/script_14196bbf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671d800 *sub_144cac7e0(void)
{
    struct class_14671d800 *v1;

    v1 = (struct class_14671d800 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14671a400 *)((struct class_14671a400 *)v1))->ctor();
        v1->f0x10_32 = 0;
        v1->vt = ((struct class_14671d800_vtbl *)((void *)&g_14671d800));
    }
    return v1;
}
