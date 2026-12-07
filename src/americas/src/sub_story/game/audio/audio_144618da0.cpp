#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144618da0.h"
#include "americas/src/sub_story/game/renderer/renderer_141750880.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3d180.h"
#include "americas/src/sub_story/game/peds/peds_144618b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145873b10.h"

struct class_1466481a0 *sub_144618da0(void)
{
    struct class_1466481a0 *v1;

    v1 = (struct class_1466481a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146640800 *)((struct class_146640800 *)v1))->ctor();
        v1->vt = ((struct class_1466481a0_vtbl *)((void *)&g_1466481a0));
        v1->f0x38_64 = 0;
        v1->f0x40_32 = 0;
    }
    return v1;
}
