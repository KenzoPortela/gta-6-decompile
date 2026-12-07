#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0fd90.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145855040.h"
#include "americas/src/sub_story/game/scene/scene_145855100.h"

struct class_146380940 *sub_145d0fd90(void)
{
    struct class_146380940 *v1;

    v1 = (struct class_146380940 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v1 != NULL) {
        ((struct class_14637ff80 *)((struct class_14637ff80 *)v1))->ctor();
        v1->f0x40_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 48) = 0;
        v1->vt = ((struct class_146380940_vtbl *)((void *)&g_146380940));
        v1->f0x50_64 = 0;
        sub_145855100(((struct s_14005bce0_43 *)(((char *)((void *)v1)) + 96)));
    }
    return v1;
}
