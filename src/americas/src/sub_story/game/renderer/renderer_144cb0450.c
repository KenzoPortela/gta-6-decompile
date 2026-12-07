#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb0450.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1467206c8 *sub_144cb0450(void)
{
    struct class_1467206c8 *v1;

    v1 = (struct class_1467206c8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1467206c8;
        v1->f0x8_64 = (uint64_t)&g_146720420;
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
    }
    return v1;
}
