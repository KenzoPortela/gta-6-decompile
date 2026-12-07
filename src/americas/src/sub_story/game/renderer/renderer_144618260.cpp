#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144618260.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466482b0 *sub_144618260(void)
{
    struct class_1466482b0 *v1;

    v1 = (struct class_1466482b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1466412a0 *)((struct class_1466412a0 *)v1))->ctor();
        v1->vt = ((struct class_1466482b0_vtbl *)((void *)&g_1466482b0));
        v1->f0x18_32 = 0;
    }
    return v1;
}
