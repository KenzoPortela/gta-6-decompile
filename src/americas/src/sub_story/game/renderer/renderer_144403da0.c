#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144403da0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146614150 *sub_144403da0(void)
{
    struct class_146614150 *v1;

    v1 = (struct class_146614150 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146614150;
        v1->f0x10_32 = 0;
    }
    return v1;
}
