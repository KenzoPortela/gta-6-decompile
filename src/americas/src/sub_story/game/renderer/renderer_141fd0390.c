#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd0390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634cd80 *sub_141fd0390(void)
{
    struct class_14634cd80 *v1;

    v1 = (struct class_14634cd80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14634cd80;
        v1->f0x8_32 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}
