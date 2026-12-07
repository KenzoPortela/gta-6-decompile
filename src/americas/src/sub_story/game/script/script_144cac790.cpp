#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144cac790.h"
#include "americas/src/sub_story/game/script/script_14196bbf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671d830 *sub_144cac790(void)
{
    struct class_14671d830 *v1;

    v1 = (struct class_14671d830 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14671a400 *)((struct class_14671a400 *)v1))->ctor();
        v1->f0x10_32 = 0;
        v1->vt = ((struct class_14671d830_vtbl *)((void *)&g_14671d830));
    }
    return v1;
}
