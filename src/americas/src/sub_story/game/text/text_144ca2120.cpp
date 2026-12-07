#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144ca2120.h"
#include "americas/src/sub_story/game/vfx/vfx_144618580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_1458d1cf0.h"

struct class_14671a070 *sub_144ca2120(void)
{
    struct class_14671a070 *v1;

    v1 = (struct class_14671a070 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_146641280 *)((struct class_146641280 *)v1))->ctor();
        v1->vt = ((struct class_14671a070_vtbl *)((void *)&g_14671a070));
    }
    return v1;
}
