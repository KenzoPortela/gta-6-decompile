#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad78e0.h"
#include "americas/src/sub_story/game/system/system_141b7fee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632dad0 *sub_142ad78e0(void)
{
    struct class_14632dad0 *v1;

    v1 = (struct class_14632dad0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146325600 *)((struct class_146325600 *)v1))->ctor();
        v1->vt = ((struct class_14632dad0_vtbl *)((void *)&g_14632dad0));
        v1->f0x10_32 = 0;
    }
    return v1;
}
