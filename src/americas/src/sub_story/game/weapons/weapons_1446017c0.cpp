#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1446017c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af08c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d908f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146646f40 *sub_1446017c0(void)
{
    struct class_146646f40 *v1;

    v1 = (struct class_146646f40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 16);
    if (v1 != NULL) {
        ((struct class_146646f40 *)(v1))->ctor();
    }
    return v1;
}
