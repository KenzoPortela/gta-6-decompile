#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e4dfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3c7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3c810.h"
#include "americas/src/sub_story/game/renderer/renderer_14441b8c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146609650 *sub_145e4dfe0(void)
{
    struct class_146609650 *v1;

    v1 = (struct class_146609650 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = ((struct class_146609650_vtbl *)((void *)&g_146609650));
        ((struct class_146347070 *)((struct class_146347070 *)((uint64_t)v1 + 24)))->ctor();
    }
    return v1;
}
